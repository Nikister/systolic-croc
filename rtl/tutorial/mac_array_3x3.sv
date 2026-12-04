
`timescale 1ns/1ps

module mac_array_3x3 (
    input  logic                    clk,
    input  logic                    reset,
    input  logic                    window_valid,

    // Unsigned 8-bit pixel inputs.
    input  logic [7:0] pixel_00,
    input  logic [7:0] pixel_01,
    input  logic [7:0] pixel_02,

    input  logic [7:0] pixel_10,
    input  logic [7:0] pixel_11,
    input  logic [7:0] pixel_12,

    input  logic [7:0] pixel_20,
    input  logic [7:0] pixel_21,
    input  logic [7:0] pixel_22,

    // Signed 8-bit coefficient inputs.
    input logic signed [7:0] coeff_00,
    input logic signed [7:0] coeff_01,
    input logic signed [7:0] coeff_02,

    input logic signed [7:0] coeff_10,
    input logic signed [7:0] coeff_11,
    input logic signed [7:0] coeff_12,

    input logic signed [7:0] coeff_20,
    input logic signed [7:0] coeff_21,
    input logic signed [7:0] coeff_22,

    // Output.
    output logic                    result_valid,
    output logic signed [31:0]      result
);

    // =================================================
    // 1. PIXEL ALIGNMENT REGISTERS
    // =================================================

    // Column 1 pixels: one-cycle delay.
    logic [7:0] pixel_01_d1;
    logic [7:0] pixel_11_d1;
    logic [7:0] pixel_21_d1;

    // Column 2 pixels: two-cycle delay.
    logic [7:0] pixel_02_d1, pixel_02_d2;
    logic [7:0] pixel_12_d1, pixel_12_d2;
    logic [7:0] pixel_22_d1, pixel_22_d2;

    always_ff @(posedge clk or posedge reset) begin
        if (reset) begin
            pixel_01_d1 <= '0;
            pixel_11_d1 <= '0;
            pixel_21_d1 <= '0;

            pixel_02_d1 <= '0;
            pixel_02_d2 <= '0;

            pixel_12_d1 <= '0;
            pixel_12_d2 <= '0;

            pixel_22_d1 <= '0;
            pixel_22_d2 <= '0;
        end
        else begin
            pixel_01_d1 <= pixel_01;
            pixel_11_d1 <= pixel_11;
            pixel_21_d1 <= pixel_21;

            pixel_02_d1 <= pixel_02;
            pixel_02_d2 <= pixel_02_d1;

            pixel_12_d1 <= pixel_12;
            pixel_12_d2 <= pixel_12_d1;

            pixel_22_d1 <= pixel_22;
            pixel_22_d2 <= pixel_22_d1;
        end
    end


    // =================================================
    // 2. PARTIAL SUM SIGNALS
    // =================================================

    logic signed [31:0] ps_00, ps_01, ps_02;
    logic signed [31:0] ps_10, ps_11, ps_12;
    logic signed [31:0] ps_20, ps_21, ps_22;

    logic v_00, v_01, v_02;
    logic v_10, v_11, v_12;
    logic v_20, v_21, v_22;


    // =================================================
    // 3. ROW 0: PE_00 -> PE_01 -> PE_02
    // =================================================

    mac_pe pe_00 (
        .clk              (clk),
        .reset            (reset),
        .valid_in         (window_valid),
        .pixel_in         (pixel_00),
        .coeff_in         (coeff_00),
        .partial_sum_in   (32'sd0),
        .valid_out        (v_00),
        .partial_sum_out  (ps_00)
    );

    mac_pe pe_01 (
        .clk              (clk),
        .reset            (reset),
        .valid_in         (v_00),
        .pixel_in         (pixel_01_d1),
        .coeff_in         (coeff_01),
        .partial_sum_in   (ps_00),
        .valid_out        (v_01),
        .partial_sum_out  (ps_01)
    );

    mac_pe pe_02 (
        .clk              (clk),
        .reset            (reset),
        .valid_in         (v_01),
        .pixel_in         (pixel_02_d2),
        .coeff_in         (coeff_02),
        .partial_sum_in   (ps_01),
        .valid_out        (v_02),
        .partial_sum_out  (ps_02)
    );


    // =================================================
    // 4. ROW 1: PE_10 -> PE_11 -> PE_12
    // =================================================

    mac_pe pe_10 (
        .clk              (clk),
        .reset            (reset),
        .valid_in         (window_valid),
        .pixel_in         (pixel_10),
        .coeff_in         (coeff_10),
        .partial_sum_in   (32'sd0),
        .valid_out        (v_10),
        .partial_sum_out  (ps_10)
    );

    mac_pe pe_11 (
        .clk              (clk),
        .reset            (reset),
        .valid_in         (v_10),
        .pixel_in         (pixel_11_d1),
        .coeff_in         (coeff_11),
        .partial_sum_in   (ps_10),
        .valid_out        (v_11),
        .partial_sum_out  (ps_11)
    );

    mac_pe pe_12 (
        .clk              (clk),
        .reset            (reset),
        .valid_in         (v_11),
        .pixel_in         (pixel_12_d2),
        .coeff_in         (coeff_12),
        .partial_sum_in   (ps_11),
        .valid_out        (v_12),
        .partial_sum_out  (ps_12)
    );


    // =================================================
    // 5. ROW 2: PE_20 -> PE_21 -> PE_22
    // =================================================

    mac_pe pe_20 (
        .clk              (clk),
        .reset            (reset),
        .valid_in         (window_valid),
        .pixel_in         (pixel_20),
        .coeff_in         (coeff_20),
        .partial_sum_in   (32'sd0),
        .valid_out        (v_20),
        .partial_sum_out  (ps_20)
    );

    mac_pe pe_21 (
        .clk              (clk),
        .reset            (reset),
        .valid_in         (v_20),
        .pixel_in         (pixel_21_d1),
        .coeff_in         (coeff_21),
        .partial_sum_in   (ps_20),
        .valid_out        (v_21),
        .partial_sum_out  (ps_21)
    );

    mac_pe pe_22 (
        .clk              (clk),
        .reset            (reset),
        .valid_in         (v_21),
        .pixel_in         (pixel_22_d2),
        .coeff_in         (coeff_22),
        .partial_sum_in   (ps_21),
        .valid_out        (v_22),
        .partial_sum_out  (ps_22)
    );


       // =================================================
    // 6. FINAL REDUCTION PIPELINE
    // =================================================

    logic signed [31:0] row_sum_01;
    logic signed [31:0] row_sum_2;
    logic signed [31:0] final_sum;

    logic reduce_valid_1;
    logic reduce_valid_2;

    always_ff @(posedge clk or posedge reset) begin
        if (reset) begin
            row_sum_01     <= 32'sd0;
            row_sum_2      <= 32'sd0;
            final_sum      <= 32'sd0;

            reduce_valid_1 <= 1'b0;
            reduce_valid_2 <= 1'b0;
        end
        else begin
            // First reduction stage:
            // Capture all three row sums for the same window.
            reduce_valid_1 <= v_02;

            if (v_02) begin
                row_sum_01 <= ps_02 + ps_12;
                row_sum_2  <= ps_22;
            end

            // Second reduction stage:
            // Add the registered row sums.
            reduce_valid_2 <= reduce_valid_1;

            if (reduce_valid_1) begin
                final_sum <= row_sum_01 + row_sum_2;
            end
        end
    end

    // =================================================
    // 7. OUTPUT ASSIGNMENTS
    // =================================================

    assign result       = final_sum;
    assign result_valid = reduce_valid_2;

endmodule

