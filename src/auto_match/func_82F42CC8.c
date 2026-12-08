extern void fn_82F42B58(unsigned char *dst, const unsigned char *src, int *temp);

void fn_82F42CC8(const unsigned char *srcY, const unsigned char *srcU, const unsigned char *srcV,
                 unsigned char *dstY, unsigned char *dstU, unsigned char *dstV, int width, int height,
                 int chromaWidth, int chromaHeight, int lumaStride, int chromaStride, int *temp)
{
    int x;
    int y;
    int sum;

    for (y = 0; y < height; y++) {
        sum = (srcY[0] + srcY[1]) * 14 + srcY[2] + srcY[0];
        temp[0] = ((sum << 2) + sum - (srcY[3] + srcY[1]) * 11 + 64) >> 7;
        for (x = 2; x < width - 2; x += 2) {
            sum = (srcY[x] + srcY[x + 1]) * 14 + srcY[x + 2] + srcY[x - 1];
            temp[x] = ((sum << 2) + sum - (srcY[x + 3] + srcY[x - 2]) * 11 + 64) >> 7;
        }
        sum = (srcY[width - 2] + srcY[width - 1]) * 14 + srcY[width - 3] + srcY[width - 1];
        temp[width - 2] = ((sum << 2) + sum - (srcY[width - 4] + srcY[width - 2]) * 11 + 64) >> 7;
        for (x = 0; x < width; x += 2) {
            int value = temp[x];
            if ((unsigned int)value > 255) {
                value = value < 0 ? 0 : 255;
            }
            dstY[x + 1] = 0;
            dstY[x] = (unsigned char)value;
        }
        srcY += lumaStride;
        dstY += lumaStride;
    }
    for (y = 0; y < chromaHeight; y++) {
        fn_82F42B58(dstU, srcU, temp);
        srcU += chromaStride;
        dstU += chromaStride;
    }
    for (y = 0; y < chromaHeight; y++) {
        fn_82F42B58(dstV, srcV, temp);
        srcV += chromaStride;
        dstV += chromaStride;
    }
}
