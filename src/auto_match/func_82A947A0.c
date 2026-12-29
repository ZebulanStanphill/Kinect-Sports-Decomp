/* The words of a texture's fetch constant that describe its format. The first
   bitfield of a word is its most significant bits. */
typedef struct Texture_82A947A0 {
    char pad00[0x1c];
    /* 0x1c */
    unsigned int tiled : 1;
    unsigned int pad1C : 21;
    unsigned int signW : 2;
    unsigned int signZ : 2;
    unsigned int signY : 2;
    unsigned int signX : 2;
    unsigned int type : 2;
    /* 0x20 */
    unsigned int baseAddress : 24;
    unsigned int endian : 2;
    unsigned int dataFormat : 6;
    /* 0x24 */
    unsigned int size;
    /* 0x28 */
    unsigned int border : 1;
    unsigned int pad28 : 12;
    int exponent : 6;
    unsigned int swizzleW : 3;
    unsigned int swizzleZ : 3;
    unsigned int swizzleY : 3;
    unsigned int swizzleX : 3;
    unsigned int numFormat : 1;
    unsigned int pad2C : 22;
    unsigned int maxLevel : 4;
    unsigned int pad2Clo : 6;
    unsigned int pad30 : 21;
    unsigned int dimension : 2;
    unsigned int pad30lo : 9;
} Texture_82A947A0;

typedef struct Layout_82A947A0 {
    unsigned int type;
    unsigned int width, height, depth;
    unsigned int format;
    unsigned int rowPitch, slicePitch;
    unsigned int bitsPerPixel;
    unsigned int blocksX, blocksY, blocksZ;
    unsigned int bytesPerBlock;
    int exponent;
    unsigned int flags;
    unsigned int firstLevel;
    unsigned int size;
} Layout_82A947A0;

typedef struct FormatInfo_82A947A0 {
    unsigned char flags;
    unsigned char bitsPerPixel;
} FormatInfo_82A947A0;

extern const FormatInfo_82A947A0 lbl_821CBFB0[];
extern unsigned int fn_8262FFB0(Texture_82A947A0 *);
extern void fn_8263B0F8(Texture_82A947A0 *, unsigned int *, unsigned int *, unsigned int *);
extern void fn_8263AB38(unsigned int, unsigned int *, unsigned int *);
extern unsigned int fn_8263AC58(unsigned int *, unsigned int *, unsigned int *, unsigned int, unsigned int,
                                unsigned int, int);

static __forceinline int LogSize(unsigned int size, unsigned int border, unsigned int padding)
{
    return 32 - _CountLeadingZeros(size - padding - 1) + border;
}

void fn_82A947A0(Texture_82A947A0 *texture, Layout_82A947A0 *out)
{
    unsigned int border = texture->border;
    unsigned int height, width, depth;
    unsigned int blockHeight, blockWidth;
    int x, y, z, level;
    unsigned int pitch, slice, bits, w, h, d;
    unsigned int padding = 2 * border;

    fn_8263B0F8(texture, &width, &height, &depth);
    x = LogSize(width, border, padding);
    y = LogSize(height, border, padding);
    level = (x < y ? x : y) - 4;
    out->firstLevel = level > 0 ? level : 0;
    x = 32 - _CountLeadingZeros(width - border * 2 - 1) + border;
    y = 32 - _CountLeadingZeros(height - border * 2 - 1) + border;
    z = texture->dimension == 2 ? LogSize(depth, border, padding) : 0;
    out->height = 1u << (y - out->firstLevel);
    out->width = 1u << (x - out->firstLevel);
    z -= out->firstLevel;
    out->depth = 1u << (z > 0 ? z : 0);
    out->bitsPerPixel = lbl_821CBFB0[texture->dataFormat].bitsPerPixel;
    fn_8263AC58(&out->width, &out->height, &out->depth, out->bitsPerPixel, texture->dataFormat,
                texture->dimension, texture->tiled);
    bits = out->bitsPerPixel;
    w = out->width;
    h = out->height;
    d = out->depth;
    pitch = w * bits >> 3;
    out->rowPitch = pitch;
    if (texture->dimension != 2) {
        slice = (h * pitch + 4095) & ~4095u;
        out->slicePitch = slice;
        out->size = slice * d;
    } else {
        out->slicePitch = h * pitch;
        out->size = (out->slicePitch * d + 4095) & ~4095u;
    }
    fn_8263AB38(texture->dataFormat, &blockWidth, &blockHeight);
    out->blocksZ = d;
    out->flags = 0;
    out->bytesPerBlock = bits * blockWidth * blockHeight >> 3;
    out->blocksY = (h + blockHeight - 1) / blockHeight;
    out->rowPitch = pitch * blockHeight;
    out->blocksX = (w + blockWidth - 1) / blockWidth;
    if (out->firstLevel <= texture->maxLevel) {
        out->flags = 2;
    }
    if (texture->border) {
        out->flags |= 8;
    }
    out->type = fn_8262FFB0(texture);
    out->format = ((((((((((((texture->swizzleW * 8 | texture->swizzleZ) * 8 | texture->swizzleY) * 8 |
                            texture->swizzleX) *
                               2 |
                           texture->numFormat) *
                              4 |
                          texture->signW) *
                             4 |
                         texture->signZ) *
                            4 |
                        texture->signY) *
                           4 |
                       texture->signX) *
                          2 |
                      texture->tiled) *
                         4 |
                     texture->endian) *
                    64) |
                   texture->dataFormat);
    out->exponent = texture->exponent;
}
