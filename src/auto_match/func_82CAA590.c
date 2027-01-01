

extern void fn_82F42F10(unsigned char *, const unsigned char *, int *, int, int);

static __forceinline void expandColumn(unsigned char *destination, const unsigned char *column, int *tmp,
                                       int height, int stride)
{
    int last = height - 4;
    int i;

    tmp[0] = (34 * column[0] - 3 * column[stride * 2] + column[stride * 4] + 16) >> 5;
    tmp[1] = (25 * column[0] + 7 * column[stride * 2] + 16) >> 5;
    tmp[2] =
        (3 * (2 * column[0] - column[stride * 4]) + 28 * column[stride * 2] + column[stride * 6] + 16) >> 5;
    tmp[3] = (2 * (3 * column[stride * 4] + 14 * column[stride * 2] - column[0] + 8)) >> 5;
    for (i = 4; i < last; i += 2) {
        tmp[i] = (3 * (2 * column[(i - 2) * stride] - column[(i + 2) * stride]) + 28 * column[i * stride] +
                  column[(i + 4) * stride] + 16) >>
                 5;
        tmp[i + 1] = (3 * (2 * column[(i + 2) * stride] - column[(i - 2) * stride]) +
                      28 * column[i * stride] + column[(i - 4) * stride] + 16) >>
                     5;
    }
    tmp[last] = (2 * (3 * column[(height - 6) * stride] + 14 * column[(height - 4) * stride] -
                      column[(height - 2) * stride] + 8)) >>
                5;
    tmp[height - 3] = (3 * (2 * column[(height - 2) * stride] - column[(height - 6) * stride]) +
                       28 * column[(height - 4) * stride] + column[(height - 8) * stride] + 16) >>
                      5;
    tmp[height - 2] = (25 * column[(height - 2) * stride] + 7 * column[(height - 4) * stride] + 16) >> 5;
    tmp[height - 1] = (34 * column[(height - 2) * stride] - 3 * column[(height - 4) * stride] +
                       column[(height - 6) * stride] + 16) >>
                      5;
    for (i = 0; i < height; i++) {
        int v = tmp[i];
        if ((unsigned)v > 255)
            v = v < 0 ? 0 : 255;
        destination[i * stride] = (unsigned char)v;
    }
}

void fn_82CAA590(unsigned char *y, unsigned char *u, unsigned char *v, int width, int height, int chromaWidth,
                 int chromaHeight, int stride, int chromaStride, int *tmp)
{
    int i;
    for (i = 0; i < width; i++, y++)
        expandColumn(y, y, tmp, height, stride);
    for (i = 0; i < chromaWidth; i++, u++)
        fn_82F42F10(u, u, tmp, chromaHeight, chromaStride);
    for (i = 0; i < chromaWidth; i++, v++)
        fn_82F42F10(v, v, tmp, chromaHeight, chromaStride);
}
