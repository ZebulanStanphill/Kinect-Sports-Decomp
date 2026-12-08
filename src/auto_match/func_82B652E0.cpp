typedef struct Volume_82B652E0 Volume_82B652E0;

typedef struct VolumeVtbl_82B652E0 {
    void *f0;
    void (*get)(Volume_82B652E0 *self, unsigned int y, unsigned int z, void *row); /* 0x4 */
    void (*set)(Volume_82B652E0 *self, unsigned int y, unsigned int z, void *row); /* 0x8 */
} VolumeVtbl_82B652E0;

struct Volume_82B652E0 {
    VolumeVtbl_82B652E0 *vtbl; /* 0x00 */
    char pad04[0xc];
    int f10; /* 0x10 */
    char pad14[0x54];
    unsigned int width;  /* 0x68 */
    unsigned int height; /* 0x6c */
    unsigned int depth;  /* 0x70 */
    int size;            /* 0x74 */
    int sliceSize;       /* 0x78 */
};

typedef struct Copy_82B652E0 {
    Volume_82B652E0 *source; /* 0x0 */
    Volume_82B652E0 *dest;   /* 0x4 */
    unsigned char pad8[3];
    unsigned char mode; /* 0xb */
} Copy_82B652E0;

struct Texel_82B652E0 {
    float r;
    float g;
    float b;
    float a;

    Texel_82B652E0()
    {
    }
};

extern "C" const float lbl_8201546C;

extern "C" int fn_82B652E0(Copy_82B652E0 *p)
{
    Volume_82B652E0 *source;
    Volume_82B652E0 *dest;
    unsigned int width;
    unsigned int height;
    unsigned int depth;
    Texel_82B652E0 *out;
    Texel_82B652E0 *row0;
    Texel_82B652E0 *row1;
    Texel_82B652E0 *row2;
    Texel_82B652E0 *row3;
    Texel_82B652E0 *right0;
    Texel_82B652E0 *right1;
    Texel_82B652E0 *right2;
    Texel_82B652E0 *right3;
    unsigned int x;
    unsigned int y;
    unsigned int z;

    if (p->mode != 5)
        return 0x80004005;
    source = p->source;
    dest = p->dest;
    width = source->width;
    if (dest->width != width / 2 && (dest->width != 1 || width != 1))
        return 0x80004005;
    height = source->height;
    if (dest->height != height / 2 && (dest->height != 1 || height != 1))
        return 0x80004005;
    if (dest->depth != source->depth / 2)
        return 0x80004005;

    if (width > 1 && (width & 1) != 0) {
        source->width &= ~1u;
        p->source->size -= p->source->sliceSize;
    }
    height = p->source->height;
    if (height > 1)
        p->source->height = height & ~1u;
    depth = p->source->depth;
    if (depth > 1)
        p->source->depth = depth & ~1u;

    out = new Texel_82B652E0[p->dest->width];
    if (out == 0)
        return 0x8007000E;
    if (p->source->height == 1) {
        row0 = new Texel_82B652E0[p->source->width * 2];
        row1 = row0 + p->source->width;
        row2 = row0;
        row3 = row1;
    } else {
        row0 = new Texel_82B652E0[p->source->width * 4];
        width = p->source->width;
        row1 = row0 + width;
        row2 = row0 + width * 2;
        row3 = row0 + width * 3;
    }
    if (row0 == 0) {
        delete[] out;
        return 0x8007000E;
    }
    {
        if (p->source->width == 1) {
            right0 = row0;
            right1 = row1;
            right2 = row2;
            right3 = row3;
        } else {
            right0 = row0 + 1;
            right1 = row1 + 1;
            right2 = row2 + 1;
            right3 = row3 + 1;
        }
        for (z = 0; z < p->dest->depth; z++) {
            for (y = 0; y < p->dest->height; y++) {
                p->source->vtbl->get(p->source, y * 2, z * 2, row0);
                if (row1 != row0)
                    p->source->vtbl->get(p->source, y * 2, z * 2 + 1, row1);
                if (row2 != row0)
                    p->source->vtbl->get(p->source, y * 2 + 1, z * 2, row2);
                if (row3 != row1 && row3 != row2)
                    p->source->vtbl->get(p->source, y * 2 + 1, z * 2 + 1, row3);
                for (x = 0; x < p->dest->width; x++) {
                    unsigned int u = x * 2;
                    Texel_82B652E0 color;
                    color.r = (row0[u].r + right0[u].r + row1[u].r + right1[u].r + row2[u].r + right2[u].r +
                               row3[u].r + right3[u].r) *
                              lbl_8201546C;
                    color.g = (row0[u].g + right0[u].g + row1[u].g + right1[u].g + row2[u].g + right2[u].g +
                               row3[u].g + right3[u].g) *
                              lbl_8201546C;
                    color.b = (row0[u].b + right0[u].b + row1[u].b + right1[u].b + row2[u].b + right2[u].b +
                               row3[u].b + right3[u].b) *
                              lbl_8201546C;
                    color.a = (row0[u].a + right0[u].a + row1[u].a + right1[u].a + row2[u].a + right2[u].a +
                               row3[u].a + right3[u].a) *
                              lbl_8201546C;
                    out[x] = color;
                }
                p->dest->vtbl->set(p->dest, y, z, out);
            }
        }
        delete[] row0;
    }
    delete[] out;
    return 0;
}
