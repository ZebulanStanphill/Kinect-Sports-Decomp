typedef struct Rect_82A98408 {
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
} Rect_82A98408;

typedef struct Point_82A98408 {
    unsigned int x;
    unsigned int y;
} Point_82A98408;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern void fn_82A981D8(void *dst, const void *src, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);

/* Byte offset of texel column x within a tiled row whose y-dependent terms are precomputed. */
static __forceinline int TiledOffset_82A98408(unsigned int x, unsigned int rowMacro, unsigned int rowMicro,
                                              unsigned int rowBank, unsigned int rowMid, unsigned int rowLow,
                                              unsigned int rowPipe, unsigned int shift)
{
    unsigned int macro = (((x >> 5) + rowMacro) << shift) & 0x1FFFFFFF;
    unsigned int micro = (((x & 7) + rowMicro) << shift) >> 6;
    int offset = ((macro + (micro & ~15)) << 1) + (micro & 15) + rowMid + rowLow;
    unsigned int bankPipe = ((((x >> 3) + rowBank) % 4) * 2) + rowPipe;

    return ((((((((bankPipe & 1) << 3) + ((offset >> 6) & 7)) << 3) + (bankPipe & ~1)) << 2) +
             (offset & ~0x1FF))
            << 3) +
           (offset & 63);
}

void fn_82A98408(unsigned char *dst, unsigned int width, unsigned int height, const Point_82A98408 *dstPoint,
                 const unsigned char *src, unsigned int srcPitch, const Rect_82A98408 *srcRect,
                 unsigned int bytesPerTexel)
{
    Rect_82A98408 fullRect;
    Point_82A98408 origin;
    unsigned int rectWidth;
    unsigned int rectHeight;
    unsigned int alignedWidth;
    const unsigned char *linear;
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
        linear = copy;
    } else {
        linear = src;
    }
    chunk = 1 << ((bytesPerTexel >> 4) - (bytesPerTexel >> 2) + 3);
    log2Bpp = (bytesPerTexel >> 2) + ((bytesPerTexel >> 1) >> (bytesPerTexel >> 2));
    shift = log2Bpp + 6;
    headEnd = ((dstPoint->x + chunk) & ~(chunk - 1)) - dstPoint->x;
    bodyEnd = ((dstPoint->x + rectWidth) & ~((1 << ((bytesPerTexel >> 4) - (bytesPerTexel >> 2) + 3)) - 1)) -
              dstPoint->x;
    headSize = (headEnd > rectWidth ? rectWidth : headEnd) << log2Bpp;
    row = 0;
    for (; row < rectHeight; row++) {
        unsigned int y = dstPoint->y + row;
        unsigned int rowMicro = (y & 6) << 2;
        unsigned int rowMacro = (y >> 5) * (alignedWidth >> 5);
        unsigned int rowBank = (y >> 2) & 2;
        unsigned int rowMid;
        unsigned int rowLow = (y & 1) << 4;
        unsigned int rowPipe = (y >> 4) & 1;
        unsigned int rowOffset = (srcRect->top + row) * srcPitch;
        int x;

        rowMid = ((y >> 3) & 1) << shift;
        memcpy(dst + TiledOffset_82A98408(dstPoint->x, rowMacro, rowMicro, rowBank, rowMid, rowLow, rowPipe,
                                          shift),
               linear + rowOffset + (srcRect->left << log2Bpp), headSize);
        for (x = headEnd; x < bodyEnd; x += chunk) {
            memcpy(dst + TiledOffset_82A98408(dstPoint->x + x, rowMacro, rowMicro, rowBank, rowMid, rowLow,
                                              rowPipe, shift),
                   linear + rowOffset + ((srcRect->left + x) << log2Bpp), chunk << log2Bpp);
        }
        if (x < rectWidth) {
            memcpy(dst + TiledOffset_82A98408(dstPoint->x + x, rowMacro, rowMicro, rowBank, rowMid, rowLow,
                                              rowPipe, shift),
                   linear + rowOffset + ((srcRect->left + x) << log2Bpp), (rectWidth - x) << log2Bpp);
        }
    }
    if (src == dst) {
        fn_8265C990((void *)linear, 0x24870000);
    }
}
