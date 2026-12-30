#include "xdk/vectorintrinsics.h"

typedef __declspec(align(16)) struct Matrix_825EF630 {
    __vector4 r0, r1, r2, r3;
} Matrix_825EF630;

typedef struct Device_825EF630 {
    char pad0[0x8];
    unsigned __int64 dirty8; /* 0x08 */
    char pad10[0x1760 - 0x10];
    float ps[16][4]; /* 0x1760 */
} Device_825EF630;

typedef struct View_825EF630 {
    char pad0[0x50];
    Matrix_825EF630 viewMat; /* 0x50 */
    char pad90[0x200 - 0x90];
} View_825EF630;

typedef struct LightCam_825EF630 {
    Matrix_825EF630 m0; /* 0x00 */
    Matrix_825EF630 m1; /* 0x40 */
    char pad80[0x280 - 0x80];
} LightCam_825EF630;

typedef struct Scene_825EF630 {
    char pad0[0x4a0];
    LightCam_825EF630 lightCams[2]; /* 0x4a0 */
} Scene_825EF630;

typedef struct Item_825EF630 {
    Matrix_825EF630 mat00; /* 0x00 */
    Matrix_825EF630 mat40; /* 0x40 */
    float v80[4];          /* 0x80 */
    float v90[4];          /* 0x90 */
    float va0[4];          /* 0xa0 */
    float fb0;             /* 0xb0 */
    char padb4[0xc];
} Item_825EF630;

typedef struct Pool_825EF630 {
    Item_825EF630 items[2][32]; /* 0x0000 */
    int counts[2];              /* 0x3000 */
} Pool_825EF630;

typedef struct Self_825EF630 {
    int pad0;
    Scene_825EF630 *scene; /* 0x04 */
    int viewIdx;           /* 0x08 */
    char pad0c[0x14];
    Pool_825EF630 *pool; /* 0x20 */
    char f24[0x24];      /* 0x24 */
    char f48[0x20];      /* 0x48 */
} Self_825EF630;

extern const float ltcg_pool_0_0f;
extern void fn_8253B050(Matrix_825EF630 *out, Matrix_825EF630 m);
extern void fn_826311B8(Device_825EF630 *device, unsigned int start, const void *src, unsigned int count,
                        unsigned __int64 mask);
extern void fn_826310E0(Device_825EF630 *device, unsigned int start, const void *src, unsigned int count,
                        unsigned __int64 mask);
extern void fn_82639F78(Device_825EF630 *device, unsigned int stream, const void *vb, unsigned int offset,
                        unsigned int stride, unsigned int flag);
extern void fn_8263A120(Device_825EF630 *device, const void *ib);
extern void fn_82640A98(Device_825EF630 *device, unsigned int primType, int baseVertex,
                        unsigned int startIndex, unsigned int count);

static __forceinline Matrix_825EF630 MatrixMultiply(Matrix_825EF630 a, Matrix_825EF630 b)
{
    Matrix_825EF630 res;
    __vector4 t0 = __vmrghw(b.r0, b.r2);
    __vector4 t2 = __vmrglw(b.r0, b.r2);
    __vector4 t1 = __vmrghw(b.r1, b.r3);
    __vector4 t3 = __vmrglw(b.r1, b.r3);
    __vector4 c0 = __vmrghw(t0, t1);
    __vector4 c2 = __vmrghw(t2, t3);
    __vector4 c1 = __vmrglw(t0, t1);
    __vector4 c3 = __vmrglw(t2, t3);

    res.r0 = __vmrghw(__vmrghw(__vmsum4fp(a.r0, c0), __vmsum4fp(a.r0, c2)),
                      __vmrghw(__vmsum4fp(a.r0, c1), __vmsum4fp(a.r0, c3)));
    res.r1 = __vmrghw(__vmrghw(__vmsum4fp(a.r1, c0), __vmsum4fp(a.r1, c2)),
                      __vmrghw(__vmsum4fp(a.r1, c1), __vmsum4fp(a.r1, c3)));
    res.r2 = __vmrghw(__vmrghw(__vmsum4fp(a.r2, c0), __vmsum4fp(a.r2, c2)),
                      __vmrghw(__vmsum4fp(a.r2, c1), __vmsum4fp(a.r2, c3)));
    res.r3 = __vmrghw(__vmrghw(__vmsum4fp(a.r3, c0), __vmsum4fp(a.r3, c2)),
                      __vmrghw(__vmsum4fp(a.r3, c1), __vmsum4fp(a.r3, c3)));
    return res;
}

static __forceinline void MatrixTransposeTo(Matrix_825EF630 *res, Matrix_825EF630 m)
{
    __vector4 t0 = __vmrghw(m.r0, m.r2);
    __vector4 t1 = __vmrglw(m.r0, m.r2);
    __vector4 t2 = __vmrghw(m.r1, m.r3);
    __vector4 t3 = __vmrglw(m.r1, m.r3);

    res->r0 = __vmrghw(t0, t2);
    res->r1 = __vmrglw(t0, t2);
    res->r2 = __vmrghw(t1, t3);
    res->r3 = __vmrglw(t1, t3);
}

static __forceinline __vector4 MakeVec4(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    __vector4 xy = __vrlimi(vx, vy, 4, 3);
    __vector4 zw = __vrlimi(vz, vw, 4, 3);

    return __vrlimi(xy, zw, 3, 2);
}

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void SetPSConst(Device_825EF630 *device, int reg, const float *src,
                                     unsigned __int64 mask)
{
    device->ps[reg][0] = src[0];
    device->ps[reg][1] = src[1];
    device->ps[reg][2] = src[2];
    device->ps[reg][3] = src[3];
    SetDirty(&device->dirty8, mask);
}

void fn_825EF630(Self_825EF630 *self, Device_825EF630 *device)
{
    Matrix_825EF630 invView;
    LightCam_825EF630 *cam;
    int count;
    int i;

    fn_8253B050(&invView, ((View_825EF630 *)self->scene)[self->viewIdx].viewMat);
    cam = &self->scene->lightCams[self->viewIdx];
    MatrixTransposeTo(&invView, MatrixMultiply(invView, MatrixMultiply(cam->m0, cam->m1)));
    fn_826311B8(device, 4, &invView, 4, 0x4000000000000000ULL);
    fn_82639F78(device, 0, self->f48, 0, 12, 1);
    fn_8263A120(device, self->f24);

    count = self->pool->counts[self->viewIdx];
    for (i = 0; i < count; i++) {
        Item_825EF630 *item = &self->pool->items[self->viewIdx][i];
        __vector4 v;

        fn_826310E0(device, 0, &item->mat40, 4, 0x8000000000000000ULL);
        fn_826310E0(device, 4, &item->mat00, 4, 0x4000000000000000ULL);
        SetPSConst(device, 10, item->v90, 0x2000000000000000ULL);
        SetPSConst(device, 11, item->va0, 0x2000000000000000ULL);
        SetPSConst(device, 4, item->v80, 0x8000000000000000ULL);
        v = MakeVec4(item->fb0, 0.0f, 0.0f, 0.0f);
        SetPSConst(device, 5, v.vector4_f32, 0x8000000000000000ULL);
        fn_82640A98(device, 13, 0, 0, 24);
    }
}
