extern void fn_82F09B38(short *coefficients, int source, int size, int maximum);

static __forceinline int Clamp_82F09320(int value)
{
    if (value < 0) {
        return 0;
    }
    if (value > 0xff) {
        return 0xff;
    }
    return value;
}

void fn_82F09320(unsigned char *dst, int stride, int src)
{
    short block[8][8];
    int row;
    int column;

    fn_82F09B38(block[0], src, 8, 0xff);
    for (row = 0; row < 8; row++) {
        for (column = 0; column < 8; column++) {
            dst[column] = (unsigned char)Clamp_82F09320(block[row][column]);
        }
        dst += stride;
    }
}
