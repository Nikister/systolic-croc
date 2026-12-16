module image_conv_nm #(
    parameter int unsigned IMAGE_WIDTH = 32,
    parameter int unsigned IMAGE_HEIGHT = 32,
    parameter int unsigned KERNEL_ROWS = 3,
    parameter int unsigned KERNEL_COLS = 3,
    parameter int unsigned PIXEL_WIDTH = 8,
    parameter int unsigned COEFF_WIDTH = 8,
    parameter int unsigned ACC_WIDTH = 32
) (
    input logic clk,
    input logic reset,

    //Transaction control
    input logic start,

    // Pixel input stream
    input logic  pixel_valid,
    input logic [PIXEL_WIDTH-1:0] pixel_in,

    // Kernel coefficients
    input logic signed [COEFF_WIDTH-1:0] coeff [0:KERNEL_ROWS-1][0:KERNEL_COLS-1],

    // Convolution output
    output logic signed [ACC_WIDTH-1:0] result,
    output logic result_valid,
    output logic done
);

    // ------------------------------------------------------------
    // Local parameters
    // ------------------------------------------------------------

    localparam int unsigned TOTAL_INPUT_PIXELS = IMAGE_WIDTH * IMAGE_HEIGHT;

    localparam int unsigned OUTPUT_WIDTH = IMAGE_WIDTH - KERNEL_COLS + 1;

    localparam int unsigned OUTPUT_HEIGHT = IMAGE_HEIGHT - KERNEL_ROWS + 1;

    localparam int unsigned TOTAL_OUTPUTS = OUTPUT_WIDTH * OUTPUT_HEIGHT;

    localparam int unsigned INPUT_COUNT_WIDTH =
        (TOTAL_INPUT_PIXELS > 1) ?
        $clog2(TOTAL_INPUT_PIXELS + 1) : 1;

    localparam int unsigned OUTPUT_COUNT_WIDTH =
        (TOTAL_OUTPUTS > 1) ?
        $clog2(TOTAL_OUTPUTS + 1) : 1;

    // ------------------------------------------------------------
    // Internal signals
    // ------------------------------------------------------------
    logic active;
    logic pipeline_reset;

    logic [INPUT_COUNT_WIDTH-1:0] input_count;
    logic [OUTPUT_COUNT_WIDTH-1:0] output_count;

    logic input_pixel_valid;

    logic window_valid;
    logic [PIXEL_WIDTH-1:0] pixel_window [0:KERNEL_ROWS-1][0:KERNEL_COLS-1];

    logic mac_result_valid;
    logic signed [ACC_WIDTH-1:0] mac_result;

    // ------------------------------------------------------------
    // Input control
    // ------------------------------------------------------------

    // A start command is accepted only when the accelerator is idle.
    // The start signal should be a one-cycle pulse.

    wire start_accept = start && !active && !pipeline_reset && !reset;

    // Accept pixels only while processing an image and before
    // the configured number of input pixels has been reached.

    assign input_pixel_valid =
        active &&
        !pipeline_reset &&
        pixel_valid &&
        (input_count < INPUT_COUNT_WIDTH'(TOTAL_INPUT_PIXELS));

    // ------------------------------------------------------------
    // Image transaction control
    // ------------------------------------------------------------

    always_ff @(posedge clk or posedge reset) begin
    if (reset) begin
        active         <= 1'b0;
        pipeline_reset <= 1'b0;
        input_count    <= '0;
        output_count   <= '0;
    end
    else begin
        // Default: release the internal pipeline reset.
        pipeline_reset <= 1'b0;

        // Start a new image transaction.
        if (start_accept) begin
            active <= 1'b1;
            pipeline_reset <= 1'b1;

            input_count <= '0;
            output_count <= '0;
        end

        else if (active) begin
            // Count accepted input pixels.
            if (input_pixel_valid) begin
                input_count <= input_count + 1'b1;
            end

            // Count valid convolution results.
            if (mac_result_valid) begin
                output_count <= output_count + 1'b1;

                // The final result completes the transaction.
                if (output_count == OUTPUT_COUNT_WIDTH'(TOTAL_OUTPUTS - 1)) begin
                    active <= 1'b0;
                end
            end
        end
    end
end
     // ------------------------------------------------------------
    // Internal pipeline reset
    // ------------------------------------------------------------

    // Reset the image-window generator and MAC array at the
    // beginning of every image transaction.
    wire datapath_reset = reset | pipeline_reset;


    // ------------------------------------------------------------
    // Image window generator
    // ------------------------------------------------------------

    image_window_nm #(
        .IMAGE_WIDTH (IMAGE_WIDTH),
        .IMAGE_HEIGHT(IMAGE_HEIGHT),
        .KERNEL_ROWS (KERNEL_ROWS),
        .KERNEL_COLS (KERNEL_COLS),
        .PIXEL_WIDTH (PIXEL_WIDTH)
    ) u_image_window_nm (
        .clk         (clk),
        .reset       (datapath_reset),

        .pixel_valid (input_pixel_valid),
        .pixel_in    (pixel_in),

        .window_valid(window_valid),
        .pixel_window(pixel_window)
    );


    // ------------------------------------------------------------
    // MAC array
    // ------------------------------------------------------------

    mac_array_nm #(
        .KERNEL_ROWS(KERNEL_ROWS),
        .KERNEL_COLS(KERNEL_COLS),
        .PIXEL_WIDTH(PIXEL_WIDTH),
        .COEFF_WIDTH(COEFF_WIDTH),
        .ACC_WIDTH  (ACC_WIDTH)
    ) u_mac_array_nm (
        .clk         (clk),
        .reset       (datapath_reset),

        .window_valid(window_valid),
        .pixel_window(pixel_window),
        .coeff       (coeff),

        .result_valid(mac_result_valid),
        .result      (mac_result)
    );


    // ------------------------------------------------------------
    // Output assignments
    // ------------------------------------------------------------

    assign result       = mac_result;
    assign result_valid = mac_result_valid;

    // Assert done during the cycle containing the final result.
    assign done =
        active &&
        mac_result_valid &&
        (output_count == OUTPUT_COUNT_WIDTH'(TOTAL_OUTPUTS - 1));


    // ------------------------------------------------------------
    // Parameter checks
    // ------------------------------------------------------------

    initial begin
        if (IMAGE_WIDTH == 0 || IMAGE_HEIGHT == 0) begin
            $fatal(1, "Image dimensions must be positive");
        end

        if (KERNEL_ROWS == 0 || KERNEL_COLS == 0) begin
            $fatal(1, "Kernel dimensions must be positive");
        end

        if (KERNEL_ROWS > IMAGE_HEIGHT ||
            KERNEL_COLS > IMAGE_WIDTH) begin
            $fatal(1, "Kernel dimensions cannot exceed image dimensions");
        end

        if (PIXEL_WIDTH == 0 ||
            COEFF_WIDTH == 0 ||
            ACC_WIDTH == 0) begin
            $fatal(1, "Data widths must be positive");
        end
    end

endmodule
