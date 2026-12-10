
def to_signed(value, width):
    """Interpret a fixed-width bit pattern as a signed integer."""
    mask = (1 << width) - 1
    value &= mask

    sign_bit = 1 << (width - 1)

    if value & sign_bit:
        value -= (1 << width)

    return value


def wrap_signed(value, width):
    """Wrap an integer to a signed fixed-width representation."""
    return to_signed(value, width)


def reference_mac_array(pixel_window, coeff, acc_width=32):
    """
    Calculate the expected result of one mac_array_nm transaction.

    Args:
        pixel_window: 2D array of unsigned pixel values.
        coeff:        2D array of signed coefficient values.
        acc_width:    Width of the signed accumulator.

    Returns:
        Expected signed accumulator result.
    """

    rows = len(pixel_window)
    cols = len(pixel_window[0])

    if len(coeff) != rows:
        raise ValueError("Pixel and coefficient row counts differ")

    if any(len(row) != cols for row in pixel_window):
        raise ValueError("Pixel window must be rectangular")

    if any(len(row) != cols for row in coeff):
        raise ValueError("Coefficient matrix must match pixel window")

    # Calculate the accumulated result of each horizontal row.
    row_sums = []

    for r in range(rows):
        row_sum = 0

        for c in range(cols):
            pixel = int(pixel_window[r][c])
            coefficient = int(coeff[r][c])

            product = pixel * coefficient

            row_sum = wrap_signed(
                row_sum + product,
                acc_width
            )

        row_sums.append(row_sum)

    # Pad the row sums to the next power of two.
    padded_rows = 1 << (rows - 1).bit_length()

    reduction_data = row_sums + [0] * (padded_rows - rows)

    # Model the balanced reduction tree.
    while len(reduction_data) > 1:
        next_level = []

        for index in range(0, len(reduction_data), 2):
            value = (
                reduction_data[index]
                + reduction_data[index + 1]
            )

            next_level.append(
                wrap_signed(value, acc_width)
            )

        reduction_data = next_level

    return reduction_data[0]

