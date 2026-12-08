void fn_82F41ED8(const unsigned char *src, int width, int srcStride, unsigned char *dst, int dstStride,
                 int height)
{
    int rows = height >> 2;
    int columns = ((width + 15) >> 4) * 4;
    int y;
    int x;
    for (y = 0; y < rows; y++) {
        const unsigned char *row0 = src;
        const unsigned char *row1 = src + srcStride;
        const unsigned char *row2 = src + srcStride * 2;
        const unsigned char *row3 = src + srcStride * 3;
        for (x = 0; x < columns; x++) {
            dst[x] = (unsigned char)((row0[0] + row0[1] + row0[2] + row0[3] + row1[0] + row1[1] + row1[2]
                                      + row1[3] + row2[0] + row2[1] + row2[2] + row2[3] + row3[0] + row3[1]
                                      + row3[2] + row3[3] + 8)
                                     >> 4);
            row0 += 4;
            row1 += 4;
            row2 += 4;
            row3 += 4;
        }
        dst += dstStride;
        src += srcStride * 4;
    }
}
