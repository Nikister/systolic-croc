
`timescale 1ns/1ps

module mac_array_nm #(
    parameter int KERNEL_ROWS = 3,
    parameter int KERNEL_COLS = 3,
    parameter int PIXEL_WIDTH = 8,
    parameter int COEFF_WIDTH = 8,
    parameter int ACC_WIDTH   = 32
) (
    input logic clk,
    input logic reset,
    input logic window_valid,

    input logic [PIXEL_WIDTH-1:0] pixel_window
        [0:KERNEL_ROWS-1][0:KERNEL_COLS-1],

    input logic signed [COEFF_WIDTH-1:0] coeff
        [0:KERNEL_ROWS-1][0:KERNEL_COLS-1],

    output logic result_valid,
    output logic signed [ACC_WIDTH-1:0] result
);

    // ------------------------------------------------------------
    // Configuration and accumulator-width requirements
    // ------------------------------------------------------------

    localparam int TOTAL_TERMS = KERNEL_ROWS * KERNEL_COLS;

    // A conservative width sufficient for the sum of all products.
    // Product width is PIXEL_WIDTH + COEFF_WIDTH.
    localparam int MIN_ACC_WIDTH =
        PIXEL_WIDTH + COEFF_WIDTH + $clog2(TOTAL_TERMS);

    localparam int REDUCE_LEVELS =
        (KERNEL_ROWS > 1) ? $clog2(KERNEL_ROWS) : 0;

    localparam int PADDED_ROWS = 1 << REDUCE_LEVELS;

    initial begin
        if (KERNEL_ROWS < 1)
            $fatal(1, "KERNEL_ROWS must be at least 1");

        if (KERNEL_COLS < 1)
            $fatal(1, "KERNEL_COLS must be at least 1");

        if (ACC_WIDTH < MIN_ACC_WIDTH)
            $fatal(1,
                "ACC_WIDTH is too small: need at least %0d bits",
                MIN_ACC_WIDTH);
    end

    // ------------------------------------------------------------
    // Horizontal MAC chains
    // ------------------------------------------------------------

    logic [PIXEL_WIDTH-1:0]
        pixel_aligned [0:KERNEL_ROWS-1][0:KERNEL_COLS-1];

    logic signed [ACC_WIDTH-1:0]
        pe_sum [0:KERNEL_ROWS-1][0:KERNEL_COLS-1];

    logic pe_valid [0:KERNEL_ROWS-1][0:KERNEL_COLS-1];

    generate
        for (genvar r = 0; r < KERNEL_ROWS; r++) begin : gen_row

            for (genvar c = 0; c < KERNEL_COLS; c++) begin : gen_col

                if (c == 0) begin : gen_first_col

                    // First PE receives the original pixel and
                    // starts its partial sum at zero.

                    assign pixel_aligned[r][c] = pixel_window[r][c];

                    mac_pe_nm #(
                        .PIXEL_WIDTH (PIXEL_WIDTH),
                        .COEFF_WIDTH (COEFF_WIDTH),
                        .ACC_WIDTH   (ACC_WIDTH)
                    ) i_mac_pe (
                        .clk             (clk),
                        .reset           (reset),
                        .valid_in        (window_valid),

                        .pixel_in        (pixel_aligned[r][c]),
                        .coeff_in        (coeff[r][c]),
                        .partial_sum_in  ('0),

                        .valid_out       (pe_valid[r][c]),
                        .partial_sum_out (pe_sum[r][c])
                    );

                end else begin : gen_remaining_cols

                    // Delay this column's pixel by c clock cycles.
                    // The delay advances every clock, including
                    // cycles where window_valid is low.

                    logic [PIXEL_WIDTH-1:0] pixel_delay [0:c-1];

                    always_ff @(posedge clk or posedge reset) begin
                        if (reset) begin
                            for (int d = 0; d < c; d++) begin
                                pixel_delay[d] <= '0;
                            end
                        end else begin
                            pixel_delay[0] <= pixel_window[r][c];

                            for (int d = 1; d < c; d++) begin
                                pixel_delay[d] <= pixel_delay[d-1];
                            end
                        end
                    end

                    assign pixel_aligned[r][c] = pixel_delay[c-1];

                    // Each PE receives the previous PE's
                    // partial sum and valid signal.

                    mac_pe_nm #(
                        .PIXEL_WIDTH (PIXEL_WIDTH),
                        .COEFF_WIDTH (COEFF_WIDTH),
                        .ACC_WIDTH   (ACC_WIDTH)
                    ) i_mac_pe (
                        .clk             (clk),
                        .reset           (reset),
                        .valid_in        (pe_valid[r][c-1]),

                        .pixel_in        (pixel_aligned[r][c]),
                        .coeff_in        (coeff[r][c]),
                        .partial_sum_in  (pe_sum[r][c-1]),

                        .valid_out       (pe_valid[r][c]),
                        .partial_sum_out (pe_sum[r][c])
                    );

                end
            end
        end
    endgenerate

    // ------------------------------------------------------------
    // Balanced pipelined reduction tree
    // ------------------------------------------------------------

    logic signed [ACC_WIDTH-1:0]
        reduce_data [0:REDUCE_LEVELS][0:PADDED_ROWS-1];

    logic [REDUCE_LEVELS:0] reduce_valid;

    // Connect the MAC row sums to the leaves of the tree.
    // Unused leaves are tied to zero.

    generate
        for (genvar r = 0; r < PADDED_ROWS; r++) begin : gen_reduce_leaves

            if (r < KERNEL_ROWS) begin : gen_real_row

                assign reduce_data[0][r] =
                    pe_sum[r][KERNEL_COLS-1];

            end else begin : gen_padding

                assign reduce_data[0][r] = '0;

            end
        end
    endgenerate

    // All MAC rows have identical pipeline depth, so their
    // valid signals are aligned. Use the first row's valid.

    assign reduce_valid[0] = pe_valid[0][KERNEL_COLS-1];

    // Each reduction level halves the number of active nodes.

    generate
        for (genvar level = 0;
             level < REDUCE_LEVELS;
             level++) begin : gen_reduce_level

            localparam int NODES_THIS_LEVEL =
                PADDED_ROWS >> (level + 1);

            // Pipeline the valid signal through this level.

            always_ff @(posedge clk or posedge reset) begin
                if (reset) begin
                    reduce_valid[level+1] <= 1'b0;
                end else begin
                    reduce_valid[level+1] <= reduce_valid[level];
                end
            end

            for (genvar node = 0;
                 node < NODES_THIS_LEVEL;
                 node++) begin : gen_reduce_node

                always_ff @(posedge clk or posedge reset) begin
                    if (reset) begin
                        reduce_data[level+1][node] <= '0;
                    end else if (reduce_valid[level]) begin
                        reduce_data[level+1][node] <=
                            reduce_data[level][2*node] +
                            reduce_data[level][2*node+1];
                    end
                end

            end
        end
    endgenerate

    // For a single-row kernel, REDUCE_LEVELS is zero and
    // the result is simply the output of that MAC chain.

    assign result       = reduce_data[REDUCE_LEVELS][0];
    assign result_valid = reduce_valid[REDUCE_LEVELS];

endmodule

