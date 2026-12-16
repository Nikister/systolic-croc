
`timescale 1ns/1ps

module image_window_nm #(
    parameter int unsigned IMAGE_WIDTH  = 32,
    parameter int unsigned IMAGE_HEIGHT = 32,

    parameter int unsigned KERNEL_ROWS = 3,
    parameter int unsigned KERNEL_COLS = 3,

    parameter int unsigned PIXEL_WIDTH = 8
) (
    input  logic clk,
    input  logic reset,

    input  logic                  pixel_valid,
    input  logic [PIXEL_WIDTH-1:0] pixel_in,

    output logic window_valid,

    output logic [PIXEL_WIDTH-1:0]
        pixel_window [0:KERNEL_ROWS-1][0:KERNEL_COLS-1]
);

    // ----------------------------------------------------
    // Parameter-dependent constants
    // ----------------------------------------------------

    localparam int unsigned X_COUNT_WIDTH =
        (IMAGE_WIDTH > 1) ? $clog2(IMAGE_WIDTH) : 1;

    localparam int unsigned Y_COUNT_WIDTH =
        (IMAGE_HEIGHT > 1) ? $clog2(IMAGE_HEIGHT) : 1;

    // At least one storage row is declared so that the
    // array remains legal when KERNEL_ROWS == 1.

    localparam int unsigned LINE_BUFFER_COUNT =
        (KERNEL_ROWS > 1) ? (KERNEL_ROWS - 1) : 0;

    localparam logic [X_COUNT_WIDTH-1:0] LAST_X =
        X_COUNT_WIDTH'(IMAGE_WIDTH - 1);

    localparam logic [Y_COUNT_WIDTH-1:0] LAST_Y =
        Y_COUNT_WIDTH'(IMAGE_HEIGHT - 1);

    localparam logic [X_COUNT_WIDTH-1:0] FIRST_VALID_X =
        X_COUNT_WIDTH'(KERNEL_COLS - 1);

    localparam logic [Y_COUNT_WIDTH-1:0] FIRST_VALID_Y =
        Y_COUNT_WIDTH'(KERNEL_ROWS - 1);


    // ----------------------------------------------------
    // Coordinate counters
    // ----------------------------------------------------

    logic [X_COUNT_WIDTH-1:0] x_count;
    logic [Y_COUNT_WIDTH-1:0] y_count;


    // ----------------------------------------------------
    // Line buffers
    // ----------------------------------------------------
    //
    // line_buffer[0] stores the previous image row.
    // line_buffer[1] stores the row before that.
    // ...
    //
    // A KERNEL_ROWS x KERNEL_COLS window needs
    // KERNEL_ROWS - 1 line buffers.
    //
    // The buffers are intentionally not reset. Their
    // contents are ignored until window_valid is asserted.
    //
    // ----------------------------------------------------

   /* verilator lint_off UNUSEDSIGNAL */
    logic [PIXEL_WIDTH-1:0]
        line_buffer [0:LINE_BUFFER_COUNT-1][0:IMAGE_WIDTH-1];
    /* verilator lint_on UNUSEDSIGNAL */

    logic horizontal_valid;

    generate
        if (KERNEL_COLS == 1) begin : gen_horizontal_valid_single
            assign horizontal_valid = 1'b1;
        end
        else begin : gen_horizontal_valid_multiple
            assign horizontal_valid = (x_count >= FIRST_VALID_X);
        end
    endgenerate

    logic vertical_valid;
    generate
        if (KERNEL_ROWS == 1) begin : gen_vertical_valid_single
            assign vertical_valid = 1'b1;
        end
        else begin : gen_vertical_valid_multiple
            assign vertical_valid = (y_count >= FIRST_VALID_Y);
        end
    endgenerate


    // ----------------------------------------------------
    // Line buffer updates
    // ----------------------------------------------------

    generate
        for (genvar r = 0; r < KERNEL_ROWS-1; r++) begin : gen_line_buffers

            if (r == 0) begin : gen_first_line_buffer

                always_ff @(posedge clk) begin
                    if (pixel_valid) begin
                        line_buffer[r][x_count] <= pixel_in;
                    end
                end

            end
            else begin : gen_remaining_line_buffers

                always_ff @(posedge clk) begin
                    if (pixel_valid) begin
                        line_buffer[r][x_count] <=
                            line_buffer[r-1][x_count];
                    end
                end

            end

        end
    endgenerate


    // ----------------------------------------------------
    // Horizontal window registers
    // ----------------------------------------------------
    //
    // Every row has KERNEL_COLS registers.
    //
    // On each valid input pixel:
    //   - Existing columns shift one position left.
    //   - The rightmost column receives the new pixel
    //     from the corresponding image row.
    //
    // The bottom row receives pixel_in directly.
    // Other rows receive data from the line buffers.
    //
    // ----------------------------------------------------

    generate
        for (genvar r = 0; r < KERNEL_ROWS; r++) begin : gen_window_rows

            if (r == KERNEL_ROWS-1) begin : gen_bottom_row

                // Bottom row: current input image row.
                always_ff @(posedge clk or posedge reset) begin
                    if (reset) begin
                        for (integer c = 0; c < int'(KERNEL_COLS); c++) begin
                            pixel_window[r][c] <= '0;
                        end
                    end
                    else if (pixel_valid) begin

                        for (integer c = 0; c < (int'(KERNEL_COLS) - 1); c++) begin
                            pixel_window[r][c] <= pixel_window[r][c+1];
                        end

                        pixel_window[r][KERNEL_COLS-1] <= pixel_in;

                    end
                end

            end
            else begin : gen_previous_rows

                // Previous image rows: read from line buffers.
                localparam int unsigned BUFFER_INDEX = KERNEL_ROWS - 2 - r;
                always_ff @(posedge clk or posedge reset) begin
                    if (reset) begin
                        for (integer c = 0; c < int'(KERNEL_COLS); c++) begin
                            pixel_window[r][c] <= '0;
                        end
                    end
                    else if (pixel_valid) begin

                        for (integer c = 0; c < (int'(KERNEL_COLS) - 1); c++) begin
                            pixel_window[r][c] <= pixel_window[r][c+1];
                        end

                        pixel_window[r][KERNEL_COLS-1] <=
                            line_buffer[BUFFER_INDEX][x_count];

                    end
                end
            end

        end
    endgenerate


    // ----------------------------------------------------
    // Coordinate control and window_valid
    // ----------------------------------------------------

    always_ff @(posedge clk or posedge reset) begin
        if (reset) begin
            x_count     <= '0;
            y_count     <= '0;
            window_valid <= 1'b0;
        end
        else begin

            // Default: no complete window this cycle.
            window_valid <= 1'b0;

            if (pixel_valid) begin

                // A complete window exists when the current
                // pixel has enough preceding rows and columns.
            if (horizontal_valid && vertical_valid) begin

                window_valid <= 1'b1;

            end

                // Advance image coordinates.
                if (x_count == LAST_X) begin

                    x_count <= '0;

                    if (y_count == LAST_Y) begin
                        y_count <= '0;
                    end
                    else begin
                        y_count <= y_count + 1'b1;
                    end

                end
                else begin
                    x_count <= x_count + 1'b1;
                end

            end

        end
    end


    // ----------------------------------------------------
    // Parameter checks
    // ----------------------------------------------------

    initial begin

        if (IMAGE_WIDTH < 1 || IMAGE_HEIGHT < 1) begin
            $fatal(1, "Image dimensions must be at least 1.");
        end

        if (KERNEL_ROWS < 1 || KERNEL_COLS < 1) begin
            $fatal(1, "Kernel dimensions must be at least 1.");
        end

        if (PIXEL_WIDTH < 1) begin
            $fatal(1, "PIXEL_WIDTH must be at least 1.");
        end

        if (KERNEL_ROWS > IMAGE_HEIGHT) begin
            $fatal(1, "Kernel height cannot exceed image height.");
        end

        if (KERNEL_COLS > IMAGE_WIDTH) begin
            $fatal(1, "Kernel width cannot exceed image width.");
        end

    end

endmodule

