
`timescale 1ns/1ps

module mux_8x1_tb;

    logic [2:0] sel;
    logic [7:0] in;
    logic       out;

    // Instantiate the multiplexer (DUT = Device Under Test)
    mux_8x1 dut (
        .sel(sel),
        .in(in),
        .out(out)
    );

    initial begin

	$dumpfile("mux_8x1.vcd");
	$dumpvars(0, mux_8x1_tb);

        // Set the input data pattern
        in = 8'b1010_0101;

        // Test all eight selector values
        for (integer i = 0; i < 8; i = i + 1) begin

            sel = 3'(i);

            // Allow the combinational logic to settle
            #1;

            // Compare actual output with expected output
            if (out !== in[i]) begin
                $display("ERROR: sel=%b, expected=%b, actual=%b",
                         sel, in[i], out);
                $fatal(1);
            end
            else begin
                $display("PASS: sel=%b, out=%b", sel, out);
            end

        end

        $display("All multiplexer tests passed!");
        $finish;

    end

endmodule
