typedef struct Texture_825C7408 {
    char pad0[0x20];
    unsigned int baseAddress; /* 0x20 */
    char pad24[0x30 - 0x24];
    unsigned int mipAddress; /* 0x30 */
} Texture_825C7408;

typedef struct Desc_825C7408 {
    char pad0[0x24];
    int format; /* 0x24 */
    char pad28[0x2c - 0x28];
    int bytesPerPixel; /* 0x2c */
    char pad30[0x40 - 0x30];
} Desc_825C7408;

typedef struct Rect_825C7408 {
    int left;
    int top;
    int right;
    int bottom;
} Rect_825C7408;

extern Texture_825C7408 *lbl_83282278;
extern unsigned int lbl_83265A28;

extern double sin(double);
extern double cos(double);
extern void *fn_82522D98(unsigned int size);
extern void fn_82522ED8(void *block);
extern void fn_82A94798(Texture_825C7408 *texture, int level, Desc_825C7408 *desc);
extern void fn_8263BDD8(Texture_825C7408 *texture, int a, int b, int c, void **data, unsigned int *pitch,
                        int *e, int *f);
extern int fn_82A98CB8(void *bits, int pitch, int format, int b, void *src, int srcPitch, Rect_825C7408 *rect,
                       int bytesPerPixel);
extern void fn_8262FBD8(Texture_825C7408 *texture, unsigned int a, unsigned int b);

static __forceinline unsigned int NextRandom(void)
{
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    return lbl_83265A28;
}

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } random;

    random.bits = (NextRandom() & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

/* Fills a 32x32 texture with random unit directions (cos, sin scaled to 0..65535). */
void fn_825C7408(void)
{
    unsigned short *pixels;
    unsigned short *p;
    int i;
    float angle;
    float s;
    float c;
    Rect_825C7408 rect;
    Desc_825C7408 desc;
    Texture_825C7408 *texture;

    pixels = fn_82522D98(0x1000);
    p = pixels;
    for (i = 0; i < 0x400; i++) {
        angle = RandomUnit() * 6.2831855f - 3.1415927f;
        s = ((float)sin(angle) + 1.0f) * 0.5f;
        c = ((float)cos(angle) + 1.0f) * 0.5f;
        *p++ = (unsigned short)(c * 65535.0f);
        *p++ = (unsigned short)(s * 65535.0f);
    }
    {
        void *data;
        unsigned int pitch;
        int e;
        int f;

        rect.left = 0;
        rect.top = 0;
        rect.right = 0x20;
        rect.bottom = 0x20;
        texture = lbl_83282278;
        fn_82A94798(texture, 0, &desc);
        fn_8263BDD8(texture, 0, 0, 0x1000, &data, &pitch, &e, &f);
        fn_82A98CB8(data, pitch / desc.bytesPerPixel, desc.format, 0, pixels, 0x80, &rect,
                    desc.bytesPerPixel);
        fn_8262FBD8(texture, texture->baseAddress & ~0xfff, texture->mipAddress & ~0xfff);
        fn_82522ED8(pixels);
    }
}
