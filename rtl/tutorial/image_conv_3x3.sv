
`timescale 1ns/1ps

module image_conv_3x3 (
    input  logic                    clk,
    input  logic                    reset,

    // Input image pixel stream.
    input  logic                    pixel_valid,
    input  logic [7:0]              pixel_in,

    // Signed 8-bit convolution kernel coefficients.
    input  logic signed [7:0]       coeff_00,
    input  logic signed [7:0]       coeff_01,
    input  logic signed [7:0]       coeff_02,

    input  logic signed [7:0]       coeff_10,
    input  logic signed [7:0]       coeff_11,
    input  logic signed [7:0]       coeff_12,

    input  logic signed [7:0]       coeff_20,
    input  logic signed [7:0]       coeff_21,
    input  logic signed [7:0]       coeff_22,

    // Convolution result.
    output logic                    result_valid,
    output logic signed [31:0]      result
);

    // =================================================
    // 1. SLIDING-WINDOW GENERATOR SIGNALS
    // =================================================

    logic window_valid;

    logic [7:0] pixel_00;
    logic [7:0] pixel_01;
    logic [7:0] pixel_02;

    logic [7:0] pixel_10;
    logic [7:0] pixel_11;
    logic [7:0] pixel_12;

    logic [7:0] pixel_20;
    logic [7:0] pixel_21;
    logic [7:0] pixel_22;


    // =================================================
    // 2. IMAGE WINDOW GENERATOR
    // =================================================

    image_window_3x3 i_image_window_3x3 (
        .clk          (clk),
        .reset        (reset),

        .pixel_valid  (pixel_valid),
        .pixel_in     (pixel_in),

        .window_valid (window_valid),

        .pixel_00     (pixel_00),
        .pixel_01     (pixel_01),
        .pixel_02     (pixel_02),

        .pixel_10     (pixel_10),
        .pixel_11     (pixel_11),
        .pixel_12     (pixel_12),

        .pixel_20     (pixel_20),
        .pixel_21     (pixel_21),
        .pixel_22     (pixel_22)
    );


    // =================================================
    // 3. 3x3 MAC ARRAY
    // =================================================

    mac_array_3x3 i_mac_array_3x3 (
        .clk          (clk),
        .reset        (reset),

        .window_valid (window_valid),

        .pixel_00     (pixel_00),
        .pixel_01     (pixel_01),
        .pixel_02     (pixel_02),

        .pixel_10     (pixel_10),
        .pixel_11     (pixel_11),
        .pixel_12     (pixel_12),

        .pixel_20     (pixel_20),
        .pixel_21     (pixel_21),
        .pixel_22     (pixel_22),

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

endmodule

