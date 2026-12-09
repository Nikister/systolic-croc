
import numpy as np


def generate_test_image(width, height, pattern="gradient"):
    """
    Generate an 8-bit grayscale image.

    Supported patterns:
        gradient
        checkerboard
        horizontal
        vertical
        impulse
        random
    """

    image = np.zeros((height, width), dtype=np.uint8)

    if pattern == "gradient":
        for y in range(height):
            for x in range(width):
                image[y, x] = (7 * x + 13 * y) % 256

    elif pattern == "checkerboard":
        for y in range(height):
            for x in range(width):
                image[y, x] = 255 if (x + y) % 2 else 0

    elif pattern == "horizontal":
        for x in range(width):
            image[:, x] = (x * 255) // (width - 1)

    elif pattern == "vertical":
        for y in range(height):
            image[y, :] = (y * 255) // (height - 1)

    elif pattern == "impulse":
        image[height // 2, width // 2] = 255

    elif pattern == "random":
        rng = np.random.default_rng(seed=42)
        image = rng.integers(
            0, 256, size=(height, width), dtype=np.uint8
        )

    else:
        raise ValueError(f"Unknown image pattern: {pattern}")

    return image


def reference_convolution(image, kernel):
    """
    Calculate valid 2D convolution using the same
    kernel orientation as the RTL.

    Pixel values:       unsigned 8-bit
    Kernel coefficients: signed 8-bit
    Accumulator:        signed 32-bit

    No padding is applied.
    """

    height, width = image.shape
    kernel_height, kernel_width = kernel.shape

    output_height = height - kernel_height + 1
    output_width = width - kernel_width + 1

    if output_height <= 0 or output_width <= 0:
        raise ValueError("Kernel must fit inside the image.")

    result = np.zeros(
        (output_height, output_width),
        dtype=np.int64
    )

    for y in range(output_height):
        for x in range(output_width):

            accumulator = 0

            for ky in range(kernel_height):
                for kx in range(kernel_width):

                    pixel = int(image[y + ky, x + kx])
                    coeff = int(kernel[ky, kx])

                    accumulator += pixel * coeff

            result[y, x] = accumulator

    return result

