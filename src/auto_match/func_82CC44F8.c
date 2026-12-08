void fn_82CC44F8(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride, int xFrac,
                 int yFrac, unsigned char rounding, int sizeIndex, int fieldMode)
{
    short temp[17];
    int width = 4 << sizeIndex;
    int height = 1 << ((!fieldMode & sizeIndex) + 2);
    int bias;
    int row;
    int j;
    int a;
    int b;
    int c;

    if (sizeIndex != 0 && sizeIndex != 1 && sizeIndex != 2) {
        return;
    }
    temp[width] = 0;
    bias = 8 - rounding;
    for (row = height; row > 0; row--) {
        for (j = 0; j < width; j += 4) {
            temp[j] = (src[j] << 2) + (src[j + srcStride] - src[j]) * yFrac;
            temp[j + 1] = (src[j + 1] << 2) + (src[j + 1 + srcStride] - src[j + 1]) * yFrac;
            temp[j + 2] = (src[j + 2] << 2) + (src[j + 2 + srcStride] - src[j + 2]) * yFrac;
            temp[j + 3] = (src[j + 3] << 2) + (src[j + 3 + srcStride] - src[j + 3]) * yFrac;
        }
        temp[j] = (src[j] << 2) + (src[j + srcStride] - src[j]) * yFrac;
        for (j = 0; j < width; j += 2) {
            a = temp[j];
            b = temp[j + 1];
            c = temp[j + 2];
            dst[j] = ((b - a) * xFrac + (a << 2) + bias) >> 4;
            dst[j + 1] = ((c - b) * xFrac + (b << 2) + bias) >> 4;
        }
        src += srcStride;
        dst += dstStride;
    }
}
