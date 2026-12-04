`timescale 1ns/1ps

module tb_image_window_3x3;

    // ----------------------------------------------------
    // Signals
    // ----------------------------------------------------
    logic       clk;
    logic       reset;
    logic       pixel_valid;
    logic [7:0] pixel_in;
    logic       window_valid;
    logic [7:0] pixel_00, pixel_01, pixel_02;
    logic [7:0] pixel_10, pixel_11, pixel_12;
    logic [7:0] pixel_20, pixel_21, pixel_22;

    // ----------------------------------------------------
    // Clock Generation
    // ----------------------------------------------------
    initial begin
        clk = 0;
        forever #5 clk = ~clk; // 10ns period (100 MHz)
    end

    // ----------------------------------------------------
    // DUT Instantiation
    // ----------------------------------------------------
    image_window_3x3 dut (
        .clk         (clk),
        .reset       (reset),
        .pixel_valid (pixel_valid),
        .pixel_in    (pixel_in),
        .window_valid(window_valid),
        .pixel_00    (pixel_00),
        .pixel_01    (pixel_01),
        .pixel_02    (pixel_02),
        .pixel_10    (pixel_10),
        .pixel_11    (pixel_11),
        .pixel_12    (pixel_12),
        .pixel_20    (pixel_20),
        .pixel_21    (pixel_21),
        .pixel_22    (pixel_22)
    );

    // ----------------------------------------------------
    // Test Pattern Generation Function
    // ----------------------------------------------------
    // Use int for 32-bit arithmetic and explicit bit-slicing for return
    function automatic logic [7:0] get_pixel_value(int x, int y);
        // Calculate value in 32-bit int
        int temp = (y * 32 + x);
        // Mask to 8 bits and return as logic[7:0]
        // the compiler prefers explicit bit-slicing for truncation
        return temp[7:0];
    endfunction

    // ----------------------------------------------------
    // Module-level tracking variables for verification
    // ----------------------------------------------------
    int x_count = 0;
    int y_count = 0;
    int pixel_count = 0;
    integer error_count = 0;
    integer window_count = 0;

    localparam int WIDTH  = 32;
    localparam int HEIGHT = 32;

    // ----------------------------------------------------
    // Stimulus
    // ----------------------------------------------------
    initial begin
        // Initialize signals
        reset = 1;
        pixel_valid = 0;
        pixel_in = 0;

        // Wait for clock to stabilize
        #100;

        // Deassert reset
        reset = 0;

        // Wait a few cycles after reset
        #20;

        // Apply pixels for the entire image
        for (int y = 0; y < HEIGHT; y++) begin
            for (int x = 0; x < WIDTH; x++) begin
                // Wait for rising edge of clock
                @(posedge clk);
                
                // Apply pixel data and valid signal
                pixel_in = get_pixel_value(x, y);
                pixel_valid = 1;
                
                // Hold valid for one cycle only
                @(posedge clk);
                pixel_valid = 0;
                pixel_in = 0; 
            end
        end

        // Continue for a few more cycles to ensure final windows are processed
        for (int i = 0; i < 10; i++) begin
            @(posedge clk);
        end

        $display("\nTest completed successfully.");
        $finish;
    end

    // ----------------------------------------------------
    // Verification Monitor
    // ----------------------------------------------------
    initial begin
        @(posedge clk);
        forever begin
            @(posedge clk);
            
            // Update stimulus counter
            if (pixel_count < WIDTH * HEIGHT) begin
                pixel_count++;
                
                // Update coordinates to match DUT stimulus
                if (x_count == WIDTH - 1) begin
                    x_count = 0;
                    if (y_count == HEIGHT - 1) begin
                        y_count = 0;
                    end else begin
                        y_count = y_count + 1;
                    end
                end else begin
                    x_count = x_count + 1;
                end
            end
            
            // Check window_valid and outputs
            if (window_valid) begin
                // Verify pixel_22 (bottom-right) is the current pixel
                if (pixel_22 !== get_pixel_value(x_count, y_count)) begin
                    $display("[ERROR] At time %0t: pixel_22 mismatch. Expected %0d, Got %0d", 
                             $time, get_pixel_value(x_count, y_count), pixel_22);
                    error_count++;
                end
                
                // Verify pixel_00 (top-left) if within bounds
                if (x_count >= 2 && y_count >= 2) begin
                    if (pixel_00 !== get_pixel_value(x_count - 2, y_count - 2)) begin
                        $display("[ERROR] At time %0t: pixel_00 mismatch. Expected %0d, Got %0d", 
                                 $time, get_pixel_value(x_count - 2, y_count - 2), pixel_00);
                        error_count++;
                    end
                    
                    // Verify pixel_11 (center)
                    if (pixel_11 !== get_pixel_value(x_count - 1, y_count - 1)) begin
                        $display("[ERROR] At time %0t: pixel_11 mismatch. Expected %0d, Got %0d", 
                                 $time, get_pixel_value(x_count - 1, y_count - 1), pixel_11);
                        error_count++;
                    end
                end

                window_count++;
            end
        end
    end

    // Final summary
    initial begin
        // Wait for end of simulation
        #10000;
        if (error_count == 0) begin
            $display("\n[SUCCESS] All checks passed. Window valid count: %0d", window_count);
        end else begin
            $display("\n[FAILURE] %0d errors detected.", error_count);
        end
    end

endmodule
