typedef struct Block_830F2798 {
    unsigned int flags;
    int data[5];
} Block_830F2798;

typedef struct Image_830F2798 {
    char reserved[0x32];
    unsigned short width;
    char padding34[0x16];
    unsigned short lumaStride;
    unsigned short chromaStride;
} Image_830F2798;

typedef struct Planes_830F2798 {
    char reserved[0xdc];
    unsigned int luma;
    unsigned int chroma;
    unsigned int lumaStride;
    unsigned int chromaStride;
    char paddingec[0x24];
    Block_830F2798 *blocks;
    char padding114[0xdac];
    unsigned int lumaOffset;
    unsigned int firstOffset;
    unsigned int secondOffset;
    unsigned int enabled;
    unsigned int extraFirst;
    unsigned int extraSecond;
    char paddinged8[0xc];
    unsigned int extraLuma;
} Planes_830F2798;

typedef void BlockDecoder_830F2798(Image_830F2798 *, unsigned int, unsigned int, unsigned int, unsigned int,
                                   unsigned int, unsigned int, unsigned int, unsigned int);
extern BlockDecoder_830F2798 fn_830EFAB8;
extern BlockDecoder_830F2798 fn_830EFF58;
extern BlockDecoder_830F2798 fn_830F0790;
extern BlockDecoder_830F2798 fn_830F1780;

int fn_830F2798(Planes_830F2798 *planes, Image_830F2798 *image, int unused1, int unused2, unsigned int row,
                unsigned int end)
{
    unsigned int luma = planes->lumaOffset + planes->luma;
    unsigned int chroma = planes->chroma;
    unsigned int first = planes->firstOffset + chroma;
    unsigned int second = planes->secondOffset + chroma;
    unsigned int extraFirst = planes->extraFirst;
    unsigned int extraSecond = planes->extraSecond;
    unsigned int extraLuma = planes->extraLuma;
    unsigned int enabled = planes->enabled;
    Block_830F2798 *block = planes->blocks;
    unsigned int width;
    unsigned int lumaStart;
    unsigned int chromaStart;

    if (!enabled || !extraFirst || !extraSecond) {
        return 1;
    }
    width = image->width >> 1;
    lumaStart = (image->lumaStride * 16) * row;
    chromaStart = (image->chromaStride * 8) * row;
    block += width * row;
    luma += lumaStart;
    first += chromaStart;
    second += chromaStart;
    extraLuma += lumaStart;
    extraFirst += chroma + chromaStart;
    extraSecond += chroma + chromaStart;
    for (; row < end; ++row) {
        unsigned int col;
        unsigned int l = luma;
        unsigned int c = first;
        for (col = 0; col < width; ++col, ++block, l += 16, c += 8) {
            unsigned int type = (block->flags >> 8) & 7;
            unsigned int x = l + (extraLuma - luma);
            unsigned int y = c + (extraFirst - first);
            unsigned int z = c + (extraSecond - first);
            unsigned int q = c + (second - first);
            if (type != 4)
                switch (type) {
                case 2:
                    fn_830EFF58(image, col, row, x, y, z, l, c, q);
                    break;
                case 1:
                    fn_830F0790(image, col, row, x, y, z, l, c, q);
                    break;
                case 0:
                    fn_830EFAB8(image, col, row, x, y, z, l, c, q);
                    break;
                default:
                    fn_830F1780(image, col, row, x, y, z, l, c, q);
                    break;
                }
        }
        chroma = planes->chromaStride;
        lumaStart = planes->lumaStride;
        luma += lumaStart;
        first += chroma;
        second += chroma;
        extraLuma += lumaStart;
        extraFirst += chroma;
        extraSecond += chroma;
    }
    return 0;
}
