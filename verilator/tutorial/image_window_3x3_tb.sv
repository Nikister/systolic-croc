`timescale 1ns/1ps

module image_window_3x3_tb;

    localparam int IMAGE_WIDTH  = 32;
    localparam int IMAGE_HEIGHT = 32;
    localparam int EXPECTED_WINDOWS = (IMAGE_WIDTH - 2) * (IMAGE_HEIGHT - 2);

    logic clk = 1'b0;
    logic reset = 1'b1;
    logic pixel_valid = 1'b0;
    logic [7:0] pixel_in = '0;

    logic window_valid;
    logic [7:0] pixel_00, pixel_01, pixel_02;
    logic [7:0] pixel_10, pixel_11, pixel_12;
    logic [7:0] pixel_20, pixel_21, pixel_22;

    int window_count = 0;
    int error_count = 0;

    image_window_3x3 dut (
        .clk(clk),
        .reset(reset),
        .pixel_valid(pixel_valid),
        .pixel_in(pixel_in),
        .window_valid(window_valid),
        .pixel_00(pixel_00), .pixel_01(pixel_01), .pixel_02(pixel_02),
        .pixel_10(pixel_10), .pixel_11(pixel_11), .pixel_12(pixel_12),
        .pixel_20(pixel_20), .pixel_21(pixel_21), .pixel_22(pixel_22)
    );

    always #5 clk = ~clk;

    // Deterministic synthetic grayscale image:
    // I(x,y) = (7*x + 13*y) modulo 256.
    function automatic logic [7:0] image_pixel(input int x, input int y);
        image_pixel = 8'((7*x + 13*y) & 255);
    endfunction

    task automatic check_pixel(
        input string pixel_name,
        input logic [7:0] actual,
        input logic [7:0] expected,
        input int window_x,
        input int window_y
    );
        if (actual !== expected) begin
            $display("ERROR: window ending at (%0d,%0d), %s: got %0d (0x%02x), expected %0d (0x%02x)",
                     window_x, window_y, pixel_name, actual, actual, expected, expected);
            error_count++;
        end
    endtask

    task automatic check_window(input int x, input int y);
        // x,y identify the newest (bottom-right) pixel of the window.
        check_pixel("pixel_00", pixel_00, image_pixel(x-2, y-2), x, y);
        check_pixel("pixel_01", pixel_01, image_pixel(x-1, y-2), x, y);
        check_pixel("pixel_02", pixel_02, image_pixel(x,   y-2), x, y);

        check_pixel("pixel_10", pixel_10, image_pixel(x-2, y-1), x, y);
        check_pixel("pixel_11", pixel_11, image_pixel(x-1, y-1), x, y);
        check_pixel("pixel_12", pixel_12, image_pixel(x,   y-1), x, y);

        check_pixel("pixel_20", pixel_20, image_pixel(x-2, y), x, y);
        check_pixel("pixel_21", pixel_21, image_pixel(x-1, y), x, y);
        check_pixel("pixel_22", pixel_22, image_pixel(x,   y), x, y);
    endtask

    initial begin
        $display("Starting 32x32 image-window generator test...");

        // Hold reset for two rising clock edges.
        repeat (2) @(posedge clk);
        @(negedge clk);
        reset = 1'b0;

        // Send one complete frame, row-major, one pixel per cycle.
        for (int y = 0; y < IMAGE_HEIGHT; y++) begin
            for (int x = 0; x < IMAGE_WIDTH; x++) begin
                @(negedge clk);
                pixel_valid = 1'b1;
                pixel_in = image_pixel(x, y);

                @(posedge clk);
                #1;

                if ((x >= 2) && (y >= 2)) begin
                    if (window_valid !== 1'b1) begin
                        $display("ERROR: expected valid window at input coordinate (%0d,%0d)", x, y);
                        error_count++;
                    end else begin
                        window_count++;
                        check_window(x, y);
                    end
                end else begin
                    if (window_valid !== 1'b0) begin
                        $display("ERROR: unexpected valid window at input coordinate (%0d,%0d)", x, y);
                        error_count++;
                    end
                end
            end
        end

        // Stop input and ensure valid does not remain asserted.
        @(negedge clk);
        pixel_valid = 1'b0;
        pixel_in = '0;
        @(posedge clk);
        #1;
        if (window_valid !== 1'b0) begin
            $display("ERROR: window_valid remained high after input stopped");
            error_count++;
        end

        $display("----------------------------------------");
        $display("Expected windows : %0d", EXPECTED_WINDOWS);
        $display("Observed windows : %0d", window_count);
        $display("Errors           : %0d", error_count);
        $display("----------------------------------------");

        if ((window_count != EXPECTED_WINDOWS) || (error_count != 0)) begin
            $fatal(1, "TEST FAILED");
        end else begin
            $display("TEST PASSED");
            $finish;
        end
    end

endmodule
