
class ImageWindowReference:
    """
    Golden reference model for a streaming N x M image window.

    Pixels arrive in raster order, left to right and top to bottom.
    Invalid cycles do not advance image coordinates.
    """

    def __init__(self, image_width, image_height,
                 kernel_rows, kernel_cols):

        if image_width < 1 or image_height < 1:
            raise ValueError("Image dimensions must be positive.")

        if kernel_rows < 1 or kernel_cols < 1:
            raise ValueError("Kernel dimensions must be positive.")

        if kernel_rows > image_height:
            raise ValueError("Kernel height exceeds image height.")

        if kernel_cols > image_width:
            raise ValueError("Kernel width exceeds image width.")

        self.image_width = image_width
        self.image_height = image_height
        self.kernel_rows = kernel_rows
        self.kernel_cols = kernel_cols

        self.reset()

    def reset(self):

        self.x = 0
        self.y = 0

        self.image = [
            [0 for _ in range(self.image_width)]
            for _ in range(self.image_height)
        ]

        self.valid_window_count = 0

    def step(self, pixel_valid, pixel_in):

        if not pixel_valid:
            return False, None

        # Store the current pixel.
        self.image[self.y][self.x] = pixel_in

        window_valid = (
            self.x >= self.kernel_cols - 1
            and self.y >= self.kernel_rows - 1
        )

        expected_window = None

        if window_valid:

            first_x = self.x - self.kernel_cols + 1
            first_y = self.y - self.kernel_rows + 1

            expected_window = [
                [
                    self.image[first_y + r][first_x + c]
                    for c in range(self.kernel_cols)
                ]
                for r in range(self.kernel_rows)
            ]

            self.valid_window_count += 1

        # Advance image coordinates.
        if self.x == self.image_width - 1:

            self.x = 0

            if self.y == self.image_height - 1:
                self.y = 0
            else:
                self.y += 1

        else:
            self.x += 1

        return window_valid, expected_window

