#include "xdk/vectorintrinsics.h"

typedef __declspec(align(16)) struct Matrix_825EF090 {
    __vector4 r0, r1, r2, r3;
} Matrix_825EF090;

typedef struct Mat4_825EF090 {
    float m[16];
} Mat4_825EF090;

typedef struct Device_825EF090 {
    char pad0[0x10];
    unsigned __int64 dirty10; /* 0x10 */
    char pad18[0x28dc - 0x18];
    unsigned int bits28dc; /* 0x28dc */
    char pad28e0[0x2934 - 0x28e0];
    unsigned int bits2934; /* 0x2934 */
    char pad2938[0x2f04 - 0x2938];
    unsigned int colorWriteEnable; /* 0x2f04 */
    char pad2f08[0x2f14 - 0x2f08];
    unsigned int depthEnable; /* 0x2f14 */
    char pad2f18[0x3148 - 0x2f18];
    int colorTarget; /* 0x3148 */
    char pad314c[0x3158 - 0x314c];
    int depthTarget; /* 0x3158 */
} Device_825EF090;

typedef struct CmdBuf_825EF090 {
    Device_825EF090 *device; /* 0x00 */
} CmdBuf_825EF090;

typedef struct Renderer_825EF090 {
    Device_825EF090 *device; /* 0x00 */
    char pad04[0xaa20 - 0x04];
    Matrix_825EF090 mat_aa20; /* 0xaa20 */
    Matrix_825EF090 mat_aa60; /* 0xaa60 */
    char padaa0[0xabb8 - 0xaaa0];
    int viewIdx; /* 0xabb8 */
} Renderer_825EF090;

typedef struct SubObj_825EF090 {
    char pad0[0xc8];
    unsigned int fc8; /* 0xc8 */
} SubObj_825EF090;

typedef struct World_825EF090 {
    char pad0[0x8c8];
    SubObj_825EF090 *f_8c8; /* 0x8c8 */
} World_825EF090;

typedef struct ViewCopy_825EF090 {
    __vector4 v0; /* 0x00 */
    char pad10[0x120 - 0x10];
    float f120; /* 0x120 */
    char pad124[0x14c - 0x124];
    char f14c[0x200 - 0x14c]; /* 0x14c */
} ViewCopy_825EF090;

typedef struct View_825EF090 {
    char pad0[0x40];
    ViewCopy_825EF090 copy40; /* 0x40 */
} View_825EF090;

typedef struct ViewMats_825EF090 {
    char pad0[0x50];
    Mat4_825EF090 viewMat; /* 0x50 */
    Mat4_825EF090 projMat; /* 0x90 */
    char padd0[0x174 - 0xd0];
    char viewport[0x200 - 0x174]; /* 0x174 */
} ViewMats_825EF090;

typedef struct LightCam_825EF090 {
    Matrix_825EF090 m0; /* 0x00 */
    Matrix_825EF090 m1; /* 0x40 */
    char pad80[0x140 - 0x80];
    Matrix_825EF090 m2; /* 0x140 */
    Matrix_825EF090 m3; /* 0x180 */
    char pad1c0[0x280 - 0x1c0];
} LightCam_825EF090;

typedef struct Scene_825EF090 {
    World_825EF090 *world; /* 0x00 */
    char pad04[0x4a0 - 0x04];
    LightCam_825EF090 lightCams[2]; /* 0x4a0 */
    char pad9a0[0xae4 - 0x9a0];
    int f_ae4;          /* 0xae4 */
    int f_ae8;          /* 0xae8 */
    float f_aec;        /* 0xaec */
    unsigned int frame; /* 0xaf0 */
    char padaf4[0xbdc - 0xaf4];
    unsigned char f_bdc; /* 0xbdc */
} Scene_825EF090;

typedef struct Self_825EF090 {
    int pad0;
    Scene_825EF090 *scene; /* 0x04 */
    int pad08;
    int pad0c;
    int viewIdx; /* 0x10 */
    int pad14;
    Renderer_825EF090 *renderer; /* 0x18 */
    int pad1c;
    int pad20;
    CmdBuf_825EF090 *cmdBufs[3]; /* 0x24 */
} Self_825EF090;

typedef struct PassCtx_825EF090 {
    Renderer_825EF090 *renderer; /* 0x00 */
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
} PassCtx_825EF090;

typedef struct Global_825EF090 {
    char pad0[0x28];
    char f28[4];
} Global_825EF090;

extern Global_825EF090 lbl_8326B370;

extern void fn_82540870(Renderer_825EF090 *renderer, Mat4_825EF090 *mat);
extern void fn_82540B48(Renderer_825EF090 *renderer, Mat4_825EF090 *mat);
extern void fn_82540EF0(Renderer_825EF090 *renderer, float v);
extern void *fn_825C7348(int index);
extern void fn_826231D8(CmdBuf_825EF090 *cmdBuf, void *a, void *b, void *c, int d);
extern void fn_82623298(CmdBuf_825EF090 *cmdBuf, void *a, void *b);
extern void fn_82540438(void *viewport, Renderer_825EF090 *renderer, int mode);
extern void fn_82639EA8(Device_825EF090 *device, void *viewport);
extern void fn_8254C938(SubObj_825EF090 *sub, Renderer_825EF090 *renderer, PassCtx_825EF090 *ctx, void *p,
                        __vector4 v, float f);
extern void fn_82623338(CmdBuf_825EF090 *cmdBuf);

static __forceinline void InitPassCtx(PassCtx_825EF090 *o, Renderer_825EF090 *a, int b, int c, int d, int e,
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

static __forceinline void MatrixMultiplyTo(Matrix_825EF090 *out, const Matrix_825EF090 *a,
                                           const Matrix_825EF090 *b)
{
    __vector4 t0 = __vmrghw(b->r0, b->r2);
    __vector4 t2 = __vmrglw(b->r0, b->r2);
    __vector4 t1 = __vmrghw(b->r1, b->r3);
    __vector4 t3 = __vmrglw(b->r1, b->r3);
    __vector4 c0 = __vmrghw(t0, t1);
    __vector4 c1 = __vmrglw(t0, t1);
    __vector4 c2 = __vmrghw(t2, t3);
    __vector4 c3 = __vmrglw(t2, t3);
    __vector4 a0 = a->r0, a1 = a->r1, a2 = a->r2, a3 = a->r3;
    __vector4 x0 = __vmsum4fp(a0, c0), y0 = __vmsum4fp(a0, c1), z0 = __vmsum4fp(a0, c2),
              w0 = __vmsum4fp(a0, c3);
    __vector4 x1 = __vmsum4fp(a1, c0), y1 = __vmsum4fp(a1, c1), z1 = __vmsum4fp(a1, c2),
              w1 = __vmsum4fp(a1, c3);
    __vector4 x2 = __vmsum4fp(a2, c0), y2 = __vmsum4fp(a2, c1), z2 = __vmsum4fp(a2, c2),
              w2 = __vmsum4fp(a2, c3);
    __vector4 x3 = __vmsum4fp(a3, c0), y3 = __vmsum4fp(a3, c1), z3 = __vmsum4fp(a3, c2),
              w3 = __vmsum4fp(a3, c3);

    out->r0 = __vmrghw(__vmrghw(x0, z0), __vmrghw(y0, w0));
    out->r1 = __vmrghw(__vmrghw(x1, z1), __vmrghw(y1, w1));
    out->r2 = __vmrghw(__vmrghw(x2, z2), __vmrghw(y2, w2));
    out->r3 = __vmrghw(__vmrghw(x3, z3), __vmrghw(y3, w3));
}

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void SetZEnable(Device_825EF090 *d, unsigned int v)
{
    unsigned int e = v;

    d->depthEnable = v;
    if (d->depthTarget == 0) {
        e = 0;
    }
    d->bits2934 = (d->bits2934 & 0xfffffffd) | ((e & 1) << 1);
    SetDirty(&d->dirty10, 0x20800);
}

static __forceinline void SetZWriteEnable(Device_825EF090 *d, unsigned int v)
{
    d->bits2934 = (d->bits2934 & 0xfffffffb) | ((v & 1) << 2);
    SetDirty(&d->dirty10, 0x800);
}

static __forceinline void SetZFunc(Device_825EF090 *d, unsigned int v)
{
    d->bits2934 = (d->bits2934 & 0xffffff8f) | ((v & 7) << 4);
    SetDirty(&d->dirty10, 0x20800);
}

static __forceinline void SetColorWriteEnable(Device_825EF090 *d, unsigned int v)
{
    unsigned int e = v;

    d->colorWriteEnable = v;
    if (d->colorTarget == 0) {
        e = 0;
    }
    d->bits28dc = (e & 0xf) | (d->bits28dc & 0xfffffff0);
    SetDirty(&d->dirty10, 0x2000000000ULL);
}

void fn_825EF090(Self_825EF090 *self)
{
    int viewIdx = self->viewIdx;
    ViewMats_825EF090 *view = &((ViewMats_825EF090 *)self->scene)[viewIdx];
    Renderer_825EF090 *renderer = self->renderer;
    PassCtx_825EF090 ctx;
    Mat4_825EF090 matB;
    Mat4_825EF090 matA;
    ViewCopy_825EF090 viewCopy;
    Device_825EF090 *device;
    SubObj_825EF090 *sub;

    InitPassCtx(&ctx, renderer, 4, self->scene->f_ae4, viewIdx, 1, 0);
    device = self->cmdBufs[self->scene->frame % 3]->device;
    matA = view->viewMat;
    matB = view->projMat;
    renderer->device = device;
    fn_82540870(self->renderer, &matA);
    fn_82540B48(self->renderer, &matB);
    fn_82540EF0(self->renderer, self->scene->f_aec);
    self->renderer->viewIdx = self->viewIdx;

    MatrixMultiplyTo(&self->renderer->mat_aa20, &self->scene->lightCams[self->viewIdx].m0,
                     &self->scene->lightCams[self->viewIdx].m1);
    MatrixMultiplyTo(&self->renderer->mat_aa60, &self->scene->lightCams[self->viewIdx].m2,
                     &self->scene->lightCams[self->viewIdx].m3);

    if (self->scene->f_bdc != 0) {
        void *s3 = fn_825C7348(3);
        void *s2 = fn_825C7348(2);

        fn_826231D8(self->cmdBufs[self->scene->frame % 3], s2, s3, lbl_8326B370.f28, 1);
    } else {
        void *s3 = fn_825C7348(3);
        void *s2 = fn_825C7348(2);

        fn_82623298(self->cmdBufs[self->scene->frame % 3], s2, s3);
    }

    fn_82540438(((ViewMats_825EF090 *)self->scene)[self->viewIdx].viewport, self->renderer, 4);
    fn_82639EA8(device, ((ViewMats_825EF090 *)self->scene)[self->viewIdx].viewport);

    SetZEnable(device, 1);
    SetZWriteEnable(device, 1);
    SetZFunc(device, 6);
    SetColorWriteEnable(device, 7);

    viewCopy = *(ViewCopy_825EF090 *)((char *)self->scene + (self->viewIdx << 9) + 0x40);
    sub = self->scene->world->f_8c8;
    if (sub->fc8 != 0) {
        fn_8254C938(sub, self->renderer, &ctx, viewCopy.f14c, viewCopy.v0, viewCopy.f120);
    }

    SetColorWriteEnable(device, 0xf);
    fn_82623338(self->cmdBufs[self->scene->frame % 3]);
}
