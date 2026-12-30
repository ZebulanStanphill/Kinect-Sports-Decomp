#include "xdk/vectorintrinsics.h"

typedef struct Matrix_82459760 {
    __vector4 r[4];
} Matrix_82459760;

typedef struct Node_82459760 {
    char pad00[0x50];
    __vector4 pos; /* 0x50 */
    char pad60[0x60];
    __vector4 rot; /* 0xc0 */
} Node_82459760;

typedef struct Self_82459760 {
    int pad00;
    Node_82459760 **holder; /* 0x04 */
} Self_82459760;

extern void fn_8255DDE0(Node_82459760 *node, __vector4 *outA, __vector4 *outB);
extern void fn_822B6A58(__vector4 *out, void *arg, int index);
extern int fn_827E9868(const __vector4 *p0, const __vector4 *p1, const __vector4 *s0, const __vector4 *s1,
                       float radius, float *hitTime);

extern const __vector4 lbl_82196750;
extern const float lbl_8218EC18[];

static __forceinline __vector4 VectorSet_82459760(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline __vector4 VectorReplicate_82459760(float v)
{
    return __vspltw(__lvlx(&v, 0), 0);
}

static __forceinline Matrix_82459760 MatrixRotationQuat_82459760(__vector4 q)
{
    Matrix_82459760 m;
    __vector4 q0, q1, zero, c, c1110, v0, v1, v2, r0, r1, r2;

    zero = __vspltisw(0);
    q0 = __vaddfp(q, q);
    q1 = __vmulfp(q, q0);
    c = __vupkd3d(zero, 1);
    c1110 = __vpermwi(c, 254);
    v0 = __vpermwi(q1, 64);
    v1 = __vpermwi(q1, 164);
    r0 = __vsubfp(c1110, v0);
    r0 = __vsubfp(r0, v1);
    r0 = __vrlimi(r0, c, 1, 3);
    v0 = __vpermwi(q, 7);
    v1 = __vpermwi(q0, 155);
    v0 = __vmulfp(v0, v1);
    v1 = __vspltw(q, 3);
    v2 = __vpermwi(q0, 99);
    v1 = __vmulfp(v1, v2);
    r1 = __vaddfp(v0, v1);
    r2 = __vsubfp(v0, v1);
    v0 = __vpermwi(r1, 66);
    v0 = __vrlimi(v0, r2, 6, 3);
    v1 = __vsldoi(r2, r1, 8);
    v1 = __vpermwi(v1, 136);
    v2 = __vpermwi(r0, 7);
    m.r[0] = r0;
    m.r[0] = __vrlimi(m.r[0], v0, 6, 3);
    m.r[3] = __vpermwi(c, 171);
    m.r[2] = __vrlimi(v1, r0, 3, 0);
    m.r[1] = __vmrglw(v0, v2);
    return m;
}

static __forceinline Matrix_82459760 MatrixTranslation_82459760(__vector4 pos)
{
    Matrix_82459760 m;
    __vector4 zero = __vspltisw(0);
    __vector4 c = __vupkd3d(zero, 1);

    m.r[0] = __vpermwi(c, 234);
    m.r[3] = __vrlimi(c, pos, 0xe, 0);
    m.r[2] = __vpermwi(c, 186);
    m.r[1] = __vpermwi(c, 174);
    return m;
}

static __forceinline Matrix_82459760 MatrixMul_82459760(Matrix_82459760 a, Matrix_82459760 b)
{
    Matrix_82459760 r;
    __vector4 t0 = __vmrghw(b.r[0], b.r[1]);
    __vector4 t1 = __vmrglw(b.r[0], b.r[1]);
    __vector4 t2 = __vmrghw(b.r[2], b.r[3]);
    __vector4 t3 = __vmrglw(b.r[2], b.r[3]);
    __vector4 c0 = __vmrghw(t0, t2);
    __vector4 c2 = __vmrghw(t1, t3);
    __vector4 c1 = __vmrglw(t0, t2);
    __vector4 c3 = __vmrglw(t1, t3);
    __vector4 x, y, z, w;

    z = __vmsum4fp(a.r[3], c2);
    y = __vmsum4fp(a.r[3], c1);
    x = __vmsum4fp(a.r[3], c0);
    w = __vmsum4fp(a.r[3], c3);
    r.r[3] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));

    y = __vmsum4fp(a.r[2], c1);
    w = __vmsum4fp(a.r[2], c3);
    z = __vmsum4fp(a.r[2], c2);
    x = __vmsum4fp(a.r[2], c0);
    r.r[2] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));

    w = __vmsum4fp(a.r[1], c3);
    y = __vmsum4fp(a.r[1], c1);
    z = __vmsum4fp(a.r[1], c2);
    x = __vmsum4fp(a.r[1], c0);
    r.r[1] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));

    y = __vmsum4fp(a.r[0], c1);
    z = __vmsum4fp(a.r[0], c2);
    w = __vmsum4fp(a.r[0], c3);
    x = __vmsum4fp(a.r[0], c0);
    r.r[0] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));

    return r;
}

static __forceinline __vector4 Vec3TransformW0_82459760(__vector4 v, Matrix_82459760 m)
{
    __vector4 z = __vspltw(v, 2);
    __vector4 y = __vspltw(v, 1);
    __vector4 x = __vspltw(v, 0);
    __vector4 r = __vmaddfp(m.r[2], z, m.r[3]);
    __vector4 mask = __VMXGetReg(67);
    __vector4 zero = __VMXGetReg(77);
    r = __vmaddfp(y, m.r[1], r);
    r = __vmaddfp(x, m.r[0], r);
    return __vsel(r, zero, mask);
}

static __forceinline __vector4 Vec3Normalize_82459760(__vector4 v)
{
    __vector4 lenSq = __vmsum3fp(v, v);
    __vector4 zero = __vspltisw(0);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 rsqrt = __vrsqrtefp(lenSq);
    __vector4 rsqrtSq = __vmulfp(rsqrt, rsqrt);
    __vector4 halfLenSq = __vmulfp(lenSq, half);
    __vector4 zeroMask = __vcmpeqfp(lenSq, zero);
    __vector4 corr = __vnmsubfp(halfLenSq, rsqrtSq, half);
    rsqrt = __vmaddfp(rsqrt, corr, rsqrt);
    return __vsel(__vmulfp(v, rsqrt), lenSq, zeroMask);
}

int fn_82459760(Self_82459760 *self, void *arg)
{
    float hitTime;
    __vector4 a, b;
    __vector4 va, vb;
    Node_82459760 *node;
    __vector4 pos, rot;
    Matrix_82459760 world;
    __vector4 p0, p1;
    __vector4 q1, q0;
    __vector4 dir, s0, s1;

    fn_8255DDE0(*self->holder, &a, &b);
    va = VectorSet_82459760(0.0f, 0.0f, a.vector4_f32[2], 0.0f);
    vb = VectorSet_82459760(0.0f, 0.0f, b.vector4_f32[2], 0.0f);

    node = *self->holder;
    pos = (node != 0) ? node->pos : __VMXGetReg(77);
    rot = (node != 0) ? node->rot : lbl_82196750;
    world = MatrixMul_82459760(MatrixRotationQuat_82459760(rot), MatrixTranslation_82459760(pos));

    p0 = Vec3TransformW0_82459760(va, world);
    p1 = Vec3TransformW0_82459760(vb, world);

    fn_822B6A58(&q1, arg, 4);
    fn_822B6A58(&q0, arg, 0);
    dir = Vec3Normalize_82459760(__vsubfp(q1, q0));
    s0 = __vmaddfp(dir, VectorReplicate_82459760(-0.49499997f), q0);
    s1 = __vmaddfp(dir, VectorReplicate_82459760(0.645f), q0);
    return fn_827E9868(&p0, &p1, &s0, &s1, lbl_8218EC18[6], &hitTime) != 0;
}
