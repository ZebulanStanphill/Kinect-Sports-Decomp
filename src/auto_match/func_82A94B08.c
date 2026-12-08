typedef struct FormatInfo_82A94B08 {
    unsigned char flags;        /* 0x0 */
    unsigned char bitsPerPixel; /* 0x1 */
} FormatInfo_82A94B08;

typedef struct MipTail_82A94B08 {
    unsigned int offset; /* 0x0 */
    unsigned int x;      /* 0x4 */
    unsigned int y;      /* 0x8 */
} MipTail_82A94B08;

extern const FormatInfo_82A94B08 lbl_821CBFB0[64];

extern void fn_8263AC58(unsigned int *width, unsigned int *height, unsigned int *depth, unsigned int bitsPerPixel,
                        unsigned int format, int isTexture, unsigned int flags);
extern unsigned int fn_8263B230(unsigned int level, unsigned int width, unsigned int height, unsigned int depth,
                                unsigned int pitch, unsigned int sliceSize, unsigned int format,
                                unsigned int *offset, unsigned int *x, unsigned int *y);


static __inline int Log2Ceiling_82A94B08(unsigned int value, int border)
{
    return border + 32 - _CountLeadingZeros(value - border * 2 - 1);
}

static __inline int GetMipTailLevel_82A94B08(unsigned int width, unsigned int height, int border)
{
    int logWidth;
    int logHeight;
    int level;

    logWidth = Log2Ceiling_82A94B08(width, border);
    logHeight = Log2Ceiling_82A94B08(height, border);
    if (logWidth >= logHeight) {
        logWidth = logHeight;
    }
    level = logWidth - 4;
    return (level > 0) ? level : 0;
}

unsigned int fn_82A94B08(unsigned int width, unsigned int height, unsigned int depth, unsigned int level,
                         unsigned int format, unsigned int flags, int hasBorder, MipTail_82A94B08 *tail)
{
    int border;
    int logWidth;
    int logHeight;
    int logDepth;
    int tailLevel;
    int depthShift;
    unsigned int tailWidth;
    unsigned int tailHeight;
    unsigned int tailDepth;
    unsigned int alignedWidth;
    unsigned int alignedHeight;
    unsigned int alignedDepth;
    unsigned int bitsPerPixel;
    unsigned int pitch;
    unsigned int sliceSize;
    unsigned int y;
    unsigned int x;
    unsigned int offset;
    unsigned int result;

    border = (hasBorder == 0) ^ 1;
    tailLevel = GetMipTailLevel_82A94B08(width, height, border);
    if (level < (unsigned int)tailLevel) {
        offset = 0;
        result = 0;
        tail->x = 0;
        tail->y = 0;
    } else {
        logWidth = Log2Ceiling_82A94B08(width, border);
        logHeight = Log2Ceiling_82A94B08(height, border);
        if (depth > 1) {
            logDepth = Log2Ceiling_82A94B08(depth, border);
        } else {
            logDepth = 0;
        }
        depthShift = logDepth - tailLevel;
        depthShift = (depthShift > 0) ? depthShift : 0;
        tailWidth = 1 << (logWidth - tailLevel);
        tailHeight = 1 << (logHeight - tailLevel);
        tailDepth = 1 << depthShift;
        alignedWidth = tailWidth;
        alignedHeight = tailHeight;
        alignedDepth = tailDepth;
        bitsPerPixel = lbl_821CBFB0[format].bitsPerPixel;
        fn_8263AC58(&alignedWidth, &alignedHeight, &alignedDepth, bitsPerPixel, format, 1, flags);
        pitch = (alignedWidth * bitsPerPixel) >> 3;
        sliceSize = pitch * alignedHeight;
        if (depth <= 1) {
            sliceSize = (sliceSize + 0xfff) & ~0xfff;
        }
        result = fn_8263B230(level - tailLevel, tailWidth, tailHeight, tailDepth, pitch, sliceSize, format, &offset,
                             &x, &y);
        tail->x = x;
        tail->y = y;
    }
    tail->offset = offset;
    return result;
}
