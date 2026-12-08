// Builds a rotation quaternion from three Euler angles: the product of the axis rotations
// (axis fn_8306ECD8, angles.y) * (axis fn_8306ECE8, angles.z) * (axis fn_8306ECC8, angles.x).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vslw(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);

typedef struct Angles_83076AD0 {
    float x, y, z;
} Angles_83076AD0;

__vector4 fn_8306ECC8(void);
__vector4 fn_8306ECD8(void);
__vector4 fn_8306ECE8(void);
__vector4 fn_830763C8(__vector4 axis, float angle);

static __forceinline __vector4 QuaternionMultiply(__vector4 q1, __vector4 q2)
{
    __vector4 signMask, negative, q1Zwxy, q1Yxwz, q1Wzyx;
    __vector4 x, y, z, w, xz, yw;

    signMask = __vspltisw(-1);
    q1Zwxy = __vpermwi(q1, 177);
    q1Yxwz = __vpermwi(q1, 78);
    q1Wzyx = __vpermwi(q1, 228);
    signMask = __vslw(signMask, signMask);
    negative = __vxor(q2, signMask);
    x = __vrlimi(negative, q2, 0xb, 0);
    w = __vrlimi(negative, q2, 0x1, 0);
    z = __vrlimi(negative, q2, 0xd, 0);
    y = __vrlimi(negative, q2, 0x7, 0);
    x = __vmsum4fp(x, q1Wzyx);
    w = __vmsum4fp(w, q1);
    z = __vmsum4fp(z, q1Zwxy);
    y = __vmsum4fp(y, q1Yxwz);
    xz = __vmrghw(z, w);
    yw = __vmrghw(x, y);
    return __vmrghw(yw, xz);
}

__vector4 fn_83076AD0(Angles_83076AD0 angles)
{
    __vector4 q;

    q = fn_830763C8(fn_8306ECD8(), angles.y);
    q = QuaternionMultiply(q, fn_830763C8(fn_8306ECE8(), angles.z));
    return QuaternionMultiply(q, fn_830763C8(fn_8306ECC8(), angles.x));
}
