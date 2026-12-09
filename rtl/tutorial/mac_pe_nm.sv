// Parameterized mac array
`timescale 1ns/1ps

module mac_pe_nm #(
    parameter int PIXEL_WIDTH = 8,
    parameter int COEFF_WIDTH = 8,
    parameter int ACC_WIDTH   = 32,

    // One extra bit is needed to represent an unsigned
    // pixel as a signed value.
    parameter int OPERAND_WIDTH = PIXEL_WIDTH + 1,

    // Full precision product width.
    parameter int PRODUCT_WIDTH = PIXEL_WIDTH + COEFF_WIDTH
)
    (
        input logic clk,
        input logic reset,
        input logic valid_in,

        input logic [PIXEL_WIDTH-1:0] pixel_in,
        input logic signed [COEFF_WIDTH-1:0] coeff_in,
        input logic signed [ACC_WIDTH-1:0] partial_sum_in,

        output logic valid_out,
        output logic signed [ACC_WIDTH-1:0] partial_sum_out
);

    // ----------------------------------------------------
    // Operand extension
    // ----------------------------------------------------
    
    logic signed [OPERAND_WIDTH-1:0] pixel_operand;
    logic signed [OPERAND_WIDTH-1:0] coeff_operand;

    // Zero-extend the unsigned pixel, then interpret
    // the extended value as signed.
    assign pixel_operand = $signed({1'b0, pixel_in});
    
    // Sign-extend the coefficient.
    assign coeff_operand = {{(OPERAND_WIDTH-COEFF_WIDTH){coeff_in[COEFF_WIDTH-1]}}, coeff_in};

    // ---------------------------------------------------
    // Multiplication
    // ---------------------------------------------------
    
    logic signed [PRODUCT_WIDTH-1:0] product;
    assign product = pixel_operand * coeff_operand;

    // ---------------------------------------------------
    // Sign extension of product
    // ---------------------------------------------------
    
    logic signed [ACC_WIDTH-1:0] product_extended;

    generate
        if (ACC_WIDTH >= PRODUCT_WIDTH) begin : gen_product_extend

            assign product_extended = {
                {(ACC_WIDTH-PRODUCT_WIDTH){product[PRODUCT_WIDTH-1]}}, product
            };
        end
        else begin : gen_product_truncate

            assign product_extended = product[ACC_WIDTH-1:0];

        end
    endgenerate
 
    // ---------------------------------------------------
    // Registered multiply-accumulate operation
    // ---------------------------------------------------

    always_ff @(posedge clk or posedge reset) begin
        if (reset) begin
            partial_sum_out <= '0;
            valid_out       <= 1'b0;
        end
        else begin
            valid_out <= valid_in;
            if (valid_in) begin
                partial_sum_out <= partial_sum_in + product_extended;
            end
        end
    end

endmodule
