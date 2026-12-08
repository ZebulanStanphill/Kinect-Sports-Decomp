typedef struct Header_8263C2C8 {
    unsigned int word[9];
    unsigned int width : 14;     /* 0x24 */
    unsigned int height : 15;
    unsigned int pad24 : 3;
    unsigned int format;         /* 0x28 */
    unsigned int memory;         /* 0x2c */
} Header_8263C2C8;

typedef struct TileInfo_8263C2C8 {
    unsigned int offset;     /* 0x0 */
    unsigned int base;       /* 0x4 */
    unsigned int tile;       /* 0x8 */
    int surface;             /* 0xc */
} TileInfo_8263C2C8;

extern unsigned int fn_8226D318(unsigned int width, unsigned int height, unsigned int format, int mode);
extern int lbl_83275B4C;
extern unsigned short lbl_821CBFB0[];

void fn_8263C2C8(unsigned int width, unsigned int height, int format, int mode,
                 TileInfo_8263C2C8 *info, Header_8263C2C8 *hdr, unsigned int *count,
                 unsigned int *size)
{
    unsigned int fmt = format & 0x3f;
    int packed;
    unsigned int blocks;
    unsigned int offset;
    unsigned int base;
    unsigned int tile;
    unsigned int pitch;
    unsigned int alignedWidth;
    unsigned int flags;
    unsigned int n;

    if (fmt == 0x16 || fmt == 0x17)
        packed = 1;
    else
        packed = 0;
    if (fmt == 0x36)
        fmt = 7;
    hdr->word[1] = 1;
    hdr->word[0] = 4;
    hdr->word[5] = 0xffff0000;
    base = 0xffffffff;
    n = fn_8226D318(width, height, format, mode);
    if (packed) {
        unsigned int w = width;
        unsigned int h = height;
        if (mode >= 1)
            h <<= 1;
        if (mode == 2)
            w <<= 1;
        blocks = ((w + 31) >> 5) * ((h + 15) >> 4) & 0x7fffff;
    } else {
        blocks = 0;
    }
    if (info != 0) {
        offset = info->offset;
        base = info->base;
        tile = info->tile;
    } else {
        offset = 0;
        tile = 0;
        if (packed && lbl_83275B4C == 0)
            base = 0;
    }
    if (mode == 0 || mode == 1) {
        pitch = (width + 79) / 80 * 80;
        alignedWidth = (width + 31) & ~31;
    } else {
        pitch = (width + 39) / 40 * 40;
        alignedWidth = (width + 15) & ~15;
    }
    hdr->format = format;
    hdr->width = width - 1;
    hdr->height = height - 1;
    hdr->word[6] = ((alignedWidth << 2) | (mode & 3)) << 16 | (pitch & 0x3fff);
    flags = (lbl_821CBFB0[fmt] >> 8) & 0xf;
    if (packed) {
        hdr->word[7] = (flags & 1) << 16 | (offset & 0xfff);
        if (base != 0xffffffff) {
            unsigned int surface;
            if (info != 0 && info->surface != 0)
                surface = info->surface - 1;
            else
                surface = fmt - 0x16 != 0;
            hdr->word[8] = ((surface & 1) | base << 13) << 4 | 1;
        } else {
            hdr->word[8] = 0;
        }
    } else {
        if (flags == 0 && (format & 0x20000) == 0 && (format & 0x600) == 0x600 &&
            (format & 0x1800) == 0x1800 && (format & 0x6000) == 0x6000 &&
            (format & 0x18000) == 0)
            flags = 1;
        hdr->word[7] = ((flags | (tile & 0x3f) << 4) & 0x3ff) << 16 | (offset & 0xfff);
    }
    hdr->memory = n * 0x1400;
    *count = n;
    *size = blocks;
}
