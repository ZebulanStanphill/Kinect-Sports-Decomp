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
    dev->color.mask = dev->target ? mask : 0;
    mark(&dev->dirty, 0x2000000000);
}

static __forceinline void setMin(Device *dev, UInt filter)
{
    dev->sampler.min = filter;
    mark(&dev->dirtySampler, 0x80000000);
}

static __forceinline void setMag(Device *dev, UInt filter)
{
    dev->sampler.mag = filter;
    mark(&dev->dirtySampler, 0x80000000);
}

typedef struct {
    char pad[12];
    void *vertexShader, *pixelShader, *texture;
    unsigned char capture, active;
    float start, duration;
} Fade;

extern Device *lbl_8320A898;
extern int lbl_8326B370[];
extern void *fn_8263C7F0(int, int, int, int, UInt, int, int, int);
extern void fn_8263E9F0(Device *, int, int, int, int, void *, int, int, int, int, float, int, int);
extern void fn_82637C50(Device *, int);
extern void fn_82637CE0(Device *, int);
extern void fn_82637BC0(Device *, int);
extern void fn_826311B8(Device *, UInt, const float *, UInt, Mask);
extern void fn_82640058(Device *, int, int, const float *, int);

void fn_824F5BF8(Fade *self, float time)
{
    if (self->capture) {
        if (!self->texture)
            self->texture = fn_8263C7F0(lbl_8326B370[48], lbl_8326B370[49], 1, 1, 0, 0x18280186, 0, 3);
        fn_8263E9F0(lbl_8320A898, 0, 0, 0, 0, self->texture, 0, 0, 0, 0, 1.0f, 0, 0);
        self->capture = 0;
        self->active = 1;
    } else if (self->active) {
        UInt oldCull;

        float vertices[6];
        if (time >= self->start + self->duration) {
            self->active = 0;
            return;
        }
        setDecl(lbl_8320A898, 0);
        oldCull = lbl_8320A898->raster.cull;
        setCull(lbl_8320A898, 0);
        fn_82631920(lbl_8320A898, self->vertexShader);
        fn_82631578(lbl_8320A898, self->pixelShader);
        setWrite(lbl_8320A898, 0);
        setStencil(lbl_8320A898, 0);
        setMask(lbl_8320A898, 7);
        fn_82637C50(lbl_8320A898, 6);
        fn_82637CE0(lbl_8320A898, 7);
        fn_82637BC0(lbl_8320A898, 0);
        fn_82637B30(lbl_8320A898, 1);
        fn_8263CBB0(lbl_8320A898, 0, self->texture, 0x80000000);
        setMin(lbl_8320A898, 2);
        setMag(lbl_8320A898, 2);
        {
            float color[4];
            color[0] = 1.0f - (time - self->start) / self->duration;
            color[1] = 0.0f;
            color[2] = 0.0f;
            color[3] = 0.0f;
            fn_826311B8(lbl_8320A898, 192, color, 4, 0x8000);
        }
        vertices[0] = -1.0f;
        vertices[1] = 1.0f;
        vertices[2] = 1.0f;
        vertices[3] = 1.0f;
        vertices[4] = -1.0f;
        vertices[5] = -1.0f;
        fn_82640058(lbl_8320A898, 8, 3, vertices, 8);
        setWrite(lbl_8320A898, 1);
        setCull(lbl_8320A898, oldCull);
        setMask(lbl_8320A898, 15);
    }
}
