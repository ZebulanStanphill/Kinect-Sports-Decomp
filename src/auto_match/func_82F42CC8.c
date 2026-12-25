extern void fn_82F42B58(unsigned char *dst, const unsigned char *src, int *temp, int count);

void fn_82F42CC8(const unsigned char *srcY, const unsigned char *srcU, const unsigned char *srcV,
                 unsigned char *dstY, unsigned char *dstU, unsigned char *dstV, int width, int height,
                 int chromaWidth, int chromaHeight, int lumaStride, int chromaStride, int *temp)
{
    int x;
    const unsigned char *source;
    unsigned char *dest;
    int y;
    int sum;

    source = srcY;
    dest = dstY;
    for (y = 0; y < height; y++) {
        sum = (source[0] + source[1]) * 14 + source[2] + source[0];
        temp[0] = ((sum << 2) + sum - (source[3] + source[1]) * 11 + 64) >> 7;
        for (x = 2; x < width - 2; x += 2) {
            sum = (source[x] + source[x + 1]) * 14 + source[x + 2] + source[x - 1];
            temp[x] = ((sum << 2) + sum - (source[x + 3] + source[x - 2]) * 11 + 64) >> 7;
        }
        sum = (source[width - 2] + source[width - 1]) * 14 + source[width - 3] + source[width - 1];
        temp[width - 2] = ((sum << 2) + sum - (source[width - 4] + source[width - 2]) * 11 + 64) >> 7;
        for (x = 0; x < width; x += 2) {
            int value = temp[x];
            int clamped = (unsigned int)value > 255 ? (value < 0 ? 0 : 255) : value;
            dest[x + 1] = 0;
            dest[x] = (unsigned char)clamped;
        }
        source += lumaStride;
        dest += lumaStride;
    }
    source = srcU;
    dest = dstU;
    for (y = 0; y < chromaHeight; y++) {
        fn_82F42B58(dest, source, temp, chromaWidth);
        source += chromaStride;
        dest += chromaStride;
    }
    source = srcV;
    dest = dstV;
    for (y = 0; y < chromaHeight; y++) {
        fn_82F42B58(dest, source, temp, chromaWidth);
        source += chromaStride;
        dest += chromaStride;
    }
}
