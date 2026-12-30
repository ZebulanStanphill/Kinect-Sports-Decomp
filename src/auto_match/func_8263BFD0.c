extern unsigned int fn_8263ABD0(unsigned int width, unsigned int height, unsigned int depth,
                                unsigned int border);
extern void fn_8263AD78(unsigned int width, unsigned int height, unsigned int depth, unsigned int levels,
                        unsigned int dataFormat, unsigned int dimension, unsigned int tiled,
                        unsigned int packedMips, unsigned int borderSize, unsigned int expAdjust,
                        unsigned int pitch, unsigned int *outPitch, unsigned int *outBaseSize,
                        unsigned int *outMipSize);

typedef struct D3DBaseTexture_8263BFD0 {
    unsigned int common;         /* 0x00 */
    unsigned int referenceCount; /* 0x04 */
    unsigned int fence;          /* 0x08 */
    unsigned int readFence;      /* 0x0C */
    unsigned int identifier;     /* 0x10 */
    unsigned int baseFlush;      /* 0x14 */
    unsigned int mipFlush;       /* 0x18 */

    /* GPUTEXTURE_FETCH_CONSTANT (0x1C..0x33), MSB-to-LSB on X360 PPC */
    union {
        unsigned int dword;

        struct {
            unsigned int tiled : 1;
            unsigned int pitch : 9;
            unsigned int unused0 : 3;
            unsigned int clampZ : 3;
            unsigned int clampY : 3;
            unsigned int clampX : 3;
            unsigned int signW : 2;
            unsigned int signZ : 2;
            unsigned int signY : 2;
            unsigned int signX : 2;
            unsigned int type : 2;
        } bits;
    } f0; /* 0x1C */

    union {
        unsigned int dword;

        struct {
            unsigned int baseAddress : 20;
            unsigned int clampPolicy : 1;
            unsigned int stacked : 1;
            unsigned int requestSize : 2;
            unsigned int endian : 2;
            unsigned int dataFormat : 6;
        } bits;
    } f1; /* 0x20 */

    union {
        unsigned int dword;

        struct {
            unsigned int unused : 8;
            unsigned int width : 24;
        } oneD;

        struct {
            unsigned int stackDepth : 6;
            unsigned int height : 13;
            unsigned int width : 13;
        } twoD;

        struct {
            unsigned int depth : 10;
            unsigned int height : 11;
            unsigned int width : 11;
        } threeD;
    } f2; /* 0x24 */

    union {
        unsigned int dword;

        struct {
            unsigned int borderSize : 1;
            unsigned int filters : 12;
            unsigned int expAdjust : 6;
            unsigned int numSwizzle : 13;
        } bits;
    } f3; /* 0x28 */

    union {
        unsigned int dword;

        struct {
            unsigned int unused : 22;
            unsigned int maxMipLevel : 4;
            unsigned int minMipLevel : 4;
            unsigned int volMinFilter : 1;
            unsigned int volMagFilter : 1;
        } bits;
    } f4; /* 0x2C */

    union {
        unsigned int dword;

        struct {
            unsigned int mipAddress : 20;
            unsigned int packedMips : 1;
            unsigned int dimension : 2;
            unsigned int anisoBias : 4;
            unsigned int triClamp : 2;
            unsigned int forceBCWToMax : 1;
            unsigned int borderColor : 2;
        } bits;
    } f5; /* 0x30 */
} D3DBaseTexture_8263BFD0;

void fn_8263BFD0(int type, unsigned int width, unsigned int height, unsigned int depth, unsigned int levels,
                 unsigned int usage, int format, int mipPacked, unsigned int borderSize,
                 unsigned int expAdjust, unsigned int pitch, D3DBaseTexture_8263BFD0 *texture,
                 unsigned int *pBaseSize, unsigned int *pMipSize)
{
    unsigned int borderPad = borderSize * 2 + 1;
    unsigned int dim;
    unsigned int calcDepth;
    unsigned int packedMips;
    unsigned int outPitch;
    unsigned int baseSize;
    unsigned int mipSize;
    unsigned int common;
    unsigned int dataFormat;

    switch (type) {
    case 3:
    case 19:
        dim = 1;
        break;
    case 17:
        dim = 2;
        break;
    case 18:
        dim = 3;
        break;
    case 20:
        dim = 0;
        mipPacked = 0;
        break;
    }

    calcDepth = (type != 17) ? 1 : depth;
    if (levels == 0) {
        levels = fn_8263ABD0(width, height, calcDepth, borderSize);
    }

    if (mipPacked == 2) {
        packedMips = (levels > 1) ? 1 : 0;
    } else {
        packedMips = mipPacked;
    }

    dataFormat = format & 0x3F;
    fn_8263AD78(width, height, depth, levels, dataFormat, dim, ((unsigned int)format >> 8) & 1, packedMips,
                borderSize, expAdjust, pitch, &outPitch, &baseSize, &mipSize);

    common = 0x100003;
    if (usage & 4) {
        common = 0x300003;
    }
    if (usage & 0x200) {
        common |= 0x400000;
    }

    texture->common = common;
    texture->referenceCount = 1;
    texture->baseFlush = 0xFFFF0000;
    texture->mipFlush = 0xFFFF0000;
    texture->fence = 0;
    texture->f5.bits.dimension = dim;

    switch (dim) {
    case 0:
        texture->f2.oneD.width = width - borderPad;
        break;
    case 1:
        texture->f2.twoD.width = width - borderPad;
        texture->f2.twoD.height = height - borderPad;
        texture->f2.twoD.stackDepth = depth - 1;
        break;
    case 2:
        texture->f2.threeD.width = width - borderPad;
        texture->f2.threeD.height = height - borderPad;
        texture->f2.threeD.depth = depth - borderPad;
        break;
    case 3:
        texture->f2.twoD.width = width - borderPad;
        texture->f2.twoD.height = height - borderPad;
        texture->f2.twoD.stackDepth = depth - 1;
        break;
    }

    texture->f0.bits.pitch = outPitch >> 5;
    texture->f0.bits.tiled = (format >> 8);
    texture->f0.bits.type = 2;
    texture->f0.bits.signX = (format >> 9);
    texture->f0.bits.signY = (format >> 11);
    texture->f0.bits.signZ = (format >> 13);
    texture->f0.bits.signW = (format >> 15);

    texture->f4.bits.maxMipLevel = levels - 1;

    texture->f1.dword = (texture->f1.dword & ~0x3Fu) | dataFormat;
    texture->f1.bits.endian = (format >> 6);
    texture->f1.bits.stacked = (type == 19);

    texture->f5.bits.packedMips = packedMips;

    texture->f3.bits.numSwizzle = (format >> 17);
    texture->f3.bits.expAdjust = expAdjust;
    texture->f3.bits.borderSize = borderSize;

    *pBaseSize = baseSize;
    *pMipSize = mipSize;
}
