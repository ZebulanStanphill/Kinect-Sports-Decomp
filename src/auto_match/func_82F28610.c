void fn_82F28610(unsigned char *src1, int stride1, unsigned char *src2, int stride2, unsigned char *dst,
                 int dstStride, int width, int height)
{
    int x;
    int y;

    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            dst[x] = (unsigned char)((src1[x] + src2[x] + 1) >> 1);
        }
        src1 += stride1;
        src2 += stride2;
        dst += dstStride;
    }
}
