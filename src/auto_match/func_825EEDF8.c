#include "xdk/vectorintrinsics.h"

typedef struct Mat64_825EEDF8 { float m[16]; } Mat64_825EEDF8;

typedef struct BlendFlags_825EEDF8 {
    unsigned int pad0 : 28;
    unsigned int colourWriteMask : 4;
} BlendFlags_825EEDF8;

typedef struct DepthFlags_825EEDF8 {
    unsigned int pad0 : 25;
    unsigned int depthFunc : 3;
    unsigned int pad28 : 1;
    unsigned int depthWrite : 1;
    unsigned int depthTest : 1;
    unsigned int low : 1;
} DepthFlags_825EEDF8;

typedef struct Device_825EEDF8 {
    unsigned char pad0000[0x10];
    unsigned __int64 dirtyStates; /* 0x0010 */
    unsigned char pad0018[0x28dc - 0x18];
    BlendFlags_825EEDF8 blendFlags; /* 0x28dc */
    unsigned char pad28e0[0x2934 - 0x28e0];
    DepthFlags_825EEDF8 depthFlags; /* 0x2934 */
    unsigned char pad2938[0x2f04 - 0x2938];
    unsigned int colourWrite; /* 0x2f04 */
    unsigned char pad2f08[0x2f14 - 0x2f08];
    unsigned int depthEnable; /* 0x2f14 */
    unsigned char pad2f18[0x3148 - 0x2f18];
    int colourTarget; /* 0x3148 */
    unsigned char pad314c[0x3158 - 0x314c];
    int depthTarget; /* 0x3158 */
} Device_825EEDF8;

typedef struct Target_825EEDF8 {
    Device_825EEDF8 *device; /* 0x00 */
} Target_825EEDF8;

typedef struct Context_825EEDF8 {
    Device_825EEDF8 *device; /* 0x0000 */
    unsigned char pad0004[0xabb4];
    unsigned int viewIndex; /* 0xabb8 */
} Context_825EEDF8;

typedef struct View_825EEDF8 {
    unsigned char pad000[0x40];
    __vector4 vec40;              /* 0x040 */
    Mat64_825EEDF8 matrixA;       /* 0x050 */
    Mat64_825EEDF8 matrixB;       /* 0x090 */
    unsigned char pad0d0[0xa4];
    unsigned char viewport[0x18]; /* 0x174 */
    unsigned char extra[0x74];    /* 0x18c */
} View_825EEDF8;

typedef struct ExtraEntry_825EEDF8 {
    __vector4 vec; /* 0x00 */
    float scalar;  /* 0x10 */
    unsigned char pad14[0xc];
} ExtraEntry_825EEDF8;

typedef struct Scene_825EEDF8 {
    unsigned char *owner; /* 0x000 */
    unsigned char pad004[0xaa0 - 0x4];
    ExtraEntry_825EEDF8 entries[2]; /* 0xaa0 */
    unsigned char padAE0[0xc];
    float fov;               /* 0xaec */
    unsigned int frameIndex; /* 0xaf0 */
} Scene_825EEDF8;

typedef struct Pass_825EEDF8 {
    unsigned char pad00[0x4];
    Scene_825EEDF8 *scene;       /* 0x04 */
    unsigned int viewIndex;      /* 0x08 */
    unsigned char pad0c[0x4];
    Context_825EEDF8 *context;   /* 0x10 */
    Target_825EEDF8 *targets[3]; /* 0x14 */
} Pass_825EEDF8;

extern void fn_82540870(Context_825EEDF8 *ctx, void *mat);
extern void fn_82540B48(Context_825EEDF8 *ctx, void *mat);
extern void fn_82540EF0(Context_825EEDF8 *ctx, float val);
extern void *fn_825C7348(int id);
extern void fn_826231D8(Target_825EEDF8 *target, void *tex, void *surf, void *params, int flag);
extern void fn_82540438(void *viewport, Context_825EEDF8 *ctx, int mode);
extern void fn_82639EA8(Device_825EEDF8 *device, void *viewport);
extern void fn_825D07E0(void *ownerSub, Context_825EEDF8 *ctx, float scalar, void *extra,
                        unsigned int viewIdx, __vector4 v1, __vector4 v2);
extern void fn_82623338(Target_825EEDF8 *target);
extern unsigned char lbl_8326B370[];

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void SetDepthTest(DepthFlags_825EEDF8 *flags, unsigned int enable)
{
    flags->depthTest = enable;
}

static __forceinline void SetDepthWrite(DepthFlags_825EEDF8 *flags, unsigned int enable)
{
    flags->depthWrite = enable;
}

static __forceinline void SetDepthFunc(DepthFlags_825EEDF8 *flags, unsigned int func)
{
    flags->depthFunc = func;
}

static __forceinline void SetColourWriteMask(BlendFlags_825EEDF8 *flags, unsigned int mask)
{
    flags->colourWriteMask = mask;
}

static __forceinline void SetDepthEnable(Device_825EEDF8 *device, unsigned int enable)
{
    device->depthEnable = enable;
    SetDepthTest(&device->depthFlags, device->depthTarget != 0 ? enable : 0);
    SetDirty(&device->dirtyStates, 0x20800);
}

static __forceinline void SetDepthWriteEnable(Device_825EEDF8 *device, unsigned int enable)
{
    SetDepthWrite(&device->depthFlags, enable);
    SetDirty(&device->dirtyStates, 0x800);
}

static __forceinline void SetDepthCompare(Device_825EEDF8 *device, unsigned int func)
{
    SetDepthFunc(&device->depthFlags, func);
    SetDirty(&device->dirtyStates, 0x20800);
}

static __forceinline void SetColourWrite(Device_825EEDF8 *device, unsigned int mask)
{
    { unsigned int *pColourWrite = &device->colourWrite; *pColourWrite = mask; }
    SetColourWriteMask(&device->blendFlags, device->colourTarget != 0 ? mask : 0);
    SetDirty(&device->dirtyStates, 0x2000000000);
}

void fn_825EEDF8(Pass_825EEDF8 *self)
{
    unsigned int frameIndex = self->scene->frameIndex;
    View_825EEDF8 *view = (View_825EEDF8 *)((unsigned char *)self->scene + self->viewIndex * 0x200);
    Target_825EEDF8 *target = self->targets[frameIndex % 3];
    Device_825EEDF8 *device = target->device;
    Mat64_825EEDF8 matA;
    Mat64_825EEDF8 matB;
    void *surf;
    void *tex;

    matA = view->matrixA;
    matB = view->matrixB;
    self->context->device = device;
    fn_82540870(self->context, &matA);
    fn_82540B48(self->context, &matB);
    fn_82540EF0(self->context, self->scene->fov);
    self->context->viewIndex = self->viewIndex;
    surf = fn_825C7348(3);
    tex = fn_825C7348(2);
    fn_826231D8(target, tex, surf, lbl_8326B370 + 0x28, 1);
    fn_82540438((unsigned char *)self->scene + self->viewIndex * 0x200 + 0x174, self->context, 4);
    fn_82639EA8(device, (unsigned char *)self->scene + self->viewIndex * 0x200 + 0x174);

    SetDepthEnable(device, 1);
    SetDepthWriteEnable(device, 1);
    SetDepthCompare(device, 6);
    SetColourWrite(device, 7);

    {
        Scene_825EEDF8 *s = self->scene;
        unsigned int idx = self->viewIndex;
        View_825EEDF8 *v = (View_825EEDF8 *)((unsigned char *)s + idx * 0x200);
        fn_825D07E0(s->owner + 0xcec, self->context, s->entries[idx].scalar, v->extra, idx,
                    s->entries[idx].vec, v->vec40);
    }

    SetColourWrite(device, 0xf);
    fn_82623338(target);
}
