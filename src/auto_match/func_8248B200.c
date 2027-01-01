typedef unsigned int UInt;
typedef unsigned __int64 Mask;

typedef struct {
    char pad[16];
    Mask dirty, dirtySampler, dirtyBlend;
    char pad28[0x480 - 0x28];

    struct {
        UInt unused : 16;
        UInt mag : 3;
        UInt min : 3;
        UInt rest : 10;
    } sampler;

    char pad484[0x28dc - 0x484];

    struct {
        UInt unused : 28;
        UInt mask : 4;
    } color;

    char pad28e0[0x2934 - 0x28e0];

    struct {
        UInt unused : 30;
        UInt write : 1;
        UInt test : 1;
    } depth;

    int pad2938;

    struct {
        UInt unused : 28;
        UInt enabled : 1;
        UInt rest : 3;
    } stencil;

    char pad2940[8];

    struct {
        UInt unused : 29;
        UInt cull : 3;
    } raster;

    char pad294c[0x29c0 - 0x294c];

    struct {
        UInt unused : 31;
        UInt enabled : 1;
    } blend;

    char pad29c4[0x2ed8 - 0x29c4];
    UInt declaration;
    char pad2edc[0x24];
    UInt scissor, colorMask;
    char pad2f08[12];
    UInt depthWrite;
    char pad2f18[0x3148 - 0x2f18];
    int target;
    char pad314c[12];
    int depthTarget;
    char pad315c[0x3234 - 0x315c];
    int rect[4];
} Device;

extern void fn_82631920(Device *, void *);
extern void fn_82631578(Device *, void *);
extern void fn_82637B30(Device *, UInt);
extern void fn_8263CBB0(Device *, UInt, void *, Mask);

static __forceinline void mark(Mask *dirty, Mask bits)
{
    *dirty |= bits;
}

static __forceinline void setDecl(Device *dev, UInt value)
{
    dev->declaration = value;
    mark(&dev->dirty, 0x80000);
}

static __forceinline void setCull(Device *dev, UInt mode)
{
    dev->raster.cull = mode;
    mark(&dev->dirty, 0x40);
}

static __forceinline void setWrite(Device *dev, UInt enable)
{
    dev->depthWrite = enable;
    dev->depth.write = dev->depthTarget ? enable : 0;
    mark(&dev->dirty, 0x20800);
}

static __forceinline void setStencil(Device *dev, UInt enable)
{
    dev->stencil.enabled = enable;
    mark(&dev->dirty, 0x40200);
}

static __forceinline void setMask(Device *dev, UInt mask)
{
    dev->colorMask = mask;
    dev->color.mask = mask & -(dev->target != 0);
    mark(&dev->dirty, 0x2000000000);
}

static __forceinline void setMin(Device *dev, UInt filter)
{
    dev->sampler.min = filter;
    mark(&dev->dirtySampler, 0x80000000);
}

static __forceinline void setBlend(Device *dev, UInt enable)
{
    dev->blend.enabled = enable;
    mark(&dev->dirtyBlend, 0x800000000);
}

typedef struct {
    UInt x, y, width, height;
    float minZ, maxZ;
} Viewport;

typedef struct {
    int x, y, width, height;
} Rect;

typedef struct {
    int pad;
    void *primary, *secondary, *output;
    char pad10[8];
    void *secondOutput;
    char pad1c[16];
    UInt width, height, secondWidth, secondHeight;
} Surface;

extern void *lbl_8327F940[];
extern UInt lbl_831C1CE8[];
extern char lbl_8329EAD0[];
extern void *fn_82F4D9D8(int);
extern void fn_82638D10(Device *, UInt);
extern void fn_8262FE50(void *);
extern void fn_82639F28(Device *, Viewport *);
extern void fn_8263A508(Device *, void *);
extern void fn_826310E0(Device *, UInt, void *, UInt, Mask);
extern void fn_82639DB0(Device *, int *);
extern void fn_8263A1B8(Device *, UInt, void *);
extern void fn_82639EA8(Device *, Viewport *);
extern void fn_8248B6D8(Device *);
extern void fn_8263FB38(Device *, int, Rect *, void *, int, int, int, int, float, int, int);
extern void fn_8263DE70(Device *, UInt, const void *, int, UInt, float, int);

void fn_8248B200(Surface *self, Device *dev)
{
    void *white = fn_82F4D9D8(2);
    if (white) {
        UInt stencil, mask;
        void *target, *depthTarget;
        Viewport saved, view;
        Rect rect;
        /* The vertex shader table starts before the pixel shader symbol. */
        fn_82631920(dev, lbl_8327F940[-34]);
        setDecl(dev, lbl_831C1CE8[45]);
        stencil = dev->stencil.enabled;
        mask = dev->colorMask;
        setMask(dev, 15);
        setCull(dev, 0);
        setWrite(dev, 0);
        setBlend(dev, 0);
        fn_82637B30(dev, 0);
        fn_82638D10(dev, 1);
        setStencil(dev, 0);
        target = (void *)dev->target;
        if (target)
            fn_8262FE50(target);
        depthTarget = (void *)dev->depthTarget;
        if (depthTarget)
            fn_8262FE50(depthTarget);
        fn_82639F28(dev, &saved);
        fn_8263A508(dev, 0);
        fn_826310E0(dev, 0, lbl_8329EAD0, 4, 0x8000000000000000);
        dev->scissor = 0;
        fn_82639DB0(dev, dev->rect);
        fn_82631578(dev, lbl_8327F940[3]);
        fn_8263A1B8(dev, 0, self->primary);
        view.x = 0;
        view.y = 0;
        view.minZ = 0.0f;
        view.maxZ = 1.0f;
        view.width = self->width;
        view.height = self->height;
        fn_82639EA8(dev, &view);
        setMin(dev, 2);
        fn_8263CBB0(dev, 0, white, 0x80000000);
        fn_8248B6D8(dev);
        rect.x = 0;
        rect.y = 0;
        rect.width = self->width;
        rect.height = self->height;
        fn_8263FB38(dev, 0, &rect, self->output, 0, 0, 0, 0, 0.0f, 0, 0);
        if (self->secondary) {
            fn_8263A1B8(dev, 0, self->secondary);
            view.x = 0;
            view.y = 0;
            view.width = self->secondWidth;
            view.height = self->secondHeight;
            view.minZ = 0.0f;
            view.maxZ = 1.0f;
            fn_82639EA8(dev, &view);
            fn_8263DE70(dev, 0, 0, 31, 0, 1.0f, 0);
            fn_8248B6D8(dev);
            rect.x = 0;
            rect.y = 0;
            rect.width = self->secondWidth;
            rect.height = self->secondHeight;
            fn_8263FB38(dev, 0, &rect, self->secondOutput, 0, 0, 0, 0, 0.0f, 0, 0);
            fn_8263DE70(dev, 0, 0, 15, 0, 0.0f, 0);
        }
        fn_8263CBB0(dev, 0, 0, 0x80000000);
        fn_82639EA8(dev, &saved);
        fn_8263A508(dev, depthTarget);
        fn_8263A1B8(dev, 0, target);
        setWrite(dev, 1);
        setCull(dev, 2);
        setBlend(dev, 0);
        fn_82637B30(dev, 1);
        setMask(dev, mask);
        setStencil(dev, stencil);
    }
}
