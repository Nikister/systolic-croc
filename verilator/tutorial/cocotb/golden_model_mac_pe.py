
class MacPeReference:
    """
    Golden reference model for mac_pe_nm.

    Models:
      - Unsigned pixel input
      - Signed coefficient input
      - Signed partial sum input
      - Fixed-width signed accumulator output
      - One-cycle valid propagation
      - Output hold when valid_in is low
      - Active-high reset behavior
    """

    def __init__(
        self,
        pixel_width=8,
        coeff_width=8,
        acc_width=32
    ):
        self.pixel_width = pixel_width
        self.coeff_width = coeff_width
        self.acc_width = acc_width

        self.reset()

    @staticmethod
    def to_signed(value, width):
        """Interpret a fixed-width bit pattern as a signed integer."""
        mask = (1 << width) - 1
        value &= mask

        sign_bit = 1 << (width - 1)

        if value & sign_bit:
            value -= (1 << width)

        return value

    @staticmethod
    def wrap_signed(value, width):
        """Wrap an integer to a signed fixed-width representation."""
        mask = (1 << width) - 1
        value &= mask

        return MacPeReference.to_signed(value, width)

    def reset(self):
        """Model the asynchronous reset state."""
        self.partial_sum_out = 0
        self.valid_out = 0

    def step(
        self,
        valid_in,
        pixel_in,
        coeff_in,
        partial_sum_in
    ):
        """
        Model one rising clock edge.

        Returns:
            (valid_out, partial_sum_out)
        """

        self.valid_out = int(bool(valid_in))

        if valid_in:
            # Interpret inputs according to their declared widths.
            pixel = pixel_in & ((1 << self.pixel_width) - 1)

            coeff = self.to_signed(
                coeff_in,
                self.coeff_width
            )

            partial_sum = self.to_signed(
                partial_sum_in,
                self.acc_width
            )

            # Python integer arithmetic avoids intermediate overflow.
            product = pixel * coeff
            result = partial_sum + product

            # Match the fixed-width hardware accumulator.
            self.partial_sum_out = self.wrap_signed(
                result,
                self.acc_width
            )

        # When valid_in == 0, partial_sum_out holds its value.

        return self.valid_out, self.partial_sum_out

