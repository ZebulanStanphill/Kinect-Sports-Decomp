void fn_82CD7760(unsigned char *dst, const unsigned char *src, int srcStride, int dstStride, int width,
                 int height)
{
    int pitch = dstStride / 4;
    unsigned int *base = (unsigned int *)(dst - 3);
    int tile, x, y;
    for (tile = 0; tile < height - 31; tile += 32) {
        unsigned int *out = base - tile / 4;
        for (x = 0; x < width - 3; x += 4) {
            const unsigned char *row = src + tile * srcStride + x;
            unsigned int *end = out - 8;
            while (out > end) {
                unsigned int a = *(const unsigned int *)row;
                unsigned int b = *(const unsigned int *)(row += srcStride);
                unsigned int c = *(const unsigned int *)(row += srcStride);
                unsigned int d = *(const unsigned int *)(row += srcStride);
                row += srcStride;
                out += pitch * 3;
                *out = (a & 0xff000000) | ((b & 0xff000000) >> 8) | ((c & 0xff000000) >> 16) | (d >> 24);
                out -= pitch;
                *out =
                    ((a & 0xff0000) << 8) | (b & 0xff0000) | ((c & 0xff0000) >> 8) | ((d & 0xff0000) >> 16);
                out -= pitch;
                *out = ((a & 0xff00) << 16) | ((b & 0xff00) << 8) | (c & 0xff00) | ((d & 0xff00) >> 8);
                out -= pitch;
                *out-- = (a << 24) | ((b & 255) << 16) | ((c & 255) << 8) | (d & 255);
            }
            out += 4 * (pitch + 2);
        }
        for (; x < width; x++) {
            int off = x * dstStride;
            for (y = tile; y < tile + 32; y += 4) {
                base[(off - y) / 4] = ((unsigned int)src[y * srcStride + x] << 24) |
                                      (src[(y + 1) * srcStride + x] << 16) |
                                      (src[(y + 2) * srcStride + x] << 8) | src[(y + 3) * srcStride + x];
            }
        }
    }
    for (x = 0; x < width; x++) {
        unsigned char *p = dst + x * dstStride;
        for (y = tile; y < height; y++)
            p[-y] = src[y * srcStride + x];
    }
}
