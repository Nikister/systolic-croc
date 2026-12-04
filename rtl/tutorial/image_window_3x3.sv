`timescale 1ns/1ps
module image_window_3x3 (
    input  logic       clk,
    input  logic       reset,

    input  logic       pixel_valid,
    input  logic [7:0] pixel_in,

    output logic       window_valid,

    output logic [7:0] pixel_00,
    output logic [7:0] pixel_01,
    output logic [7:0] pixel_02,

    output logic [7:0] pixel_10,
    output logic [7:0] pixel_11,
    output logic [7:0] pixel_12,

    output logic [7:0] pixel_20,
    output logic [7:0] pixel_21,
    output logic [7:0] pixel_22
);

    // Fixed image dimensions for the first prototype.
    localparam int IMAGE_WIDTH  = 32;
    localparam int IMAGE_HEIGHT = 32;

    localparam int X_COUNT_WIDTH = $clog2(IMAGE_WIDTH);
    localparam int Y_COUNT_WIDTH = $clog2(IMAGE_HEIGHT);

    localparam logic [X_COUNT_WIDTH-1:0] LAST_X =
    X_COUNT_WIDTH'(IMAGE_WIDTH - 1);

    localparam logic [Y_COUNT_WIDTH-1:0] LAST_Y =
    Y_COUNT_WIDTH'(IMAGE_HEIGHT - 1);

    // Current input pixel coordinates.
    logic [X_COUNT_WIDTH-1:0] x_count;
    logic [Y_COUNT_WIDTH-1:0] y_count;

    // Two line buffers.
    // line_buffer_1 stores the previous image row.
    // line_buffer_2 stores the row before that.
    logic [7:0] line_buffer_1 [0:IMAGE_WIDTH-1];
    logic [7:0] line_buffer_2 [0:IMAGE_WIDTH-1];

    // Horizontal registers for the three rows.
    logic [7:0] top_left,    top_middle,    top_right;
    logic [7:0] middle_left, middle_middle, middle_right;
    logic [7:0] bottom_left, bottom_middle, bottom_right;


    // ----------------------------------------------------
    // Line buffer operation
    // ----------------------------------------------------
    // Nonblocking assignments ensure that line_buffer_2
    // receives the OLD value of line_buffer_1.
    //
    // The line buffers are intentionally not reset.
    // Their contents are ignored until window_valid is high.
    // ----------------------------------------------------

    always_ff @(posedge clk) begin
        if (!reset && pixel_valid) begin
            line_buffer_2[x_count] <= line_buffer_1[x_count];
            line_buffer_1[x_count] <= pixel_in;
        end
    end


    // ----------------------------------------------------
    // Horizontal window registers and coordinate control
    // ----------------------------------------------------

    always_ff @(posedge clk or posedge reset) begin
        if (reset) begin
            x_count <= '0;
            y_count <= '0;

            top_left    <= '0;
            top_middle  <= '0;
            top_right   <= '0;

            middle_left   <= '0;
            middle_middle <= '0;
            middle_right  <= '0;

            bottom_left   <= '0;
            bottom_middle <= '0;
            bottom_right  <= '0;

            window_valid <= 1'b0;
        end
        else begin
            // Default: no new valid window this cycle.
            window_valid <= 1'b0;

            if (pixel_valid) begin

                // Top row: pixels from two rows earlier.
                top_left   <= top_middle;
                top_middle <= top_right;
                top_right  <= line_buffer_2[x_count];

                // Middle row: pixels from the previous row.
                middle_left   <= middle_middle;
                middle_middle <= middle_right;
                middle_right  <= line_buffer_1[x_count];

                // Bottom row: pixels from the current input row.
                bottom_left   <= bottom_middle;
                bottom_middle <= bottom_right;
                bottom_right  <= pixel_in;

                // A complete 3x3 window exists only when
                // at least two rows and two columns have
                // already preceded the current pixel.
                if ((x_count >= 2) && (y_count >= 2)) begin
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
    // Window output mapping
    // ----------------------------------------------------

    assign pixel_00 = top_left;
    assign pixel_01 = top_middle;
    assign pixel_02 = top_right;

    assign pixel_10 = middle_left;
    assign pixel_11 = middle_middle;
    assign pixel_12 = middle_right;

    assign pixel_20 = bottom_left;
    assign pixel_21 = bottom_middle;
    assign pixel_22 = bottom_right;

endmodule

