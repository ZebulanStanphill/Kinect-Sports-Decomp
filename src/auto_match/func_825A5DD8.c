#include "xdk/vectorintrinsics.h"

extern const float lbl_82191100[];

static __forceinline __vector4 QuatMulWithSign_825A5DD8(__vector4 q1, __vector4 q2, __vector4 sign)
{
    __vector4 negQ1 = __vxor(q1, sign);
    __vector4 c0 = __vrlimi(negQ1, q1, 0xb, 0);
    __vector4 c3 = __vrlimi(negQ1, q1, 0x1, 0);
    __vector4 c1 = __vrlimi(negQ1, q1, 0xd, 0);
    __vector4 c2 = __vrlimi(negQ1, q1, 0x7, 0);
    __vector4 w = __vmsum4fp(c3, q2);
    __vector4 y = __vmsum4fp(c1, __vpermwi(q2, 177));
    __vector4 z = __vmsum4fp(c2, __vpermwi(q2, 78));
    __vector4 x = __vmsum4fp(c0, __vpermwi(q2, 228));
    __vector4 yw = __vmrghw(y, w);
    __vector4 xz = __vmrghw(x, z);
    return __vmrghw(xz, yw);
}

static __forceinline __vector4 Vec3Rotate_825A5DD8(__vector4 v, __vector4 q)
{
    __vector4 zero = __vspltisw(0);
    __vector4 s = __vspltisw(-1);
    __vector4 v0 = __vrlimi(zero, v, 0xe, 0);
    __vector4 conj;
    __vector4 t;
    s = __vslw(s, s);
    conj = __vrlimi(__vxor(q, s), q, 0x1, 0);
    t = QuatMulWithSign_825A5DD8(conj, v0, s);
    return QuatMulWithSign_825A5DD8(t, q, s);
}

static __forceinline float Dot3_825A5DD8(__vector4 a, __vector4 b)
{
    __vector4 d = __vmsum3fp(a, b);
    return d.vector4_f32[0];
}

int fn_825A5DD8(__vector4 q1, __vector4 q2)
{
    __vector4 a, b;

    a = Vec3Rotate_825A5DD8(__VMXGetReg(73), q1);
    b = Vec3Rotate_825A5DD8(__VMXGetReg(73), q2);
    if (Dot3_825A5DD8(a, b) < lbl_82191100[6]) {
        return 0;
    }

    a = Vec3Rotate_825A5DD8(__VMXGetReg(72), q1);
    b = Vec3Rotate_825A5DD8(__VMXGetReg(72), q2);
    if (Dot3_825A5DD8(a, b) < lbl_82191100[6]) {
        return 0;
    }

    a = Vec3Rotate_825A5DD8(__VMXGetReg(71), q1);
    b = Vec3Rotate_825A5DD8(__VMXGetReg(71), q2);
    if (Dot3_825A5DD8(a, b) < lbl_82191100[6]) {
        return 0;
    }

    return 1;
}
