#include "xdk/vectorintrinsics.h"

typedef struct Mat4_825ECC18 {
    float m[16];
} Mat4_825ECC18;

typedef struct Device_825ECC18 {
    char pad0[0x10];
    unsigned __int64 dirty10; /* 0x10 */
    char pad18[0x2934 - 0x18];
    unsigned int bits2934; /* 0x2934 */
    char pad2938[0x2f14 - 0x2938];
    unsigned int depthEnable; /* 0x2f14 */
    char pad2f18[0x3158 - 0x2f18];
    int depthTarget; /* 0x3158 */
} Device_825ECC18;

typedef struct CmdBuf_825ECC18 {
    Device_825ECC18 *device; /* 0x00 */
} CmdBuf_825ECC18;

typedef struct Renderer_825ECC18 {
    Device_825ECC18 *device; /* 0x00 */
    char pad04[0xaba0 - 0x04];
    __vector4 f_aba0; /* 0xaba0 */
    char padabb0[0xabcc - 0xabb0];
    float f_abcc; /* 0xabcc */
    float f_abd0; /* 0xabd0 */
    float f_abd4; /* 0xabd4 */
    float f_abd8; /* 0xabd8 */
} Renderer_825ECC18;

typedef struct World_825ECC18 {
    char pad0[0xb8];
    void *f_b8; /* 0xb8 */
} World_825ECC18;

typedef struct View_825ECC18 {
    char pad0[0x50];
    Mat4_825ECC18 viewMat; /* 0x50 */
    Mat4_825ECC18 projMat; /* 0x90 */
    char padd0[0x160 - 0xd0];
    float f160; /* 0x160 */
    float f164; /* 0x164 */
    float f168; /* 0x168 */
    float f16c; /* 0x16c */
    int pad170;
    char viewport[0x200 - 0x174]; /* 0x174 */
} View_825ECC18;

typedef struct LightRow_825ECC18 {
    __vector4 v;
    char pad10[0x10];
} LightRow_825ECC18;

typedef struct Scene_825ECC18 {
    World_825ECC18 *world; /* 0x00 */
    char pad04[0x440 - 0x04];
    __vector4 v440; /* 0x440 */
    __vector4 v450; /* 0x450 */
    __vector4 v460; /* 0x460 */
    __vector4 v470; /* 0x470 */
    __vector4 v480; /* 0x480 */
    char pad490[0xaa0 - 0x490];
    LightRow_825ECC18 lights[2]; /* 0xaa0 */
    char padae0[0xae4 - 0xae0];
    int f_ae4;          /* 0xae4 */
    int f_ae8;          /* 0xae8 */
    int pad_aec;        /* 0xaec */
    unsigned int frame; /* 0xaf0 */
} Scene_825ECC18;

typedef struct Self_825ECC18 {
    int pad0;
    Scene_825ECC18 *scene; /* 0x04 */
    int viewIdx;           /* 0x08 */
    int pad0c;
    Renderer_825ECC18 *renderer; /* 0x10 */
    CmdBuf_825ECC18 *cmdBufs[3]; /* 0x14 */
} Self_825ECC18;

typedef struct PassCtx_825ECC18 {
    Renderer_825ECC18 *renderer; /* 0x00 */
    int f04;                     /* 0x04 */
    int f08;                     /* 0x08 */
    int viewIdx;                 /* 0x0c */
    __vector4 v10;               /* 0x10 */
    int f20;                     /* 0x20 */
    float f24;                   /* 0x24 */
    int f28;                     /* 0x28 */
    int pad2c;                   /* 0x2c */
    int f30;                     /* 0x30 */
    float f34;                   /* 0x34 */
    int f38;                     /* 0x38 */
    int f3c;                     /* 0x3c */
    int f40;                     /* 0x40 */
    int f44;                     /* 0x44 */
    unsigned int f48;            /* 0x48 */
    int pad4c;                   /* 0x4c */
} PassCtx_825ECC18;

extern void fn_82540870(Renderer_825ECC18 *renderer, Mat4_825ECC18 *mat);
extern void fn_82540B48(Renderer_825ECC18 *renderer, Mat4_825ECC18 *mat);
extern void fn_82540C50(Renderer_825ECC18 *renderer, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4,
                        __vector4 v5);
extern void *fn_825C7348(int index);
extern void fn_82623298(CmdBuf_825ECC18 *cmdBuf, void *a, void *b);
extern void fn_82639EA8(Device_825ECC18 *device, void *viewport);
extern void fn_8257DE30(void *worldObj, int mode, PassCtx_825ECC18 *ctx, int f_ae8, void *viewport);
extern void fn_82623338(CmdBuf_825ECC18 *cmdBuf);

static __forceinline void InitPassCtx(PassCtx_825ECC18 *o, Renderer_825ECC18 *a, int b, int c, int d, int e,
                                      int g)
{
    o->renderer = a;
    o->f04 = b;
    o->f08 = c;
    o->viewIdx = d;
    o->f20 = e;
    o->f28 = g;
    o->f24 = 0.0f;
    o->f30 = -1;
    o->f34 = 0.0f;
    o->f38 = 0;
    o->v10 = __VMXGetReg(75);
    o->f3c = 0;
    o->f40 = 0;
    o->f44 = 0;
    o->f48 = 0xffffffff;
}

static __forceinline void SetClip_825ECC18(Renderer_825ECC18 *r, float c, float b, float a, float d)
{
    r->f_abcc = d;
    r->f_abd0 = c;
    r->f_abd4 = b;
    r->f_abd8 = a;
}

static __forceinline void orq_825ECC18(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void SetZEnable(Device_825ECC18 *d, unsigned int v)
{
    unsigned int e = v;

    d->depthEnable = v;
    if (d->depthTarget == 0) {
        e = 0;
    }
    d->bits2934 = (d->bits2934 & 0xfffffffd) | ((e & 1) << 1);
    orq_825ECC18(&d->dirty10, 0x800);
    orq_825ECC18(&d->dirty10, 0x20000);
}

static __forceinline void SetZWriteEnable(Device_825ECC18 *d, unsigned int v)
{
    d->bits2934 = (d->bits2934 & 0xfffffffb) | ((v & 1) << 2);
    orq_825ECC18(&d->dirty10, 0x800);
}

static __forceinline void SetZFunc(Device_825ECC18 *d, unsigned int v)
{
    d->bits2934 = (d->bits2934 & 0xffffff8f) | ((v & 7) << 4);
    orq_825ECC18(&d->dirty10, 0x800);
    orq_825ECC18(&d->dirty10, 0x20000);
}

void fn_825ECC18(Self_825ECC18 *self)
{
    int viewIdx = self->viewIdx;
    View_825ECC18 *view = &((View_825ECC18 *)self->scene)[viewIdx];
    Mat4_825ECC18 matA = view->viewMat;
    Mat4_825ECC18 matB = view->projMat;
    CmdBuf_825ECC18 *cmdBuf;
    Device_825ECC18 *device;
    PassCtx_825ECC18 ctx;
    Scene_825ECC18 *scene;

    cmdBuf = self->cmdBufs[self->scene->frame % 3];
    device = cmdBuf->device;
    InitPassCtx(&ctx, self->renderer, 4, self->scene->f_ae4, viewIdx, 1, 0);
    self->renderer->device = device;
    fn_82540870(self->renderer, &matA);
    fn_82540B48(self->renderer, &matB);
    fn_82540C50(self->renderer, self->scene->v450, self->scene->v460, self->scene->v470, self->scene->v480,
                self->scene->v440);

    view = &((View_825ECC18 *)self->scene)[self->viewIdx];
    SetClip_825ECC18(self->renderer, view->f16c, view->f164, view->f160, view->f168);
    self->renderer->f_aba0 = self->scene->lights[self->viewIdx].v;

    fn_82623298(cmdBuf, fn_825C7348(0), fn_825C7348(1));
    fn_82639EA8(device, ((View_825ECC18 *)self->scene)[self->viewIdx].viewport);

    SetZEnable(device, 1);
    SetZWriteEnable(device, 0);
    SetZFunc(device, 6);

    fn_8257DE30(self->scene->world->f_b8, 2, &ctx, self->scene->f_ae8,
                ((View_825ECC18 *)self->scene)[self->viewIdx].viewport);
    fn_82623338(cmdBuf);
}
