typedef struct Vec4_82B90378 {
    float x, y, z, w;
} Vec4_82B90378;

typedef struct Accumulator_82B90378 Accumulator_82B90378;

typedef void (*DecodeBlock_8292F280)(Vec4_82B90378 *texels, unsigned int source);

struct Accumulator_82B90378 {
    char pad0[0x10];
    int transformEnabled;
    char pad14[4];
    int colorKeyEnabled;
    char pad1c[4];
    unsigned char *destination;
    Vec4_82B90378 colorKey;
    const float *dither;
    char pad38[4];
    unsigned int left;    /* 0x3c */
    unsigned int originX; /* 0x40 */
    char pad44[8];
    unsigned int originY; /* 0x4c */
    char pad50[4];
    unsigned int conversion;
    char pad58[4];
    Vec4_82B90378 *pending;
    unsigned int rowStride;
    unsigned int sliceStride;
    unsigned int count;
    char pad6c[0x14];
    float alphaScale;            /* 0x80 */
    float alphaUnscale;          /* 0x84 */
    unsigned int blockStride;    /* 0x88 */
    DecodeBlock_8292F280 decode; /* 0x8c */
    char pad90[0x34];
    unsigned int blockStart;  /* 0xc4 */
    unsigned int blockOrigin; /* 0xc8 */
    unsigned int blockEnd;    /* 0xcc */
    char padD0[0xc];
    unsigned int blocks; /* 0xdc */
    char padE0[8];
    unsigned int cachedRow;   /* 0xe8 */
    unsigned int cachedSlice; /* 0xec */
    Vec4_82B90378 *cache;     /* 0xf0 */
};

extern "C" void *fn_8265C940(unsigned int size, unsigned int attributes);
extern "C" void fn_82925600(Accumulator_82B90378 *self, Vec4_82B90378 *pixels);

/* Reads a row of a block-compressed (4x4) surface: decodes the row of blocks into a cache
   when the block row changes, copies the texels out, then applies the R5G6B5 colour key. */
extern "C" void fn_8292F280(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
                            Vec4_82B90378 *out)
{
    row += self->originX;
    slice += self->originY;
    Vec4_82B90378 *cache = self->cache;
    if (cache == 0) {
        unsigned int tmp = self->blocks << 8;
        if ((self->cache = (Vec4_82B90378 *)fn_8265C940(tmp, 0x24810000)) == 0)
            return;
    }
    unsigned int blockRow = row & ~3;
    if (self->cachedRow != blockRow || slice != self->cachedSlice) {
        unsigned int block = self->blockStart;
        self->cachedRow = blockRow;
        self->cachedSlice = slice;
        Vec4_82B90378 *texels = self->cache;
        unsigned int source = (blockRow >> 2) * self->rowStride + (block >> 2) * self->blockStride +
                              self->sliceStride * slice + (unsigned int)self->destination;
        if (block < self->blockEnd) {
            do {
                self->decode(texels, source);
                texels += 16;
                source += self->blockStride;
                block += 4;
            } while (block < self->blockEnd);
        }
    }

    unsigned int first = self->left - self->blockStart;
    unsigned int last = self->count + first;
    unsigned int line = (row - self->blockOrigin) & 3;
    for (unsigned int x = first; last > x; x++) {
        Vec4_82B90378 *texel = &self->cache[(((x & ~3) | line) << 2) | (x & 3)];
        Vec4_82B90378 *texelOut = out++;
        texelOut->x = texel->x;
        texelOut->y = texel->y;
        texelOut->z = texel->z;
        texelOut->w = texel->w;
    }

    if (self->colorKeyEnabled != 0) {
        Vec4_82B90378 *end = out;
        for (out -= self->count; out < end; out++) {
            Vec4_82B90378 quantized;
            quantized.x = (float)(int)(out->x * 31.0f + 0.5f) * (1.0f / 31.0f);
            quantized.y = (float)(int)(out->y * 63.0f + 0.5f) * (1.0f / 63.0f);
            quantized.z = (float)(int)(out->z * 31.0f + 0.5f) * (1.0f / 31.0f);
            quantized.w = (float)(int)(out->w * self->alphaScale + 0.5f) * self->alphaUnscale;
            if (quantized.x == self->colorKey.x && quantized.y == self->colorKey.y &&
                quantized.z == self->colorKey.z && quantized.w == self->colorKey.w) {
                out->x = 0.0f;
                out->y = 0.0f;
                out->z = 0.0f;
                out->w = 0.0f;
            }
        }
    }
    if (self->transformEnabled != 0)
        fn_82925600(self, out - self->count);
}
