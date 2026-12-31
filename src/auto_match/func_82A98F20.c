typedef struct Rect_82A98F20 {
    int left;
    int top;
    unsigned int right;
    unsigned int bottom;
} Rect_82A98F20;

typedef struct Point_82A98F20 {
    int x;
    int y;
} Point_82A98F20;

extern unsigned char lbl_821A7F10[];

extern void fn_82A94F88(unsigned int format, unsigned int *blockWidth, unsigned int *blockHeight);
extern unsigned int fn_82A94B08(unsigned int width, unsigned int height, unsigned int depth,
                                unsigned int level, unsigned int format, int tiled, unsigned int border,
                                Point_82A98F20 *offset);
extern void fn_82A987D8(void *dest, unsigned int pitch, const Point_82A98F20 *point, unsigned char *source,
                        unsigned int blocksWide, unsigned int blocksHigh, Rect_82A98F20 *rect,
                        unsigned int blockSize);

static __forceinline unsigned int Log2Floor(unsigned int value)
{
    return 31 - _CountLeadingZeros(value);
}

static __forceinline unsigned int Log2Ceil(unsigned int value)
{
    return 32 - _CountLeadingZeros(value - 1);
}

void fn_82A98F20(unsigned int width, unsigned int height, unsigned int level, unsigned int format,
                 unsigned int flags, void *dest, unsigned int pitch, const Point_82A98F20 *point,
                 unsigned char *source, const Rect_82A98F20 *rect)
{
    unsigned int blockWidth;
    unsigned int blockHeight;
    unsigned int logWidth;
    unsigned int logHeight;
    unsigned int blockSize;
    unsigned int borderSize;
    unsigned int border;
    unsigned int blocksWide;
    unsigned int blocksHigh;
    int size;
    unsigned int extent;
    unsigned int tail;
    int left;
    int top;
    unsigned int right;
    unsigned int bottom;
    Point_82A98F20 offset;
    Point_82A98F20 start;
    Rect_82A98F20 area;

    fn_82A94F88(format, &blockWidth, &blockHeight);
    logWidth = Log2Floor(blockWidth);
    logHeight = Log2Floor(blockHeight);
    blockSize = ((unsigned int)lbl_821A7F10[format] << (logWidth + logHeight)) >> 3;
    borderSize = flags & 2;
    border = borderSize >> 1;
    if (level != 0) {
        size = (1 << (Log2Ceil(width - borderSize) + border)) >> level;
        blocksWide = ((size > 1 ? size : 1) + blockWidth - 1) >> logWidth;
        size = (1 << (Log2Ceil(height - borderSize) + border)) >> level;
        blocksHigh = ((size > 1 ? size : 1) + blockHeight - 1) >> logHeight;
    } else {
        blocksWide = (blockWidth + width - 1) >> logWidth;
        blocksHigh = (blockHeight + height - 1) >> logHeight;
    }
    if (point != 0) {
        int x = point->x >> logWidth;
        int y = point->y >> logHeight;
        point = &start;
        start.x = x;
        start.y = y;
    }
    if (rect != 0) {
        left = rect->left >> logWidth;
        top = rect->top >> logHeight;
        right = (rect->right + blockWidth - 1) >> logWidth;
        bottom = (rect->bottom + blockHeight - 1) >> logHeight;
        area.left = left;
        area.top = top;
        area.right = right;
        area.bottom = bottom;
    } else {
        left = 0;
        area.left = left;
        top = 0;
        area.top = top;
        extent = (width - borderSize) >> level;
        if (extent <= 1) {
            extent = 1;
        }
        right = (extent + borderSize + blockWidth - 1) >> logWidth;
        area.right = right;
        extent = (height - borderSize) >> level;
        if (extent <= 1) {
            extent = 1;
        }
        bottom = (extent + borderSize + blockHeight - 1) >> logHeight;
        area.bottom = bottom;
    }
    if (!(flags & 1)) {
        tail = fn_82A94B08(width, height, 1, level, format, 1, (flags >> 1) & 1, &offset);
        area.left = offset.x + left;
        area.top = offset.y + top;
        area.right = offset.x + right;
        source -= tail;
        area.bottom = offset.y + bottom;
    }
    fn_82A987D8(dest, pitch, point, source, blocksWide, blocksHigh, &area, blockSize);
}
