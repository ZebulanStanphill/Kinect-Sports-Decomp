typedef struct Box_82AA5638 {
    unsigned int left;   /* 0x00 */
    unsigned int top;    /* 0x04 */
    unsigned int right;  /* 0x08 */
    unsigned int bottom; /* 0x0c */
    unsigned int front;  /* 0x10 */
    unsigned int back;   /* 0x14 */
} Box_82AA5638;

typedef struct Point3_82AA5638 {
    unsigned int x;
    unsigned int y;
    unsigned int z;
} Point3_82AA5638;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern void fn_82A981D8(void *dst, const void *src, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);

/* Byte offset of texel column x within a tiled volume row whose y/z terms are precomputed. */
static __forceinline int TiledOffset_82AA5638(unsigned int x, unsigned int rowMacro, unsigned int rowMicro,
                                              unsigned int rowBank, unsigned int rowPipe, unsigned int z,
                                              unsigned int rowLow, unsigned int shift)
{
    unsigned int macro = ((((x >> 5) + rowMacro) << shift) << 1) & 0x1FFFFFFE;
    unsigned int micro = (((x & 7) + rowMicro) << shift) >> 6;
    int offset = ((macro + (micro & ~15)) << 1) + (micro & 15) + (z << shift) + rowLow;
    unsigned int bankPipe = ((((x >> 3) + rowBank) % 4) * 2) + rowPipe;

    return ((((((((bankPipe & 1) << 3) + ((offset >> 6) & 7)) << 3) + (bankPipe & ~1)) << 2) +
             (offset & ~0x1FF))
            << 3) +
           (offset & 63);
}

void fn_82AA5638(unsigned char *dst, unsigned int width, unsigned int height, unsigned int depth,
                 const Point3_82AA5638 *dstPoint, const unsigned char *src, unsigned int srcRowPitch,
                 unsigned int srcSlicePitch, const Box_82AA5638 *srcBox, unsigned int bytesPerTexel)
{
    Box_82AA5638 fullBox;
    Point3_82AA5638 origin;
    unsigned int boxWidth;
    unsigned int boxHeight;
    unsigned int boxDepth;
    unsigned int alignedWidth;
    unsigned int alignedHeight;
    const unsigned char *linear;
    unsigned int log2Bpp;
    unsigned int chunk;
    int headEnd;
    int bodyEnd;
    unsigned int headSize;
    unsigned int sliceOffset;
    unsigned int slice;
    unsigned int shift;
    unsigned int row;

    if (srcBox == 0) {
        fullBox.left = 0;
        fullBox.top = 0;
        fullBox.right = width;
        fullBox.bottom = height;
        fullBox.front = 0;
        fullBox.back = depth;
        srcBox = &fullBox;
    }
    boxWidth = srcBox->right - srcBox->left;
    boxHeight = srcBox->bottom - srcBox->top;
    boxDepth = srcBox->back - srcBox->front;
    if (dstPoint == 0) {
        origin.x = 0;
        origin.y = 0;
        origin.z = 0;
        dstPoint = &origin;
    }
    alignedWidth = (width + 31) & ~31;
    alignedHeight = (height + 31) & ~31;
    if (src == dst) {
        unsigned int size =
            (((depth + 3) & ~3) * alignedHeight * alignedWidth * bytesPerTexel + 0xFFF) & ~0xFFF;
        linear = (unsigned char *)fn_8265C940(size, 0x24870000);
        fn_82A981D8((void *)linear, src, size);
    } else {
        linear = src;
    }
    log2Bpp = (bytesPerTexel >> 2) + ((bytesPerTexel >> 1) >> (bytesPerTexel >> 2));
    shift = log2Bpp + 6;
    chunk = 1 << ((bytesPerTexel >> 4) - (bytesPerTexel >> 2) + 3);
    headEnd = ((dstPoint->x + chunk) & ~(chunk - 1)) - dstPoint->x;
    bodyEnd = ((dstPoint->x + boxWidth) & ~((1 << ((bytesPerTexel >> 4) - (bytesPerTexel >> 2) + 3)) - 1)) -
              dstPoint->x;
    headSize = (headEnd > boxWidth ? boxWidth : headEnd) << log2Bpp;
    sliceOffset = srcBox->front * srcSlicePitch;
    for (slice = 0; slice < boxDepth; slice++) {
        unsigned int z = dstPoint->z + slice;
        unsigned int sliceTile = z >> 2;
        unsigned int sliceMacro = (alignedHeight >> 4) * sliceTile;
        unsigned int z3 = z & 3;

        for (row = 0; row < boxHeight; row++) {
            unsigned int y = row + dstPoint->y;
            unsigned int rowMicro = (y & 6) << 2;
            unsigned int rowMacro = ((y >> 4) + sliceMacro) * (alignedWidth >> 5);
            unsigned int rowPipe = ((y >> 3) + sliceTile) & 1;
            unsigned int rowBank = rowPipe << 1;
            unsigned int rowLow = (y & 1) << 4;
            unsigned int rowOffset = (srcBox->top + row) * srcRowPitch + sliceOffset;
            int x;

            memcpy(dst + TiledOffset_82AA5638(dstPoint->x, rowMacro, rowMicro, rowBank, rowPipe, z3, rowLow,
                                              shift),
                   linear + rowOffset + (srcBox->left << log2Bpp), headSize);
            for (x = headEnd; x < bodyEnd; x += chunk) {
                memcpy(dst + TiledOffset_82AA5638(dstPoint->x + x, rowMacro, rowMicro, rowBank, rowPipe, z3,
                                                  rowLow, shift),
                       linear + rowOffset + ((srcBox->left + x) << log2Bpp), chunk << log2Bpp);
            }
            if (x < boxWidth) {
                memcpy(dst + TiledOffset_82AA5638(dstPoint->x + x, rowMacro, rowMicro, rowBank, rowPipe, z3,
                                                  rowLow, shift),
                       linear + rowOffset + ((srcBox->left + x) << log2Bpp), (boxWidth - x) << log2Bpp);
            }
        }
        sliceOffset += srcSlicePitch;
    }
    if (src == dst) {
        fn_8265C990((void *)linear, 0x24870000);
    }
}
