typedef struct Rect_82A987D8 {
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
} Rect_82A987D8;

typedef struct Point_82A987D8 {
    unsigned int x;
    unsigned int y;
} Point_82A987D8;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern void fn_82A981D8(void *dst, const void *src, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);

/* Copy a contiguous run using the current row's precomputed tiling terms. */
#define COPY_TILED_RUN(startX, byteCount)                                                                    \
    do {                                                                                                     \
        unsigned int col = srcRect->left + (startX);                                                         \
        unsigned int macro = (((col >> 5) + rowMacro) << shift) & 0x1FFFFFFF;                                \
        unsigned int micro = (((col & 7) + rowMicro) << shift) >> 6;                                         \
        int offset = ((macro + (micro & ~15)) << 1) + (micro & 15) + rowMid + rowLow;                        \
        unsigned int bankPipe = ((((col >> 3) + rowBank) % 4) * 2) + rowPipe;                                \
        int tileOffset = ((((((((bankPipe & 1) << 3) + ((offset >> 6) & 7)) << 3) + (bankPipe & ~1)) << 2) + \
                           (offset & ~0x1FF))                                                                \
                          << 3) +                                                                            \
                         (offset & 63);                                                                      \
        memcpy(dst + rowOffset + ((dstPoint->x + (startX)) << log2Bpp), tiled + tileOffset, (byteCount));    \
    } while (0)

void fn_82A987D8(unsigned char *dst, unsigned int dstPitch, const Point_82A987D8 *dstPoint,
                 const unsigned char *src, unsigned int width, unsigned int height,
                 const Rect_82A987D8 *srcRect, unsigned int bytesPerTexel)
{
    Rect_82A987D8 fullRect;
    Point_82A987D8 origin;
    unsigned int rectWidth;
    unsigned int rectHeight;
    unsigned int alignedWidth;
    const unsigned char *tiled;
    unsigned int log2Bpp;
    unsigned int chunk;
    int headEnd;
    int bodyEnd;
    unsigned int headSize;
    unsigned int shift;
    unsigned int row;

    if (srcRect == 0) {
        fullRect.left = 0;
        fullRect.top = 0;
        fullRect.right = width;
        fullRect.bottom = height;
        srcRect = &fullRect;
    }
    rectWidth = srcRect->right - srcRect->left;
    rectHeight = srcRect->bottom - srcRect->top;
    if (dstPoint == 0) {
        origin.x = 0;
        origin.y = 0;
        dstPoint = &origin;
    }
    alignedWidth = (width + 31) & ~31;
    if (src == dst) {
        unsigned int size = (((((height + 31) & ~31) * alignedWidth) * bytesPerTexel) + 0xFFF) & ~0xFFF;
        unsigned char *copy = fn_8265C940(size, 0x24870000);
        fn_82A981D8(copy, src, size);
        tiled = copy;
    } else {
        tiled = src;
    }
    row = 0;
    log2Bpp = (bytesPerTexel >> 2) + ((bytesPerTexel >> 1) >> (bytesPerTexel >> 2));
    shift = log2Bpp + 6;
    bodyEnd =
        ((srcRect->left + rectWidth) & ~((1 << ((bytesPerTexel >> 4) - (bytesPerTexel >> 2) + 3)) - 1)) -
        srcRect->left;
    chunk = 1 << ((bytesPerTexel >> 4) - (bytesPerTexel >> 2) + 3);
    headEnd = ((srcRect->left + chunk) & ~(chunk - 1)) - srcRect->left;
    headSize = (headEnd > rectWidth ? rectWidth : headEnd) << log2Bpp;
    for (; row < rectHeight; row++) {
        unsigned int y = srcRect->top + row;
        unsigned int rowMicro = (y & 6) << 2;
        unsigned int rowMacro = (y >> 5) * (alignedWidth >> 5);
        unsigned int rowBank = (y >> 2) & 2;
        unsigned int rowMid;
        unsigned int rowLow = (y & 1) << 4;
        unsigned int rowPipe = (y >> 4) & 1;
        unsigned int rowOffset = (dstPoint->y + row) * dstPitch;
        int x;

        rowMid = ((y >> 3) & 1) << shift;
        COPY_TILED_RUN(0, headSize);
        for (x = headEnd; x < bodyEnd; x += chunk) {
            COPY_TILED_RUN(x, chunk << log2Bpp);
        }
        if (x < rectWidth) {
            COPY_TILED_RUN(x, (rectWidth - x) << log2Bpp);
        }
    }
    if (src == dst) {
        fn_8265C990((void *)tiled, 0x24870000);
    }
}

#undef COPY_TILED_RUN
