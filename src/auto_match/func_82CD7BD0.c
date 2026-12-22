/* Copies a frame into a strided output buffer: the luma rows two at a time
   (hand-unrolled 16 pixels per step), the half-size chroma planes before them.
   The original's 14th unrolled step copies without temporaries
   (COPY_PAIR_DIRECT); every other step loads both rows first. */
#define COPY_PAIR(y)                                                                                         \
    a = srcY[(y) * strideY + x];                                                                             \
    b = srcY[((y) + 1) * strideY + x];                                                                       \
    x++;                                                                                                     \
    dst[(y) * dstStride + o] = a;                                                                            \
    dst[((y) + 1) * dstStride + o] = b;                                                                      \
    o += pixelStep

#define COPY_PAIR_DIRECT(y)                                                                                  \
    dst[(y) * dstStride + o] = srcY[(y) * strideY + x];                                                      \
    dst[((y) + 1) * dstStride + o] = srcY[((y) + 1) * strideY + x];                                          \
    x++;                                                                                                     \
    o += pixelStep

void fn_82CD7BD0(unsigned char *dst, unsigned char *srcY, unsigned char *srcU, unsigned char *srcV, int width,
                 int height, int strideY, int strideUV, int unused9, int unused10, int dstStride,
                 int pixelStep, int unused13, unsigned char *dstU, unsigned char *dstV)
{
    int x, y;
    unsigned char a, b;
    int uvStride, uvWidth, uvHeight;
    int step = pixelStep;
    if ((pixelStep < 0 ? -pixelStep : pixelStep) != 1)
        step = pixelStep >> 1;
    uvStride = dstStride >> 1;
    uvWidth = width >> 1;
    uvHeight = height >> 1;
    for (y = 0; y < uvHeight; y++) {
        int o = 0;
        x = 0;
        while (x < uvWidth) {
            a = srcU[y * strideUV + x];
            b = srcV[y * strideUV + x];
            x++;
            dstU[y * uvStride + o] = a;
            dstV[y * uvStride + o] = b;
            o += step;
        }
    }
    for (y = 0; y < height; y += 2) {
        int o = 0;
        x = 0;
        while (x < width - 16) {
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
            COPY_PAIR_DIRECT(y);
            COPY_PAIR(y);
            COPY_PAIR(y);
        }
        while (x < width) {
            COPY_PAIR(y);
        }
    }
}
