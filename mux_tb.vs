`timescale 1ns / 1ps

module mux_tb;

    // Inputs
    reg [2:0] sel;
    reg [7:0] in;

    // Outputs
    wire out;

    // Instantiate the Unit Under Test (UUT)
    mux_8x1 uut (
        .sel(sel),
        .in(in),
        .out(out)
    );

    initial begin
        // Initialize Inputs
        sel = 3'b000;
        in = 8'b00000000;

        // Wait 100 ns for global reset to finish
        #100;

        // Run the test stimulus
        test_mux();
    end

    task test_mux();
        integer i;
        begin
            $display("--- Starting MUX 8x1 Tests ---");

            // Test 1: Check each channel when its input bit is HIGH (1)
            for (i = 0; i < 8; i = i + 1) begin
                sel = i;
                in = 1 << i; // Creates a 1 at the i-th bit position
                #10;
                $display("sel = %b, in = %b, out = %b", sel, in, out);
                if (out !== 1'b1) begin
                    $error("Test Failed: sel = %b, in = %b, expected out = 1, got out = %b", sel, in, out);
                end
            end

            // Test 2: Check each channel when all inputs are LOW (0)
            for (i = 0; i < 8; i = i + 1) begin
                sel = i;
                in = 8'b00000000;
                #10;
                $display("sel = %b, in = %b, out = %b", sel, in, out);
                if (out !== 1'b0) begin
                    $error("Test Failed: sel = %b, in = %b, expected out = 0, got out = %b", sel, in, out);
                end
            end

            // Test 3: Check each channel when all inputs are HIGH (1)
            for (i = 0; i < 8; i = i + 1) begin
                sel = i;
                in = 8'b11111111;
                #10;
                $display("sel = %b, in = %b, out = %b", sel, in, out);
                if (out !== 1'b1) begin
                    $error("Test Failed: sel = %b, in = %b, expected out = 1, got out = %b", sel, in, out);
                end
            end

            // Test 4: Check each channel when all inputs are mixed (0 and 1)
            for (i = 0; i < 8; i = i + 1) begin
                sel = i;
                in = 8'b10101010;
                #10;
                $display("sel = %b, in = %b, out = %b", sel, in, out);
                if (out !== 1'b1) begin
                    $error("Test Failed: sel = %b, in = %b, expected out = 1, got out = %b", sel, in, out);
                end
            end

            $display("All tests completed successfully!");
            $finish;
        end
    endtask

endmodule
