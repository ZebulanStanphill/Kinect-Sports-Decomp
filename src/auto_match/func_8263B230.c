typedef struct FormatInfo_8263B230 {
    unsigned char flags;
    unsigned char bitsPerPixel;
} FormatInfo_8263B230;

extern const FormatInfo_8263B230 lbl_821CBFB0[];
extern void fn_8263AB38(unsigned int format, unsigned int *blockWidth, unsigned int *blockHeight);

static __forceinline unsigned int Log2Ceiling(unsigned int value)
{
    return 32 - _CountLeadingZeros(value - 1);
}

unsigned int fn_8263B230(unsigned int level, unsigned int width, unsigned int height, unsigned int depth,
                         unsigned int rowPitch, unsigned int slicePitch, unsigned int format, unsigned int *x,
                         unsigned int *y, unsigned int *z)
{
    unsigned int blockWidth;
    unsigned int blockHeight;
    unsigned int size[2];
    unsigned int offset[3] = {0};
    unsigned int bitsPerPixel;
    unsigned int log2Width;
    unsigned int log2Height;
    unsigned int log2Depth;
    unsigned int index;

    bitsPerPixel = lbl_821CBFB0[format].bitsPerPixel;
    fn_8263AB38(format, &blockWidth, &blockHeight);
    log2Width = Log2Ceiling(width);
    log2Height = Log2Ceiling(height);
    log2Depth = Log2Ceiling(depth);
    index = log2Height < log2Width;
    size[0] = 1 << log2Width;
    size[1] = 1 << log2Height;
    if (level < 3) {
        offset[index] = 16 >> level;
    } else {
        offset[index ^ 1] = size[index ^ 1] >> (level - 2);
        if (offset[index ^ 1] < 4) {
            unsigned int slices = log2Depth - level;

            if (slices <= 1) {
                slices = 1;
            }
            offset[2] = slices << 2;
        }
    }
    *x = offset[0] / blockWidth;
    *y = offset[1] / blockHeight;
    *z = offset[2];
    return ((blockWidth * bitsPerPixel * offset[0]) >> 3) + offset[1] * rowPitch + offset[2] * slicePitch;
}
