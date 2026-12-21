/* Copies a planar 4:2:0 frame into a strided output buffer: first the two half-size chroma planes,
   interleaved as U, V byte pairs, then the luma rows two at a time (16 pixels per step, hand-unrolled).
   Every step reads both samples, advances x and then writes them; the 14th unrolled luma step copies
   without the temporaries (COPY_PAIR_DIRECT). */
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

void fn_82CD8158(unsigned char *dst, unsigned char *srcY, unsigned char *srcU, unsigned char *srcV, int width,
                 int height, int strideY, int strideUV, int unused9, int unused10, int dstStride,
                 int pixelStep, int unused13, unsigned char *dstUV)
{
    int x, y;
    unsigned char a, b;
    int uvStride, uvWidth, uvHeight, uvStep;
    int step = pixelStep;
    if ((pixelStep < 0 ? -pixelStep : pixelStep) != 1)
        step = pixelStep >> 1;
    uvWidth = width >> 1;
    uvHeight = height >> 1;
    uvStep = step * 2;
    uvStride = (dstStride >> 1) * 2;
    for (y = 0; y < uvHeight; y++) {
        int o = 0;
        x = 0;
        while (x < uvWidth) {
            a = srcU[y * strideUV + x];
            b = srcV[y * strideUV + x];
            x++;
            dstUV[y * uvStride + o] = a;
            dstUV[y * uvStride + o + 1] = b;
            o += uvStep;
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
