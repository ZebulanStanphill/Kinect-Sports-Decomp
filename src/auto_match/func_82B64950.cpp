#define max(a, b) (((a) > (b)) ? (a) : (b))
#define min(a, b) (((a) < (b)) ? (a) : (b))

typedef struct Volume_82B64950 Volume_82B64950;

typedef struct VolumeVtbl_82B64950 {
    void *f0;
    void (*get)(Volume_82B64950 *self, unsigned int x, unsigned int y, void *row); /* 0x4 */
    void (*set)(Volume_82B64950 *self, unsigned int x, unsigned int y, void *row); /* 0x8 */
} VolumeVtbl_82B64950;

struct Volume_82B64950 {
    VolumeVtbl_82B64950 *vtbl; /* 0x00 */
    char pad04[0xc];
    int f10; /* 0x10 */
    char pad14[0x54];
    unsigned int width;  /* 0x68 */
    unsigned int height; /* 0x6c */
    unsigned int depth;  /* 0x70 */
};

typedef struct Copy_82B64950 {
    Volume_82B64950 *source; /* 0x0 */
    Volume_82B64950 *dest;   /* 0x4 */
    unsigned char pad8[3];
    unsigned char mode; /* 0xb */
} Copy_82B64950;

extern "C" void *memset(void *dst, int value, unsigned int size);

struct Texel {
    float r;
    float g;
    float b;
    float a;

    Texel()
    {
    }
};

extern "C" int fn_82B64950(Copy_82B64950 *p)
{
    unsigned int width;
    unsigned int height;
    unsigned int depth;
    unsigned int x;
    unsigned int y;
    Texel *row;
    Texel *blank;

    if (p->mode != 1) {
        return 0x80004005;
    }
    width = max(p->dest->width, p->source->width);
    height = min(p->dest->height, p->source->height);
    depth = min(p->dest->depth, p->source->depth);
    row = new Texel[width];
    if (row == 0) {
        return 0x80004005;
    }
    blank = new Texel[p->dest->width];
    if (blank == 0) {
        delete[] row;
        return 0x80004005;
    }
    memset(row, 0, width << 4);
    memset(blank, 0, p->dest->width << 4);
    if (p->dest->f10 != 0 && p->source->f10 != 0) {
        p->dest->f10 = 0;
        p->source->f10 = 0;
    }
    for (y = 0; y < depth; y++) {
        for (x = 0; x < height; x++) {
            p->source->vtbl->get(p->source, x, y, row);
            p->dest->vtbl->set(p->dest, x, y, row);
        }
        for (x = height; x < p->dest->height; x++) {
            p->dest->vtbl->set(p->dest, x, y, blank);
        }
    }
    for (y = depth; y < p->dest->depth; y++) {
        for (x = 0; x < p->dest->height; x++) {
            p->dest->vtbl->set(p->dest, x, y, blank);
        }
    }
    delete[] row;
    delete[] blank;
    return 0;
}
