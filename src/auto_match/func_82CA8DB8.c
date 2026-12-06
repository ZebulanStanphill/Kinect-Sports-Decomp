extern void fn_82CA8A18(int *row, int count);

static __forceinline void FilterPlane_82CA8DB8(unsigned char *dst, const unsigned char *src, int width,
                                               int height, int stride, int *row)
{
    int x;
    int y;

    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            row[x] = src[x];
        }
        fn_82CA8A18(row, width);
        for (x = 0; x < width; x++) {
            dst[x] = (unsigned char)row[x];
        }
        src += stride;
        dst += stride;
    }
}

void fn_82CA8DB8(const unsigned char *srcY, const unsigned char *srcU, const unsigned char *srcV,
                 unsigned char *dstY, unsigned char *dstU, unsigned char *dstV, int width, int height,
                 int chromaWidth, int chromaHeight, int strideY, int strideUV, int *row)
{
    FilterPlane_82CA8DB8(dstY, srcY, width, height, strideY, row);
    FilterPlane_82CA8DB8(dstU, srcU, chromaWidth, chromaHeight, strideUV, row);
    FilterPlane_82CA8DB8(dstV, srcV, chromaWidth, chromaHeight, strideUV, row);
}
