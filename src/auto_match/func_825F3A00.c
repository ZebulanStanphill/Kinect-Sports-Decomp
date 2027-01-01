typedef struct ColorFlags_825F3A00 {
    unsigned colorHigh : 28;
    unsigned colorMask : 4;
} ColorFlags_825F3A00;

typedef struct DepthFlags_825F3A00 {
    unsigned depthHigh : 30;
    unsigned depth : 1;
    unsigned depthLow : 1;
} DepthFlags_825F3A00;

typedef struct Device_825F3A00 {
    char pad0[0x10];
    unsigned __int64 dirty, samplerDirty;
    char pad20[0x480 - 0x20];
    unsigned sampler0;
    char pad484[0x498 - 0x484];
    unsigned sampler1;
    char pad49c[0x28dc - 0x49c];
    ColorFlags_825F3A00 colorMaskFlags;
    char pad28e0[0x2934 - 0x28e0];
    DepthFlags_825F3A00 depthFlags;
    char pad2938[0x2ed8 - 0x2938];
    unsigned tessellation;
    char pad2edc[0x2ef8 - 0x2edc];
    unsigned value, bits;
    char pad2f00[4];
    unsigned writeMask;
    char pad2f08[12];
    unsigned depthEnabled;
    char pad2f18[0x3148 - 0x2f18];
    void *target;
    char pad314c[12];
    void *depthTarget;
} Device_825F3A00;

typedef struct Pass_825F3A00 {
    void *vs, *ps;
    int pending;
} Pass_825F3A00;

typedef struct Renderer_825F3A00 {
    char pad[0xd0c];
    Pass_825F3A00 pass;
} Renderer_825F3A00;

extern Device_825F3A00 *lbl_8320A898;
extern char lbl_832700F0[], lbl_831BFA28[];
extern void *fn_825443D8(int);
extern void fn_8263CBB0(Device_825F3A00 *, int, void *, unsigned __int64);
extern void fn_82637B30(Device_825F3A00 *, int);
extern void fn_82637C50(Device_825F3A00 *, unsigned);
extern void fn_82637CE0(Device_825F3A00 *, unsigned);
extern void fn_82637BC0(Device_825F3A00 *, unsigned);
extern void fn_82637EC0(Device_825F3A00 *, int);
extern void fn_82631920(Device_825F3A00 *, void *);
extern void fn_82631578(Device_825F3A00 *, void *);
extern void fn_82640058(Device_825F3A00 *, int, int, void *, int);

static __forceinline void setSampler(unsigned *slot, unsigned __int64 *dirty, unsigned __int64 mask)
{
    *slot = (*slot & ~0x1c00) | 0x800;
    *dirty |= mask;
    *slot = (*slot & ~0xe000) | 0x4000;
    *dirty |= mask;
}

static __forceinline void markDirty(unsigned __int64 *bits, unsigned __int64 mask)
{
    *bits |= mask;
}

static __forceinline void bind(Device_825F3A00 *d, unsigned slot, void *texture)
{
    fn_8263CBB0(d, slot, texture, 0x8000000000000000ULL >> (slot + 32));
}

static __forceinline void setDepth(Device_825F3A00 *d, unsigned enabled)
{
    d->depthEnabled = enabled;
    d->depthFlags.depth = d->depthTarget ? enabled : 0;
    markDirty(&d->dirty, 0x20800);
}

static __forceinline void setColor(Device_825F3A00 *d, unsigned mask)
{
    d->writeMask = mask;
    d->colorMaskFlags.colorMask = d->target ? mask : 0;
    markDirty(&d->dirty, 1ULL << 37);
}

void fn_825F3A00(Renderer_825F3A00 *self, int textureIndex)
{
    Device_825F3A00 *d = lbl_8320A898;
    Pass_825F3A00 *pass = &self->pass;
    if (pass->pending) {
        unsigned enabled, front, back, mid, custom;
        pass->pending = 0;
        bind(d, 0, fn_825443D8(textureIndex));
        bind(d, 1, lbl_832700F0);
        setSampler(&d->sampler0, &d->samplerDirty, 0x80000000ULL);
        setSampler(&d->sampler1, &d->samplerDirty, 0x40000000ULL);
        enabled = d->bits >> 31;
        front = d->value & 31;
        back = (d->value >> 8) & 31;
        mid = (d->value >> 5) & 7;
        custom = (d->bits >> 30) & 1;
        fn_82637B30(d, 1);
        fn_82637C50(d, 1);
        fn_82637CE0(d, 0);
        fn_82637BC0(d, 0);
        fn_82637EC0(d, 0);
        setDepth(d, 0);
        setColor(d, 15);
        d->tessellation = 0;
        markDirty(&d->dirty, 0x80000);
        fn_82631920(d, pass->vs);
        fn_82631578(d, pass->ps);
        fn_82640058(d, 8, 3, lbl_831BFA28, 8);
        fn_82637B30(d, enabled);
        fn_82637C50(d, front);
        fn_82637CE0(d, back);
        fn_82637BC0(d, mid);
        fn_82637EC0(d, custom);
        setDepth(d, 1);
    }
}
