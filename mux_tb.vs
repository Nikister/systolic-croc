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

        // Add stimulus here
        test_mux();
    end

    task test_mux();
        integer i;
        for (i = 0; i < 8; i = i + 1) begin
            sel = i;
            in = i;
            #10;  // Wait for 10 ns
            $display("sel = %b, in = %b, out = %b", sel, in, out);
            if (out !== i) begin
                $error("Test failed at sel = %b, in = %b, expected out = %b, got out = %b", sel, in, i, out);
            end
        end
        $display("All tests passed!");
        $finish;
    end

endmodule
