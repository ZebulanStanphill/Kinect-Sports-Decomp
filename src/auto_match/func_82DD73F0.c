/* Havok GSK-style edge/edge step: closest points between the simplex edges ab and cd when the
   four region signs say the closest points are interior to both edges (sign code 12 or 3). */
#include "xdk/vectorintrinsics.h"

extern const __vector4 lbl_82132D10;

typedef struct Simplex_82DD73F0 {
    char pad0[0x100];
    __vector4 lastDir; /* 0x100 */
} Simplex_82DD73F0;

typedef struct Edge_82DD73F0 {
    char pad0[4];
    unsigned char vertex[4]; /* 0x04: byte offsets into the simplex */
} Edge_82DD73F0;

typedef struct Result_82DD73F0 {
    __vector4 point;   /* 0x00 */
    __vector4 dir;     /* 0x10 */
    __vector4 lastDir; /* 0x20 */
} Result_82DD73F0;

static __forceinline float GetReal(__vector4 v)
{
    float r;
    __stvewx(v, &r, 0);
    return r;
}

static __forceinline __vector4 Cross(__vector4 a, __vector4 b)
{
    __vector4 c0 = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    __vector4 c1 = __vmulfp(__vpermwi(a, 135), __vpermwi(b, 99));
    return __vsubfp(c0, c1);
}

static __forceinline __vector4 SignBits(__vector4 v)
{
    const __vector4 ones = {{1.0f, 1.0f, 1.0f, 1.0f}};
    const __vector4 bits = {{8.0f, 4.0f, 2.0f, 1.0f}};
    return __vctsxs(__vmsum4fp(__vand(__vcmpgtfp(__vspltisw(0), v), ones), bits), 0);
}

static __forceinline void SetInterp(__vector4 *dst, const __vector4 *a, const __vector4 *b, __vector4 t)
{
    __vector4 bt = __vspltw(t, 0);
    __vector4 at = __vsubfp(lbl_82132D10, bt);
    *dst = __vmaddfp(bt, *b, __vmulfp(at, *a));
}

int fn_82DD73F0(const Simplex_82DD73F0 *self, const Edge_82DD73F0 *edge, Result_82DD73F0 *out)
{
    const __vector4 *a, *b, *c, *d;
    __vector4 ba, ac, dc, bd, n, nc, na, t, x, y, z, w, s, r, p1, s1, r1;
    int mask;

    a = (const __vector4 *)((const char *)self + edge->vertex[0]);
    b = (const __vector4 *)((const char *)self + edge->vertex[1]);
    c = (const __vector4 *)((const char *)self + edge->vertex[2]);
    d = (const __vector4 *)((const char *)self + edge->vertex[3]);
    ba = __vsubfp(*b, *a);
    ac = __vsubfp(*a, *c);
    dc = __vsubfp(*d, *c);
    bd = __vsubfp(*b, *d);
    out->lastDir = self->lastDir;
    n = Cross(ba, dc);
    nc = Cross(dc, n);
    na = Cross(ba, n);
    t.vector4_f32[0] = GetReal(__vmsum3fp(ac, nc));
    t.vector4_f32[1] = GetReal(__vmsum3fp(ac, na));
    t.vector4_f32[2] = GetReal(__vmsum3fp(bd, nc));
    t.vector4_f32[3] = GetReal(__vmsum3fp(bd, na));
    {
        __vector4 m = SignBits(t);
        mask = m.vector4_u32[0];
    }
    if (mask != 12 && mask != 3)
        return 1;
    x = __vspltw(t, 0);
    z = __vspltw(t, 2);
    y = __vspltw(t, 1);
    w = __vspltw(t, 3);
    s = __vsubfp(x, z);
    s1 = __vsubfp(y, w);
    r = __vrefp(s);
    r1 = __vrefp(s1);
    r = __vmaddfp(__vnmsubfp(r, s, lbl_82132D10), r, r);
    SetInterp(&out->point, a, b, __vmulfp(x, r));
    r1 = __vmaddfp(__vnmsubfp(r1, s1, lbl_82132D10), r1, r1);
    SetInterp(&p1, c, d, __vmulfp(y, r1));
    out->dir = __vsubfp(out->point, p1);
    return 0;
}
