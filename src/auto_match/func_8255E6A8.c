#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8255E6A8 {
    __vector4 r[4];
} Matrix_8255E6A8;

typedef struct Vtbl_8255E6A8 {
    void *pad0[3];
    void (*f0C)(void *);
} Vtbl_8255E6A8;

typedef struct Obj_8255E6A8 {
    Vtbl_8255E6A8 *vtbl;
} Obj_8255E6A8;

typedef struct Rig_8255E6A8 {
    char pad0[0x80];
    void *f80[1];
    char pad84[0x130];
    Obj_8255E6A8 *f1B4;
} Rig_8255E6A8;

typedef struct Sub_8255E6A8 {
    char pad0[0x44];
    int f44;
} Sub_8255E6A8;

typedef struct Self_8255E6A8 {
    char pad0[0x4c];
    Sub_8255E6A8 *f4C;
    char pad50[0x870];
    Rig_8255E6A8 *f8C0;
} Self_8255E6A8;

extern Matrix_8255E6A8 *fn_82532C90(Matrix_8255E6A8 *out, void *matrices, unsigned int index);

__vector4 fn_8255E6A8(Self_8255E6A8 *self, unsigned int bone)
{
    Matrix_8255E6A8 mat;
    Matrix_8255E6A8 id;
    Matrix_8255E6A8 bt;
    Matrix_8255E6A8 prod;
    __vector4 w, r0, r1, r2, r3, p0, p1, p2, p3;
    __vector4 a0, a1, a2, a3;
    __vector4 x0, y0, z0, w0, x1, y1, z1, w1, x2, y2, z2, w2, x3, y3, z3, w3;
    __vector4 v0, v1, one, negOne, half, half2, minNorm;
    __vector4 sign0, sign1, sign2, m00, m11, m22;
    __vector4 q0, q1, rsq, rsq2, rt, delta, eq0, eq1, mask, sq1, scale;
    __vector4 cmpA, cmpB, c, cx, cy, cz, cw;
    __vector4 lv0, lv3, sx, sy, sz, sw, czCtrl, cyCtrl, cxCtrl, cwCtrl;
    __vector4 signZ, signY, signX, offA, offB, tmp;
    __vector4 splat, ctrl, signB, t, v, q;
    __vector4 d, h, rcp, zero, result;
    unsigned int o0 = 0;
    unsigned int o12 = 12;
    Rig_8255E6A8 *rig = self->f8C0;
    void *matrices = rig->f80[self->f4C->f44];

    rig->f1B4->vtbl->f0C(rig->f1B4);
    fn_82532C90(&mat, matrices, bone);
    w = __vupkd3d(__vspltisw(0), 1);
    id.r[0] = __vpermwi(w, 234);
    id.r[1] = __vpermwi(w, 186);
    id.r[2] = __vpermwi(w, 174);
    id.r[3] = __vpermwi(w, 171);

    r0 = mat.r[0];
    r2 = mat.r[2];
    r1 = mat.r[1];
    r3 = mat.r[3];
    p0 = __vmrghw(r0, r2);
    p1 = __vmrghw(r1, r3);
    p2 = __vmrglw(r0, r2);
    p3 = __vmrglw(r1, r3);
    bt.r[0] = __vmrghw(p0, p1);
    bt.r[1] = __vmrglw(p0, p1);
    bt.r[2] = __vmrghw(p2, p3);
    bt.r[3] = __vmrglw(p2, p3);

    a0 = id.r[0];
    a1 = id.r[1];
    a2 = id.r[2];
    a3 = id.r[3];
    x0 = __vmsum4fp(a0, bt.r[0]);
    y0 = __vmsum4fp(a0, bt.r[1]);
    z0 = __vmsum4fp(a0, bt.r[2]);
    w0 = __vmsum4fp(a0, bt.r[3]);
    x1 = __vmsum4fp(a1, bt.r[0]);
    y1 = __vmsum4fp(a1, bt.r[1]);
    z1 = __vmsum4fp(a1, bt.r[2]);
    w1 = __vmsum4fp(a1, bt.r[3]);
    x2 = __vmsum4fp(a2, bt.r[0]);
    y2 = __vmsum4fp(a2, bt.r[1]);
    z2 = __vmsum4fp(a2, bt.r[2]);
    w2 = __vmsum4fp(a2, bt.r[3]);
    x3 = __vmsum4fp(a3, bt.r[0]);
    y3 = __vmsum4fp(a3, bt.r[1]);
    z3 = __vmsum4fp(a3, bt.r[2]);
    w3 = __vmsum4fp(a3, bt.r[3]);
    prod.r[0] = __vmrghw(__vmrghw(x0, z0), __vmrghw(y0, w0));
    prod.r[1] = __vmrghw(__vmrghw(x1, z1), __vmrghw(y1, w1));
    prod.r[2] = __vmrghw(__vmrghw(x2, z2), __vmrghw(y2, w2));
    prod.r[3] = __vmrghw(__vmrghw(x3, z3), __vmrghw(y3, w3));

    v0 = __vspltisw(1);
    v1 = __vspltisw(-1);
    one = __vcfsx(v0, 0);
    negOne = __vcfsx(v1, 0);
    half = __vcfsx(v0, 1);
    half2 = __vcfsx(v0, 1);
    minNorm = __vslw(v0, __vspltisw(-9));
    sign2 = __vsldoi(negOne, one, 8);
    sign0 = __vpermwi(sign2, 195);
    sign1 = __vpermwi(sign2, 51);
    m00 = __vspltw(prod.r[0], 0);
    m11 = __vspltw(prod.r[1], 1);
    m22 = __vspltw(prod.r[2], 2);
    q0 = __vmulfp(sign0, m00);
    q0 = __vmaddfp(sign1, m11, q0);
    q0 = __vmaddfp(sign2, m22, q0);
    q1 = __vaddfp(q0, one);
    rsq = __vrsqrtefp(q1);
    rt = __vmulfp(q1, half);
    rsq2 = __vmulfp(rsq, rsq);
    eq0 = __vcmpeqfp(rsq, rsq);
    delta = __vnmsubfp(rt, rsq2, half);
    rsq = __vmaddfp(rsq, delta, rsq);
    eq1 = __vcmpeqfp(delta, delta);
    mask = __vxor(eq1, eq0);
    cmpB = __vpermwi(q0, 107);
    cmpB = __vrlimi(cmpB, minNorm, 1, 0);
    cmpA = __vpermwi(q0, 7);
    c = __vcmpgefp(cmpA, cmpB);
    lv0 = __lvsl((const void *)o0, 0);
    lv3 = __lvsl((const void *)o12, 0);
    sx = __vspltw(lv0, 0);
    sy = __vspltw(lv0, 1);
    sz = __vspltw(lv0, 2);
    sw = __vspltw(lv0, 3);
    czCtrl = __vpermwi(__vrlimi(lv3, lv0, 8, 2), 225);
    cyCtrl = __vpermwi(__vrlimi(lv3, lv0, 8, 1), 75);
    cxCtrl = __vpermwi(__vrlimi(lv3, lv0, 8, 0), 30);
    cwCtrl = __vpermwi(lv3, 180);
    signZ = __vsldoi(negOne, one, 12);
    signY = __vpermwi(sign2, 243);
    signX = __vpermwi(sign2, 207);
    tmp = __vrlimi(__vpermwi(prod.r[1], 32), prod.r[2], 3, 2);
    offB = __vrlimi(__vpermwi(tmp, 48), prod.r[0], 3, 0);
    offA = __vrlimi(__vpermwi(prod.r[0], 67), tmp, 6, 0);
    cx = __vspltw(c, 0);
    cy = __vspltw(c, 1);
    cz = __vspltw(c, 2);
    cw = __vspltw(c, 3);
    t = __vsel(sz, sy, cz);
    splat = __vsel(t, sz, cx);
    t = __vsel(splat, sx, cy);
    splat = __vsel(splat, t, cx);
    splat = __vsel(splat, sw, cw);
    t = __vsel(czCtrl, cyCtrl, cz);
    ctrl = __vsel(t, czCtrl, cx);
    t = __vsel(ctrl, cxCtrl, cy);
    ctrl = __vsel(ctrl, t, cx);
    ctrl = __vsel(ctrl, cwCtrl, cw);
    t = __vsel(signZ, signY, cz);
    signB = __vsel(t, signZ, cx);
    t = __vsel(signB, signX, cy);
    signB = __vsel(signB, t, cx);
    signB = __vsel(signB, negOne, cw);
    sq1 = __vmulfp(q1, rsq);
    scale = __vmulfp(rsq, half2);
    v = __vmaddfp(signB, offB, offA);
    sq1 = __vsel(sq1, q1, mask);
    scale = __vperm(scale, scale, splat);
    sq1 = __vmulfp(sq1, half2);
    v = __vmulfp(v, scale);
    q = __vperm(sq1, v, ctrl);

    d = __vmsum4fp(q, q);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(q, rsq);
    return __vsel(result, d, mask);
}
