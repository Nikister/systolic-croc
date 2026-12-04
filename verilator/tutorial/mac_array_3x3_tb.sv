
`timescale 1ns/1ps

module mac_array_3x3_tb;

    logic clk;
    logic reset;
    logic window_valid;

    logic [7:0] pixel_00, pixel_01, pixel_02;
    logic [7:0] pixel_10, pixel_11, pixel_12;
    logic [7:0] pixel_20, pixel_21, pixel_22;

    logic signed [7:0] coeff_00, coeff_01, coeff_02;
    logic signed [7:0] coeff_10, coeff_11, coeff_12;
    logic signed [7:0] coeff_20, coeff_21, coeff_22;

    logic result_valid;
    logic signed [31:0] result;

    // Scoreboard storage.
    integer signed expected_mem [0:255];
    integer write_idx;
    integer read_idx;

    integer result_count;
    integer error_count;
    integer signed expected_result;

    // DUT.
    mac_array_3x3 dut (
        .clk(clk),
        .reset(reset),
        .window_valid(window_valid),

        .pixel_00(pixel_00),
        .pixel_01(pixel_01),
        .pixel_02(pixel_02),
        .pixel_10(pixel_10),
        .pixel_11(pixel_11),
        .pixel_12(pixel_12),
        .pixel_20(pixel_20),
        .pixel_21(pixel_21),
        .pixel_22(pixel_22),

        .coeff_00(coeff_00),
        .coeff_01(coeff_01),
        .coeff_02(coeff_02),
        .coeff_10(coeff_10),
        .coeff_11(coeff_11),
        .coeff_12(coeff_12),
        .coeff_20(coeff_20),
        .coeff_21(coeff_21),
        .coeff_22(coeff_22),

        .result_valid(result_valid),
        .result(result)
    );

    // ------------------------------------------------
    // Clock generation: 10 ns period.
    // ------------------------------------------------

    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk;
    end

    // ------------------------------------------------
    // Reference multiplication.
    //
    // Pixel is unsigned; coefficient is signed.
    // Return a 32-bit signed product.
    // ------------------------------------------------

    function automatic integer signed mac_term (
        input logic [7:0] pixel,
        input logic signed [7:0] coeff
    );
        logic signed [8:0] pixel_extended;

        begin
            pixel_extended = $signed({1'b0, pixel});
            mac_term = pixel_extended * coeff;
        end
    endfunction

    // ------------------------------------------------
    // Calculate the expected result for one window.
    // ------------------------------------------------

    function automatic integer signed reference_sum (
        input logic [7:0] p00, p01, p02,
        input logic [7:0] p10, p11, p12,
        input logic [7:0] p20, p21, p22
    );
        integer signed sum;

        begin
            sum = 0;

            sum = sum + mac_term(p00, coeff_00);
            sum = sum + mac_term(p01, coeff_01);
            sum = sum + mac_term(p02, coeff_02);

            sum = sum + mac_term(p10, coeff_10);
            sum = sum + mac_term(p11, coeff_11);
            sum = sum + mac_term(p12, coeff_12);

            sum = sum + mac_term(p20, coeff_20);
            sum = sum + mac_term(p21, coeff_21);
            sum = sum + mac_term(p22, coeff_22);

            reference_sum = sum;
        end
    endfunction

    // ------------------------------------------------
    // Configure the nine kernel coefficients.
    // Call only after the previous pipeline has drained.
    // ------------------------------------------------

    task automatic set_kernel (
        input logic signed [7:0] c00, c01, c02,
        input logic signed [7:0] c10, c11, c12,
        input logic signed [7:0] c20, c21, c22
    );
        begin
            @(negedge clk);

            coeff_00 = c00;
            coeff_01 = c01;
            coeff_02 = c02;

            coeff_10 = c10;
            coeff_11 = c11;
            coeff_12 = c12;

            coeff_20 = c20;
            coeff_21 = c21;
            coeff_22 = c22;
        end
    endtask

    // ------------------------------------------------
    // Send one complete 3x3 pixel window.
    // A new call on the next cycle allows back-to-back
    // window transfers.
    // ------------------------------------------------

    task automatic send_window (
        input logic [7:0] p00, p01, p02,
        input logic [7:0] p10, p11, p12,
        input logic [7:0] p20, p21, p22
    );
        integer signed expected;

        begin
            @(negedge clk);

            pixel_00 = p00;
            pixel_01 = p01;
            pixel_02 = p02;

            pixel_10 = p10;
            pixel_11 = p11;
            pixel_12 = p12;

            pixel_20 = p20;
            pixel_21 = p21;
            pixel_22 = p22;

            window_valid = 1'b1;

            expected = reference_sum(
                p00, p01, p02,
                p10, p11, p12,
                p20, p21, p22
            );

            if (write_idx < 256) begin
                expected_mem[write_idx] = expected;
                write_idx = write_idx + 1;
            end
            else begin
                $error("Scoreboard storage overflow");
                error_count = error_count + 1;
            end
        end
    endtask

    // ------------------------------------------------
    // Insert invalid cycles into the input stream.
    // ------------------------------------------------

    task automatic idle_cycles(input integer cycles);
        integer i;

        begin
            for (i = 0; i < cycles; i = i + 1) begin
                @(negedge clk);
                window_valid = 1'b0;
            end
        end
    endtask

    // ------------------------------------------------
    // Output scoreboard.
    //
    // Sample after the rising edge so nonblocking
    // assignments in the DUT have taken effect.
    // ------------------------------------------------

    always @(posedge clk) begin
        #1;

        if (!reset && result_valid) begin
            if (read_idx >= write_idx) begin
                $display(
                    "ERROR: Unexpected output at time %0t: %0d",
                    $time, result
                );
                error_count = error_count + 1;
            end
            else begin
                expected_result = expected_mem[read_idx];

                if (result !== expected_result) begin
                    $display(
                        "ERROR: Result mismatch at output %0d",
                        result_count
                    );
                    $display("  Expected: %0d", expected_result);
                    $display("  Actual  : %0d", result);

                    error_count = error_count + 1;
                end

                read_idx = read_idx + 1;
            end

            result_count = result_count + 1;
        end
    end

    // ------------------------------------------------
    // Main test sequence.
    // ------------------------------------------------

    initial begin
        reset        = 1'b1;
        window_valid = 1'b0;

        pixel_00 = '0; pixel_01 = '0; pixel_02 = '0;
        pixel_10 = '0; pixel_11 = '0; pixel_12 = '0;
        pixel_20 = '0; pixel_21 = '0; pixel_22 = '0;

        coeff_00 = '0; coeff_01 = '0; coeff_02 = '0;
        coeff_10 = '0; coeff_11 = '0; coeff_12 = '0;
        coeff_20 = '0; coeff_21 = '0; coeff_22 = '0;

        write_idx   = 0;
        read_idx    = 0;
        result_count = 0;
        error_count  = 0;

        $display("----------------------------------------");
        $display("Starting 3x3 MAC array test");
        $display("----------------------------------------");

        // Reset.
        repeat (3) @(negedge clk);
        reset = 1'b0;

        // ============================================
        // TEST 1: Identity kernel.
        // Output should equal the center pixel.
        // ============================================

        $display("\nTEST 1: Identity kernel");

        set_kernel(
            0, 0, 0,
            0, 1, 0,
            0, 0, 0
        );

        send_window(
            10, 20, 30,
            40, 55, 60,
            70, 80, 90
        );

        send_window(
            1, 2, 3,
            4, 128, 6,
            7, 8, 9
        );

        send_window(
            255, 100, 50,
            25, 200, 10,
            5, 4, 3
        );

        idle_cycles(7);

        // ============================================
        // TEST 2: All-ones kernel.
        // Output is the sum of all nine pixels.
        // ============================================

        $display("\nTEST 2: All-ones kernel");

        set_kernel(
            1, 1, 1,
            1, 1, 1,
            1, 1, 1
        );

        send_window(
            1, 2, 3,
            4, 5, 6,
            7, 8, 9
        );

        send_window(
            255, 255, 255,
            255, 255, 255,
            255, 255, 255
        );

        send_window(
            10, 20, 30,
            40, 50, 60,
            70, 80, 90
        );

        idle_cycles(7);

        // ============================================
        // TEST 3: All-negative-one kernel.
        // Checks negative accumulation.
        // ============================================

        $display("\nTEST 3: All-negative-one kernel");

        set_kernel(
            -1, -1, -1,
            -1, -1, -1,
            -1, -1, -1
        );

        send_window(
            1, 2, 3,
            4, 5, 6,
            7, 8, 9
        );

        send_window(
            255, 255, 255,
            255, 255, 255,
            255, 255, 255
        );

        idle_cycles(7);

        // ============================================
        // TEST 4: Mixed positive and negative kernel.
        // ============================================

        $display("\nTEST 4: Mixed signed coefficients");

        set_kernel(
             1, -2,  3,
            -4,  5, -6,
             7, -8,  9
        );

        send_window(
            10, 20, 30,
            40, 50, 60,
            70, 80, 90
        );

        send_window(
            255, 0, 128,
            1, 200, 2,
            127, 64, 32
        );

        send_window(
            0, 0, 0,
            0, 255, 0,
            0, 0, 0
        );

        idle_cycles(7);

        // ============================================
        // TEST 5: Minimum signed coefficient (-128).
        // Maximum pixel value (255).
        // ============================================

        $display("\nTEST 5: Minimum coefficient and maximum pixels");

        set_kernel(
            -128, -128, -128,
            -128, -128, -128,
            -128, -128, -128
        );

        send_window(
            255, 255, 255,
            255, 255, 255,
            255, 255, 255
        );

        idle_cycles(7);

        // ============================================
        // TEST 6: Maximum signed coefficient (+127).
        // Maximum pixel value (255).
        // ============================================

        $display("\nTEST 6: Maximum coefficient and maximum pixels");

        set_kernel(
            127, 127, 127,
            127, 127, 127,
            127, 127, 127
        );

        send_window(
            255, 255, 255,
            255, 255, 255,
            255, 255, 255
        );

        idle_cycles(7);

        // ============================================
        // TEST 7: Back-to-back windows and bubbles.
        // ============================================

        $display("\nTEST 7: Back-to-back windows and input gaps");

        set_kernel(
             1,  2,  3,
             4,  5,  6,
             7,  8,  9
        );

        send_window(
            1, 2, 3,
            4, 5, 6,
            7, 8, 9
        );

        send_window(
            9, 8, 7,
            6, 5, 4,
            3, 2, 1
        );

        send_window(
            100, 110, 120,
            130, 140, 150,
            160, 170, 180
        );

        idle_cycles(2);

        send_window(
            255, 0, 255,
            0, 255, 0,
            255, 0, 255
        );

        send_window(
            0, 255, 0,
            255, 0, 255,
            0, 255, 0
        );

        // Drain the pipeline after the final input.
        idle_cycles(7);

        // Allow the scoreboard to observe the final output.
        @(posedge clk);
        #2;

        $display("\n----------------------------------------");
        $display("MAC ARRAY TEST REPORT");
        $display("----------------------------------------");
        $display("Expected results : %0d", write_idx);
        $display("Observed results : %0d", result_count);
        $display("Unprocessed      : %0d", write_idx - read_idx);
        $display("Errors           : %0d", error_count);
        $display("----------------------------------------");

        if ((error_count == 0) &&
            (read_idx == write_idx) &&
            (result_count == write_idx)) begin
            $display("TEST PASSED");
        end
        else begin
            $display("TEST FAILED");
            $fatal(1, "MAC array verification failed");
        end

        $finish;
    end

endmodule
