#include "xdk/vectorintrinsics.h"

typedef struct Float3_82562A28 {
    float x, y, z;
} Float3_82562A28;

typedef struct Mat4_82562A28 {
    __vector4 r[4];
} Mat4_82562A28;

typedef struct Obj_82562A28 {
    char pad00[0x10];
    __vector4 pos; /* 0x10 */
    char pad20[0x20];
    __vector4 quat;        /* 0x40 */
    Float3_82562A28 euler; /* 0x50 */
    char pad5C[0x4c];
    unsigned int flags; /* 0xa8 */
} Obj_82562A28;

extern const float lbl_8218E8E8;
extern const __vector4 lbl_82196010;
extern const __vector4 lbl_82196020;
extern const __vector4 lbl_82196030;
extern const __vector4 lbl_82195FE0;
extern const __vector4 lbl_82195FF0;
extern const __vector4 lbl_82196000;
extern const __vector4 lbl_82196070;
extern const unsigned int lbl_821AC420[];
extern const __vector4 lbl_821C1F70;

extern unsigned int lbl_83297750;
extern __vector4 lbl_83297760;
extern __vector4 lbl_83297770;
extern __vector4 lbl_83297780;
extern __vector4 lbl_83297790;
extern __vector4 lbl_832977A0;
extern __vector4 lbl_832977B0;

static __forceinline __vector4 LoadFloat3W0(const Float3_82562A28 *src)
{
    __vector4 vl, vr, v, zero, mask;

    vr = __lvrx(src, 12);
    vl = __lvlx(src, 0);
    vr = __vsldoi(vr, vr, 4);
    v = __vor(vl, vr);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(v, zero, mask);
}

static __forceinline __vector4 MakePerm4(const unsigned int *tbl, int a, int b, int c, int d)
{
    __vector4 r = __lvlx(&tbl[a], 0);
    __vector4 vb = __lvlx(&tbl[b], 0);
    __vector4 vc = __lvlx(&tbl[c], 0);
    __vector4 vd = __lvlx(&tbl[d], 0);

    r = __vrlimi(r, vb, 0x4, 3);
    r = __vrlimi(r, vc, 0x2, 2);
    r = __vrlimi(r, vd, 0x1, 1);
    return r;
}

static __forceinline void SinCosVec(__vector4 *outCos, __vector4 *outSin, __vector4 v)
{
    __vector4 zero = __vspltisw(0);
    __vector4 one = __vspltw(__vupkd3d(zero, 1), 3);
    __vector4 twoPi = __vspltw(lbl_82196070, 1);
    __vector4 invTwoPi = __vspltw(lbl_82196070, 3);
    __vector4 c1 = __vspltw(lbl_82196010, 1);
    __vector4 c2 = __vspltw(lbl_82196010, 2);
    __vector4 c3 = __vspltw(lbl_82196010, 3);
    __vector4 c4 = __vspltw(lbl_82196020, 0);
    __vector4 c5 = __vspltw(lbl_82196020, 1);
    __vector4 c6 = __vspltw(lbl_82196020, 2);
    __vector4 c7 = __vspltw(lbl_82196020, 3);
    __vector4 c8 = __vspltw(lbl_82196030, 0);
    __vector4 c9 = __vspltw(lbl_82196030, 1);
    __vector4 c10 = __vspltw(lbl_82196030, 2);
    __vector4 c11 = __vspltw(lbl_82196030, 3);
    __vector4 s1 = __vspltw(lbl_82195FE0, 1);
    __vector4 s2 = __vspltw(lbl_82195FE0, 2);
    __vector4 s3 = __vspltw(lbl_82195FE0, 3);
    __vector4 s4 = __vspltw(lbl_82195FF0, 0);
    __vector4 s5 = __vspltw(lbl_82195FF0, 1);
    __vector4 s6 = __vspltw(lbl_82195FF0, 2);
    __vector4 s7 = __vspltw(lbl_82195FF0, 3);
    __vector4 s8 = __vspltw(lbl_82196000, 0);
    __vector4 s9 = __vspltw(lbl_82196000, 1);
    __vector4 s10 = __vspltw(lbl_82196000, 2);
    __vector4 s11 = __vspltw(lbl_82196000, 3);
    __vector4 q, x, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20,
        x21, x22, x23;
    __vector4 sv, cv;

    q = __vrfin(__vmulfp(v, invTwoPi));
    x = __vnmsubfp(twoPi, q, v);
    x2 = __vmulfp(x, x);
    x3 = __vmulfp(x2, x);
    x4 = __vmulfp(x2, x2);
    cv = __vmaddfp(c1, x2, one);
    x5 = __vmulfp(x3, x2);
    sv = __vmaddfp(s1, x3, x);
    cv = __vmaddfp(c2, x4, cv);
    x7 = __vmulfp(x4, x3);
    x6 = __vmulfp(x3, x3);
    x8 = __vmulfp(x4, x4);
    x9 = __vmulfp(x5, x4);
    sv = __vmaddfp(s2, x5, sv);
    x10 = __vmulfp(x5, x5);
    x14 = __vmulfp(x7, x7);
    x12 = __vmulfp(x6, x6);
    x16 = __vmulfp(x8, x8);
    cv = __vmaddfp(c3, x6, cv);
    x11 = __vmulfp(x6, x5);
    sv = __vmaddfp(s3, x7, sv);
    x19 = __vmulfp(x10, x9);
    x17 = __vmulfp(x9, x8);
    x18 = __vmulfp(x9, x9);
    cv = __vmaddfp(c4, x8, cv);
    sv = __vmaddfp(s4, x9, sv);
    x13 = __vmulfp(x7, x6);
    x15 = __vmulfp(x8, x7);
    x21 = __vmulfp(x11, x10);
    x23 = __vmulfp(x12, x11);
    x22 = __vmulfp(x11, x11);
    x20 = __vmulfp(x10, x10);
    cv = __vmaddfp(c5, x10, cv);
    sv = __vmaddfp(s5, x11, sv);
    cv = __vmaddfp(c6, x12, cv);
    sv = __vmaddfp(s6, x13, sv);
    cv = __vmaddfp(c7, x14, cv);
    sv = __vmaddfp(s7, x15, sv);
    cv = __vmaddfp(c8, x16, cv);
    sv = __vmaddfp(s8, x17, sv);
    cv = __vmaddfp(c9, x18, cv);
    sv = __vmaddfp(s9, x19, sv);
    cv = __vmaddfp(c10, x20, cv);
    sv = __vmaddfp(s10, x21, sv);
    cv = __vmaddfp(c11, x22, cv);
    sv = __vmaddfp(s11, x23, sv);

    *outCos = cv;
    *outSin = sv;
}

static __forceinline __vector4 QuatNormalize(__vector4 q)
{
    __vector4 dot = __vmsum4fp(q, q);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 rsqrt = __vrsqrtefp(dot);
    __vector4 isZero = __vcmpeqfp(dot, zero);
    __vector4 halfDot = __vmulfp(dot, half);
    __vector4 rsqrtSq = __vmulfp(rsqrt, rsqrt);
    __vector4 step = __vnmsubfp(halfDot, rsqrtSq, half);
    rsqrt = __vmaddfp(rsqrt, step, rsqrt);
    return __vsel(__vmulfp(q, rsqrt), dot, isZero);
}

static __forceinline __vector4 QuatConjugate(__vector4 q)
{
    __vector4 signMask = __vspltisw(-1);
    signMask = __vslw(signMask, signMask);
    return __vrlimi(__vxor(q, signMask), q, 0x1, 0);
}

static __forceinline Mat4_82562A28 MatFromQuat(__vector4 q)
{
    __vector4 zero = __vspltisw(0);
    __vector4 q0 = __vaddfp(q, q);
    __vector4 q1 = __vmulfp(q, q0);
    __vector4 c = __vupkd3d(zero, 1);
    __vector4 c1110 = __vpermwi(c, 254);
    __vector4 v0 = __vpermwi(q1, 64);
    __vector4 v1 = __vpermwi(q1, 164);
    __vector4 r0 = __vsubfp(c1110, v0);
    __vector4 r1, r2, v2;
    Mat4_82562A28 m;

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
    m.r[0] = __vrlimi(r0, v0, 6, 3);
    m.r[3] = __vpermwi(c, 171);
    m.r[2] = __vrlimi(v1, r0, 3, 0);
    m.r[1] = __vmrglw(v0, v2);
    return m;
}

static __forceinline Mat4_82562A28 MatTranspose(Mat4_82562A28 m)
{
    __vector4 t1 = __vmrghw(m.r[1], m.r[3]);
    __vector4 t0 = __vmrghw(m.r[0], m.r[2]);
    __vector4 t3 = __vmrglw(m.r[1], m.r[3]);
    __vector4 t2 = __vmrglw(m.r[0], m.r[2]);
    Mat4_82562A28 res;

    res.r[1] = __vmrglw(t0, t1);
    res.r[3] = __vmrglw(t2, t3);
    res.r[2] = __vmrghw(t2, t3);
    res.r[0] = __vmrghw(t0, t1);
    return res;
}

static __forceinline Mat4_82562A28 MatMul(Mat4_82562A28 a, Mat4_82562A28 b)
{
    Mat4_82562A28 bt = MatTranspose(b);
    Mat4_82562A28 res;
    __vector4 d00 = __vmsum4fp(a.r[0], bt.r[0]);
    __vector4 d01 = __vmsum4fp(a.r[0], bt.r[1]);
    __vector4 d02 = __vmsum4fp(a.r[0], bt.r[2]);
    __vector4 d03 = __vmsum4fp(a.r[0], bt.r[3]);
    __vector4 d10 = __vmsum4fp(a.r[1], bt.r[0]);
    __vector4 d11 = __vmsum4fp(a.r[1], bt.r[1]);
    __vector4 d12 = __vmsum4fp(a.r[1], bt.r[2]);
    __vector4 d13 = __vmsum4fp(a.r[1], bt.r[3]);
    __vector4 d20 = __vmsum4fp(a.r[2], bt.r[0]);
    __vector4 d21 = __vmsum4fp(a.r[2], bt.r[1]);
    __vector4 d22 = __vmsum4fp(a.r[2], bt.r[2]);
    __vector4 d23 = __vmsum4fp(a.r[2], bt.r[3]);
    __vector4 d30 = __vmsum4fp(a.r[3], bt.r[0]);
    __vector4 d31 = __vmsum4fp(a.r[3], bt.r[1]);
    __vector4 d32 = __vmsum4fp(a.r[3], bt.r[2]);
    __vector4 d33 = __vmsum4fp(a.r[3], bt.r[3]);

    res.r[0] = __vmrghw(__vmrghw(d00, d02), __vmrghw(d01, d03));
    res.r[1] = __vmrghw(__vmrghw(d10, d12), __vmrghw(d11, d13));
    res.r[2] = __vmrghw(__vmrghw(d20, d22), __vmrghw(d21, d23));
    res.r[3] = __vmrghw(__vmrghw(d30, d32), __vmrghw(d31, d33));
    return res;
}

void fn_82562A28(Mat4_82562A28 *outMat, const Obj_82562A28 *obj)
{
    __vector4 conj;
    __vector4 negPos;
    __vector4 ident;
    Mat4_82562A28 t;
    Mat4_82562A28 r;
    Mat4_82562A28 m;

    if ((obj->flags & 1u) != 0) {
        const Float3_82562A28 *euler = &obj->euler;
        __vector4 c0, c1, c2, c3, c4, c5;
        __vector4 half, angles, sinV, cosV;
        __vector4 p0, p1, p2, q0, q1, q2, q;

        if ((lbl_83297750 & 1u) == 0) {
            lbl_83297750 |= 1u;
            lbl_83297760 = MakePerm4(lbl_821AC420, 5, 5, 5, 5);
        }
        c0 = lbl_83297760;
        if ((lbl_83297750 & 2u) == 0) {
            lbl_83297750 |= 2u;
            lbl_83297770 = MakePerm4(lbl_821AC420, 0, 0, 4, 4);
        }
        c1 = lbl_83297770;
        if ((lbl_83297750 & 4u) == 0) {
            lbl_83297750 |= 4u;
            lbl_83297780 = MakePerm4(lbl_821AC420, 6, 2, 2, 6);
        }
        c2 = lbl_83297780;
        if ((lbl_83297750 & 8u) == 0) {
            lbl_83297750 |= 8u;
            lbl_83297790 = MakePerm4(lbl_821AC420, 1, 1, 1, 1);
        }
        c3 = lbl_83297790;
        if ((lbl_83297750 & 0x10u) == 0) {
            lbl_83297750 |= 0x10u;
            lbl_832977A0 = MakePerm4(lbl_821AC420, 4, 4, 0, 0);
        }
        c4 = lbl_832977A0;
        if ((lbl_83297750 & 0x20u) == 0) {
            lbl_83297750 |= 0x20u;
            lbl_832977B0 = MakePerm4(lbl_821AC420, 2, 6, 6, 2);
        }
        c5 = lbl_832977B0;

        angles = LoadFloat3W0(euler);
        half = __vspltw(__lvlx(&lbl_8218E8E8, 0), 0);
        SinCosVec(&cosV, &sinV, __vmulfp(angles, half));

        q0 = __vperm(sinV, cosV, c3);
        q1 = __vperm(sinV, cosV, c4);
        q2 = __vperm(sinV, cosV, c5);
        p0 = __vperm(sinV, cosV, c0);
        p1 = __vperm(sinV, cosV, c1);
        p2 = __vperm(sinV, cosV, c2);

        {
            __vector4 tq = __vmulfp(__vmulfp(lbl_821C1F70, q0), __vmulfp(q1, q2));
            q = __vmaddfp(p0, __vmulfp(p1, p2), tq);
        }
        q = QuatNormalize(q);
        {
            __vector4 signMask = __vspltisw(-1);
            signMask = __vslw(signMask, signMask);
            conj = __vrlimi(__vxor(q, signMask), q, 0x1, 0);
        }
    } else {
        __vector4 q = obj->quat;
        __vector4 signMask = __vspltisw(-1);
        signMask = __vslw(signMask, signMask);
        conj = __vrlimi(__vxor(q, signMask), q, 0x1, 0);
    }

    negPos = __vxor(obj->pos, __VMXGetReg(65));
    ident = __vupkd3d(__vspltisw(0), 1);
    t.r[0] = __vpermwi(ident, 234);
    t.r[1] = __vpermwi(ident, 186);
    t.r[2] = __vpermwi(ident, 174);
    t.r[3] = __vrlimi(ident, negPos, 0xe, 0);

    r = MatFromQuat(conj);
    m = MatMul(t, r);
    outMat->r[0] = m.r[0];
    outMat->r[1] = m.r[1];
    outMat->r[2] = m.r[2];
    outMat->r[3] = m.r[3];
}
