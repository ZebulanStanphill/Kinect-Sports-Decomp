typedef struct Rect_82A98CC0 {
    int left;
    int top;
    unsigned int right;
    unsigned int bottom;
} Rect_82A98CC0;

typedef struct Point_82A98CC0 {
    int x;
    int y;
} Point_82A98CC0;

extern unsigned char lbl_821A7F10[];

extern void fn_82A94F88(unsigned int format, unsigned int *blockWidth, unsigned int *blockHeight);
extern unsigned int fn_82A94B08(unsigned int width, unsigned int height, unsigned int depth,
                                unsigned int level, unsigned int format, int tiled, unsigned int border,
                                Point_82A98CC0 *offset);
extern void fn_82A98408(unsigned char *dest, unsigned int blocksWide, unsigned int blocksHigh,
                        const Point_82A98CC0 *point, void *source, unsigned int pitch, Rect_82A98CC0 *rect,
                        unsigned int blockSize);

static __forceinline unsigned int Log2Floor(unsigned int value)
{
    return 31 - _CountLeadingZeros(value);
}

static __forceinline unsigned int Log2Ceil(unsigned int value)
{
    return 32 - _CountLeadingZeros(value - 1);
}

void fn_82A98CC0(unsigned int width, unsigned int height, unsigned int level, unsigned int format,
                 unsigned int flags, unsigned char *dest, const Point_82A98CC0 *point, void *source,
                 unsigned int pitch, const Rect_82A98CC0 *rect)
{
    unsigned int blockWidth;
    unsigned int blockHeight;
    unsigned int logWidth;
    unsigned int logHeight;
    unsigned int blockSize;
    unsigned int borderSize;
    unsigned int border;
    int x;
    int y;
    unsigned int blocksWide;
    unsigned int blocksHigh;
    int size;
    unsigned int extent;
    Point_82A98CC0 offset;
    Point_82A98CC0 start;
    Rect_82A98CC0 area;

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
    x = 0;
    start.x = x;
    y = 0;
    start.y = y;
    if (rect != 0) {
        area.left = rect->left >> logWidth;
        area.top = rect->top >> logHeight;
        area.right = (rect->right + blockWidth - 1) >> logWidth;
        area.bottom = (rect->bottom + blockHeight - 1) >> logHeight;
    } else {
        area.left = 0;
        area.top = 0;
        extent = (width - borderSize) >> level;
        if (extent <= 1) {
            extent = 1;
        }
        area.right = (extent + borderSize + blockWidth - 1) >> logWidth;
        extent = (height - borderSize) >> level;
        if (extent <= 1) {
            extent = 1;
        }
        area.bottom = (extent + borderSize + blockHeight - 1) >> logHeight;
    }
    if (point != 0) {
        x = point->x >> logWidth;
        y = point->y >> logHeight;
        point = &start;
        start.x = x;
        start.y = y;
    }
    if (!(flags & 1)) {
        dest -= fn_82A94B08(width, height, 1, level, format, 1, (flags >> 1) & 1, &offset);
        start.x = offset.x + x;
        start.y = offset.y + y;
        point = &start;
    }
    fn_82A98408(dest, blocksWide, blocksHigh, point, source, pitch, &area, blockSize);
}
