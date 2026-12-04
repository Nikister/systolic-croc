
`timescale 1ns/1ps

module image_conv_3x3_tb;

    // -------------------------------------------------
    // Image dimensions
    // -------------------------------------------------

    localparam int IMAGE_WIDTH  = 32;
    localparam int IMAGE_HEIGHT = 32;

    localparam int OUTPUT_WIDTH  = IMAGE_WIDTH - 2;
    localparam int OUTPUT_HEIGHT = IMAGE_HEIGHT - 2;
    localparam int NUM_OUTPUTS   = OUTPUT_WIDTH * OUTPUT_HEIGHT;


    // -------------------------------------------------
    // Clock and reset
    // -------------------------------------------------

    logic clk;
    logic reset;


    // -------------------------------------------------
    // DUT inputs
    // -------------------------------------------------

    logic pixel_valid;
    logic [7:0] pixel_in;

    logic signed [7:0] coeff_00, coeff_01, coeff_02;
    logic signed [7:0] coeff_10, coeff_11, coeff_12;
    logic signed [7:0] coeff_20, coeff_21, coeff_22;


    // -------------------------------------------------
    // DUT outputs
    // -------------------------------------------------

    logic result_valid;
    logic signed [31:0] result;


    // -------------------------------------------------
    // Device under test
    // -------------------------------------------------

    image_conv_3x3 dut (
        .clk          (clk),
        .reset        (reset),

        .pixel_valid  (pixel_valid),
        .pixel_in     (pixel_in),

        .coeff_00     (coeff_00),
        .coeff_01     (coeff_01),
        .coeff_02     (coeff_02),

        .coeff_10     (coeff_10),
        .coeff_11     (coeff_11),
        .coeff_12     (coeff_12),

        .coeff_20     (coeff_20),
        .coeff_21     (coeff_21),
        .coeff_22     (coeff_22),

        .result_valid (result_valid),
        .result       (result)
    );


    // -------------------------------------------------
    // Clock generation
    // -------------------------------------------------

    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk;
    end


    // -------------------------------------------------
    // Testbench data
    // -------------------------------------------------

    logic [7:0] image [0:IMAGE_HEIGHT-1][0:IMAGE_WIDTH-1];

    integer expected_mem [0:NUM_OUTPUTS-1];

    integer expected_count;
    integer observed_count;
    integer error_count;


// -------------------------------------------------
    // Generate the test image
    // -------------------------------------------------

task automatic generate_image(input integer pattern);
    integer x, y;
    begin
        for (y = 0; y < IMAGE_HEIGHT; y = y + 1) begin
            for (x = 0; x < IMAGE_WIDTH; x = x + 1) begin

                case (pattern)

                    // Original synthetic image.
                    0: begin
                        image[y][x] = 8'((7*x + 13*y) % 256);
                    end

		    // Checkerboard.
		    1: begin
		        image[y][x] = (((x + y) % 2) != 0) ? 8'd255 : 8'd0;
		    end

                    // Horizontal gradient.
                    2: begin
                        image[y][x] =
                            8'((x * 255) / (IMAGE_WIDTH - 1));
                    end

                    // Vertical gradient.
                    3: begin
                        image[y][x] =
                            8'((y * 255) / (IMAGE_HEIGHT - 1));
                    end

                    // Black image, used as the starting point
                    // for the impulse pattern.
                    4: begin
                        image[y][x] = 8'd0;
                    end

                    default: begin
                        $fatal(1, "Unknown image pattern: %0d", pattern);
                    end

                endcase
            end
        end

        // Impulse: one white pixel in an otherwise black image.
        if (pattern == 4) begin
            image[IMAGE_HEIGHT/2][IMAGE_WIDTH/2] = 8'd255;
        end
    end
endtask
    // -------------------------------------------------
    // Set kernel coefficients
    // -------------------------------------------------

    task automatic set_kernel (
        input integer k00, k01, k02,
        input integer k10, k11, k12,
        input integer k20, k21, k22
    );
        begin
            coeff_00 = 8'(k00);
            coeff_01 = 8'(k01);
            coeff_02 = 8'(k02);

            coeff_10 = 8'(k10);
            coeff_11 = 8'(k11);
            coeff_12 = 8'(k12);

            coeff_20 = 8'(k20);
            coeff_21 = 8'(k21);
            coeff_22 = 8'(k22);
        end
    endtask



	function automatic integer signed multiply_term (
	    input logic [7:0] pixel,
	    input logic signed [7:0] coeff
	);
	    integer signed pixel_value;
	    integer signed coeff_value;

	    begin
        	// Zero-extend the unsigned pixel into a signed integer.
	        pixel_value = 32'(pixel);

        	// Sign-extend the signed coefficient into a signed integer.
	        coeff_value = 32'(coeff);

        	multiply_term = pixel_value * coeff_value;
	    end	
	endfunction


    // -------------------------------------------------
    // Calculate software reference results
    //
    // This uses the same mathematical convolution
    // definition as the hardware, but does not use the
    // hardware's sliding-window or MAC pipeline.
    // -------------------------------------------------


task automatic calculate_reference;
    integer x;
    integer y;
    integer index;
    integer sum;

    begin
        index = 0;

        for (y = 0; y < OUTPUT_HEIGHT; y = y + 1) begin
            for (x = 0; x < OUTPUT_WIDTH; x = x + 1) begin

                sum = 0;

                sum = sum + multiply_term(image[y][x],     coeff_00);
                sum = sum + multiply_term(image[y][x+1],   coeff_01);
                sum = sum + multiply_term(image[y][x+2],   coeff_02);

                sum = sum + multiply_term(image[y+1][x],   coeff_10);
                sum = sum + multiply_term(image[y+1][x+1], coeff_11);
                sum = sum + multiply_term(image[y+1][x+2], coeff_12);

                sum = sum + multiply_term(image[y+2][x],   coeff_20);
                sum = sum + multiply_term(image[y+2][x+1], coeff_21);
                sum = sum + multiply_term(image[y+2][x+2], coeff_22);

                expected_mem[index] = sum;
                index = index + 1;

            end
        end

        expected_count = index;
    end
endtask



    // -------------------------------------------------
    // Reset DUT
    // -------------------------------------------------

    task automatic apply_reset;
        begin
            @(negedge clk);
            reset       = 1'b1;
            pixel_valid = 1'b0;
            pixel_in    = '0;

            repeat (3) @(negedge clk);

            reset = 1'b0;

            @(negedge clk);
        end
    endtask


    // -------------------------------------------------
    // Send the complete image
    //
    // Pixels are sent in row-major order.
    // One pixel is supplied per valid clock cycle.
    // -------------------------------------------------

task automatic send_image(
    input integer gap_interval,
    input integer gap_cycles
);
    integer x, y;
    integer pixel_count;
    begin
        pixel_count = 0;

        for (y = 0; y < IMAGE_HEIGHT; y = y + 1) begin
            for (x = 0; x < IMAGE_WIDTH; x = x + 1) begin

                // Drive the next pixel on the falling edge.
                @(negedge clk);
                pixel_in = image[y][x];
                pixel_valid = 1'b1;

                pixel_count++;

                // Insert a pause after every gap_interval pixels.
                // Do not insert a pause after the final pixel.
                if ((gap_interval > 0) &&
                    ((pixel_count % gap_interval) == 0) &&
                    (pixel_count < IMAGE_WIDTH * IMAGE_HEIGHT)) begin

                    repeat (gap_cycles) begin
                        @(negedge clk);
                        pixel_valid = 1'b0;
                    end
                end
            end
        end

        // Stop the input stream.
        @(negedge clk);
        pixel_valid = 1'b0;
        pixel_in = 8'd0;
    end
endtask


    // -------------------------------------------------
    // Collect and compare output results
    // -------------------------------------------------

    always @(posedge clk) begin
        if (!reset && result_valid) begin

            if (observed_count < expected_count) begin

                if (result !== expected_mem[observed_count]) begin
                    $display(
                        "ERROR: Result mismatch at output %0d",
                        observed_count
                    );

                    $display(
                        "  Expected: %0d",
                        expected_mem[observed_count]
                    );

                    $display(
                        "  Actual  : %0d",
                        result
                    );

                    error_count = error_count + 1;
                end

            end
            else begin
                $display(
                    "ERROR: Unexpected extra result: %0d",
                    result
                );

                error_count = error_count + 1;
            end

            observed_count = observed_count + 1;
        end
    end


    // -------------------------------------------------
    // Run one complete test
    // -------------------------------------------------

    task automatic run_test (
        input integer test_number,
        input [255:0] test_name,

	input integer gap_interval,
        input integer gap_cycles,

        input integer k00, k01, k02,
        input integer k10, k11, k12,
        input integer k20, k21, k22
    );
        begin
            $display("");
            $display("========================================");
            $display("TEST %0d: %0s", test_number, test_name);
	    $display("Gap interval     : %0d", gap_interval);
	    $display("Gap cycles       : %0d", gap_cycles);
            $display("========================================");

            apply_reset();

            observed_count = 0;
            expected_count = 0;
            error_count    = 0;

            set_kernel(
                k00, k01, k02,
                k10, k11, k12,
                k20, k21, k22
            );

            calculate_reference();

            send_image(gap_interval, gap_cycles);

            // Allow the MAC and reduction pipeline to drain.
            repeat (10) @(negedge clk);

            $display("----------------------------------------");
            $display("Expected results : %0d", expected_count);
            $display("Observed results : %0d", observed_count);
            $display("Unprocessed      : %0d",
                     expected_count - observed_count);
            $display("Errors           : %0d", error_count);
            $display("----------------------------------------");

            if (observed_count != NUM_OUTPUTS) begin
                $display(
                    "ERROR: Expected %0d outputs, received %0d",
                    NUM_OUTPUTS,
                    observed_count
                );

                error_count = error_count + 1;
            end

            if (error_count == 0) begin
                $display("TEST PASSED");
            end
            else begin
                $display("TEST FAILED");
            end
        end
    endtask


    // -------------------------------------------------
    // Main test sequence
    // -------------------------------------------------

    initial begin

        reset       = 1'b0;
        pixel_valid = 1'b0;
        pixel_in    = '0;

        coeff_00 = '0;
        coeff_01 = '0;
        coeff_02 = '0;

        coeff_10 = '0;
        coeff_11 = '0;
        coeff_12 = '0;

        coeff_20 = '0;
        coeff_21 = '0;
        coeff_22 = '0;

        expected_count = 0;
        observed_count = 0;
        error_count    = 0;

        generate_image(4);

        $display("----------------------------------------");
        $display("Starting integrated 3x3 convolution test");
        $display("Image dimensions : %0d x %0d",
                 IMAGE_WIDTH, IMAGE_HEIGHT);
        $display("Expected windows : %0d", NUM_OUTPUTS);
        $display("----------------------------------------");


// TEST 1: Continuous input.
run_test(
    1, "Continuous input",
    0, 0,
    0, 0, 0,
    0, 1, 0,
    0, 0, 0
);

// TEST 2: One idle cycle after every 16 pixels.
run_test(
    2, "One-cycle gaps",
    16, 1,
    0, 0, 0,
    0, 1, 0,
    0, 0, 0
);

// TEST 3: Three idle cycles after every 16 pixels.
run_test(
    3, "Three-cycle gaps",
    16, 3,
    0, 0, 0,
    0, 1, 0,
    0, 0, 0
);

// TEST 4: Five idle cycles after every 100 pixels.
run_test(
    4, "Longer input gaps",
    100, 5,
    0, 0, 0,
    0, 1, 0,
    0, 0, 0
);

        // Final report.
        $display("");
        $display("========================================");
        $display("INTEGRATED CONVOLUTION TEST COMPLETE");
        $display("========================================");

        $finish;
    end

endmodule

