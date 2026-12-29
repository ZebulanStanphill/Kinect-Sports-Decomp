#include "xdk/vectorintrinsics.h"

typedef struct Matrix_822826A8 {
    __vector4 r[4];
} Matrix_822826A8;

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, rcp;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    return __vmulfp(v, rsq);
}

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 t;

    t = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vnmsubfp(__vpermwi(a, 135), __vpermwi(b, 99), t);
}

static __forceinline __vector4 Negate(__vector4 v)
{
    __vector4 s;

    s = __vspltisw(-1);
    s = __vslw(s, s);
    return __vxor(v, s);
}

static __forceinline void Transpose(Matrix_822826A8 *mt, Matrix_822826A8 m)
{
    Matrix_822826A8 p;

    p.r[0] = __vmrghw(m.r[0], m.r[2]);
    p.r[1] = __vmrghw(m.r[1], m.r[3]);
    p.r[2] = __vmrglw(m.r[0], m.r[2]);
    p.r[3] = __vmrglw(m.r[1], m.r[3]);
    mt->r[0] = __vmrghw(p.r[0], p.r[1]);
    mt->r[1] = __vmrglw(p.r[0], p.r[1]);
    mt->r[2] = __vmrghw(p.r[2], p.r[3]);
    mt->r[3] = __vmrglw(p.r[2], p.r[3]);
}

static __forceinline void View(Matrix_822826A8 *result, __vector4 eye, __vector4 direction, __vector4 up)
{
    __vector4 r0, r1, r2, negEye, d0, d1, d2;
    Matrix_822826A8 m;

    r2 = Normalize3(direction);
    r0 = Cross3(up, r2);
    r0 = Normalize3(r0);
    r1 = Cross3(r2, r0);
    negEye = Negate(eye);
    d0 = __vmsum3fp(r0, negEye);
    d1 = __vmsum3fp(r1, negEye);
    d2 = __vmsum3fp(r2, negEye);
    m.r[0] = __vrlimi(d0, r0, 0xe, 0);
    m.r[1] = __vrlimi(d1, r1, 0xe, 0);
    m.r[2] = __vrlimi(d2, r2, 0xe, 0);
    m.r[3] = __vpermwi(__vupkd3d(__vspltisw(0), 1), 171);
    Transpose(result, m);
}

static __forceinline void Multiply(Matrix_822826A8 *out, Matrix_822826A8 a, const Matrix_822826A8 *b)
{
    Matrix_822826A8 m;
    __vector4 t0, t1, t2, t3, c0, c1, c2, c3;
    __vector4 x, y, z, w;

    t0 = __vmrghw(b->r[0], b->r[2]);
    t1 = __vmrghw(b->r[1], b->r[3]);
    t2 = __vmrglw(b->r[0], b->r[2]);
    t3 = __vmrglw(b->r[1], b->r[3]);
    c0 = __vmrghw(t0, t1);
    c1 = __vmrglw(t0, t1);
    c2 = __vmrghw(t2, t3);
    c3 = __vmrglw(t2, t3);
    x = __vmsum4fp(a.r[0], c0);
    y = __vmsum4fp(a.r[0], c1);
    z = __vmsum4fp(a.r[0], c2);
    w = __vmsum4fp(a.r[0], c3);
    m.r[0] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
    x = __vmsum4fp(a.r[1], c0);
    y = __vmsum4fp(a.r[1], c1);
    z = __vmsum4fp(a.r[1], c2);
    w = __vmsum4fp(a.r[1], c3);
    m.r[1] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
    x = __vmsum4fp(a.r[2], c0);
    y = __vmsum4fp(a.r[2], c1);
    z = __vmsum4fp(a.r[2], c2);
    w = __vmsum4fp(a.r[2], c3);
    m.r[2] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
    x = __vmsum4fp(a.r[3], c0);
    y = __vmsum4fp(a.r[3], c1);
    z = __vmsum4fp(a.r[3], c2);
    w = __vmsum4fp(a.r[3], c3);
    m.r[3] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
    out->r[0] = m.r[0];
    out->r[1] = m.r[1];
    out->r[2] = m.r[2];
    out->r[3] = m.r[3];
}

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}


typedef struct Camera_822826A8 {
    char pad[0x10];
    Matrix_822826A8 view;
    char pad50[0x50];
    __vector4 direction;
} Camera_822826A8;

extern Matrix_822826A8 lbl_8329EAD0;

void fn_822826A8(Camera_822826A8 *self, __vector4 eye, __vector4 target, __vector4 up)
{
    Matrix_822826A8 projection;
    View(&self->view, eye, __vsubfp(eye, target), up);
    self->direction = VectorSet(-0.606061f, 0.242424f, 0.424242f, 0.0f);
    projection = lbl_8329EAD0;
    projection.r[2].z = -1.0f;
    Multiply(&self->view, self->view, &projection);
}
