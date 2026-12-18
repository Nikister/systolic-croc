
# golden_model_image_conv.py

class ImageConvReference:

    def __init__(
        self,
        image_width,
        image_height,
        kernel_rows,
        kernel_cols,
        acc_width=32
    ):
        if image_width <= 0 or image_height <= 0:
            raise ValueError("Image dimensions must be positive")

        if kernel_rows <= 0 or kernel_cols <= 0:
            raise ValueError("Kernel dimensions must be positive")

        if kernel_rows > image_height or kernel_cols > image_width:
            raise ValueError("Kernel cannot exceed image dimensions")

        self.image_width = image_width
        self.image_height = image_height
        self.kernel_rows = kernel_rows
        self.kernel_cols = kernel_cols
        self.acc_width = acc_width

    @staticmethod
    def to_signed(value, width):
        """Wrap an integer to a signed two's-complement value."""

        mask = (1 << width) - 1
        value &= mask

        sign_bit = 1 << (width - 1)

        if value & sign_bit:
            value -= (1 << width)

        return value

    def convolve(self, image, coeff):
        """
        Calculate valid 2D cross-correlation.

        image:
            Two-dimensional list of unsigned pixels.

        coeff:
            Two-dimensional list of signed coefficients.

        Returns:
            Two-dimensional list of signed ACC_WIDTH results.
        """

        if len(image) != self.image_height:
            raise ValueError("Incorrect image height")

        if any(len(row) != self.image_width for row in image):
            raise ValueError("Incorrect image width")

        if len(coeff) != self.kernel_rows:
            raise ValueError("Incorrect kernel height")

        if any(len(row) != self.kernel_cols for row in coeff):
            raise ValueError("Incorrect kernel width")

        output_height = (
            self.image_height - self.kernel_rows + 1
        )

        output_width = (
            self.image_width - self.kernel_cols + 1
        )

        results = []

        for y in range(output_height):
            output_row = []

            for x in range(output_width):

                accumulator = 0

                for ky in range(self.kernel_rows):
                    for kx in range(self.kernel_cols):

                        pixel = image[y + ky][x + kx]
                        coefficient = coeff[ky][kx]

                        accumulator += pixel * coefficient

                accumulator = self.to_signed(
                    accumulator,
                    self.acc_width
                )

                output_row.append(accumulator)

            results.append(output_row)

        return results

    @staticmethod
    def flatten(matrix):
        """Convert a two-dimensional matrix into raster order."""

        return [
            value
            for row in matrix
            for value in row
        ]

