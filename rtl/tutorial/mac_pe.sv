

`timescale 1ns/1ps

module mac_pe (
    input  logic                    clk,
    input  logic                    reset,
    input  logic                    valid_in,

    input  logic        [7:0]       pixel_in,
    input  logic signed [7:0]       coeff_in,
    input  logic signed [31:0]      partial_sum_in,

    output logic                    valid_out,
    output logic signed [31:0]      partial_sum_out
);

    // Explicitly extend both operands to 17-bit signed values.
    // The pixel is unsigned, so its extension must use zeros.
    logic signed [16:0] pixel_operand;
    logic signed [16:0] coeff_operand;

    // A signed 8-bit coefficient is sign-extended.
    assign pixel_operand = $signed({9'b0, pixel_in});
    assign coeff_operand = {{9{coeff_in[7]}}, coeff_in};

    // The complete product fits in a signed 17-bit value:
    // Maximum:  255 *  127 =  32385
    // Minimum:  255 * -128 = -32640
    logic signed [16:0] product;

    assign product = pixel_operand * coeff_operand;

    // Registered multiply-accumulate operation.
    always_ff @(posedge clk or posedge reset) begin
        if (reset) begin
            partial_sum_out <= 32'sd0;
            valid_out       <= 1'b0;
        end
        else begin
            valid_out <= valid_in;

            if (valid_in) begin
                partial_sum_out <= partial_sum_in + {{15{product[16]}}, product};
            end
        end
    end

endmodule


