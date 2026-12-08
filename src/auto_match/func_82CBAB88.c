void fn_82CBAB88(const unsigned char *source, int sourceStride, unsigned char *destination,
                 int destinationStride, const short *taps, int shift, int rounding)
{
    int row;
    int x;
    int value;

    for (row = 8; row != 0; row--) {
        for (x = 0; x < 8; x++) {
            const unsigned char *p = source + x;

            value = (taps[0] * p[-1] + taps[1] * p[0] + taps[2] * p[1] + taps[3] * p[2] + rounding) >> shift;
            if (value < 0) {
                value = 0;
            } else if (value > 0xff) {
                value = 0xff;
            }
            destination[x] = value;
        }
        source += sourceStride;
        destination += destinationStride;
    }
}
