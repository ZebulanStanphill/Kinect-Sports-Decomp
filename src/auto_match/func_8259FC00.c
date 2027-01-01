typedef unsigned int uint;
typedef unsigned __int64 uint64;
typedef struct Device Device;

struct Device {
    char pad00[16];
    uint64 dirty[3];
    char pad28[0x480 - 0x28];
    uint sampler[6];
    char pad498[0x2934 - 0x498];
    uint depth;
    uint pad2938;
    uint blend;
    uint pad2940[2];
    uint mask;
    char pad294c[0x29c0 - 0x294c];
    uint flags;
    char pad29c4[0x2ed8 - 0x29c4];
    uint state;
    char pad2edc[0x2f14 - 0x2edc];
    uint enabled;
};

typedef struct Desc {
    uint format, type, usage, pool, samples, quality, width, height;
} Desc;

typedef struct Viewport {
    uint x, y, width, height;
    float minZ, maxZ;
} Viewport;

extern void fn_8263B758(void *, int, Desc *);
extern void fn_82639EA8(Device *, Viewport *);
extern void fn_82637B30(Device *, int);
extern void fn_8263CBB0(Device *, uint, void *, uint64);
extern void fn_82639380(Device *, uint, uint);
extern void fn_82639528(Device *, uint, uint);
extern void fn_82631920(Device *, uint);
extern void fn_82631578(Device *, uint);
extern void fn_825A0300(const float *, const float *, Device *);
extern void *fn_8263FB38(Device *, uint, void *, int, int, int, int, int, float, int, int);
extern uint lbl_8327F940[];
extern uint lbl_831C1CE8[];

static __forceinline uint *word(Device *d, uint offset)
{
    return (uint *)((char *)d + offset);
}

static __forceinline void mark(uint64 *p, uint64 mask)
{
    *p |= mask;
}

static __forceinline void setFlag(Device *d, uint enable)
{
    *word(d, 0x29c0) = (*word(d, 0x29c0) & ~1) | enable;
    mark(&d->dirty[2], 1ui64 << 35);
}

static __forceinline void draw(Device *d, uint shader, float *uvMin, float *uvMax, int target)
{
    fn_82631578(d, shader);
    fn_825A0300(uvMin, uvMax, d);
    fn_8263FB38(d, 0, 0, target, 0, 0, 0, 0, 1.0f, 0, 0);
}

void fn_8259FC00(Device *d, void *texture, int target)
{
    float uvMin[2], uvMax[2];
    Desc desc;
    Viewport vp;
    uvMin[0] = 0.0f;
    uvMin[1] = 0.0f;
    uvMax[0] = 2.0f;
    uvMax[1] = 2.0f;
    fn_8263B758(texture, 0, &desc);
    vp.x = 0;
    vp.y = 0;
    vp.width = (uint)(desc.width * 0.5f);
    vp.height = (uint)(desc.height * 0.5f);
    vp.minZ = 0.0f;
    vp.maxZ = 1.0f;
    fn_82639EA8(d, &vp);
    *word(d, 0x2f14) = 0;
    *word(d, 0x2934) &= ~2;
    mark(&d->dirty[0], 0x20800);
    fn_82637B30(d, 0);
    *word(d, 0x293c) &= ~8;
    mark(&d->dirty[0], 0x40200);
    *word(d, 0x2948) &= ~7;
    mark(&d->dirty[0], 0x40);
    setFlag(d, 0);
    fn_8263CBB0(d, 0, texture, 0x80000000);
    *word(d, 0x48c) &= 0xfe7fffff;
    mark(&d->dirty[1], 0x80000000);
    fn_82639380(d, 0, 1);
    fn_82639528(d, 0, 1);
    *word(d, 0x480) = (*word(d, 0x480) & 0xffffe3ff) | 0x800;
    mark(&d->dirty[1], 0x80000000);
    *word(d, 0x480) = (*word(d, 0x480) & 0xffff1fff) | 0x4000;
    mark(&d->dirty[1], 0x80000000);
    *word(d, 0x2ed8) = lbl_831C1CE8[0xb4 / 4];
    mark(&d->dirty[0], 0x80000);
    /* The shader table is addressed relative to an interior symbol. */
    fn_82631920(d, lbl_8327F940[-0x88 / 4]);
    draw(d, lbl_8327F940[0x6c / 4], uvMin, uvMax, target);
    fn_8263CBB0(d, 0, (void *)target, 0x80000000);
    setFlag(d, 1);
    draw(d, lbl_8327F940[0x15c / 4], uvMin, uvMax, target);
    fn_8263CBB0(d, 0, (void *)target, 0x80000000);
    setFlag(d, 1);
    draw(d, lbl_8327F940[0x160 / 4], uvMin, uvMax, target);
    setFlag(d, 0);
    fn_8263CBB0(d, 0, 0, 0x80000000);
}
