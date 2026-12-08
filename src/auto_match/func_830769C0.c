/* Best: 96.34% at /O1 (first sign mask lacks the original vor copy; second multiply register numbers). */
/* Rotation quaternion from three angles: a rotation about each axis (fn_8306ECC8/ECD8/ECE8 return
   the X/Y/Z unit axes, fn_830763C8 is the axis-angle quaternion), composed as qz * (qy * qx). */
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

typedef struct Angles_830769C0 {
    float x;
    float y;
    float z;
} Angles_830769C0;

__vector4 fn_8306ECC8(void);
__vector4 fn_8306ECD8(void);
__vector4 fn_8306ECE8(void);
__vector4 fn_830763C8(__vector4 axis, float angle);

static __forceinline __vector4 Negate(__vector4 v)
{
    __vector4 sign = __vspltisw(-1);
    sign = __vslw(sign, sign);
    return __vxor(v, sign);
}

static __forceinline __vector4 QuaternionMultiply(__vector4 q1, __vector4 q2)
{
    __vector4 signMask, q2wzyx, q2zwxy, q2yxwz, negated, nx, ny, nz, nw, x, y, z, w;

    q2zwxy = __vpermwi(q2, 177);
    q2yxwz = __vpermwi(q2, 78);
    q2wzyx = __vpermwi(q2, 228);
    negated = Negate(q1);
    nx = __vrlimi(negated, q1, 0xb, 0);
    nw = __vrlimi(negated, q1, 0x1, 0);
    ny = __vrlimi(negated, q1, 0xd, 0);
    nz = __vrlimi(negated, q1, 0x7, 0);
    x = __vmsum4fp(nx, q2wzyx);
    w = __vmsum4fp(nw, q2);
    y = __vmsum4fp(ny, q2zwxy);
    z = __vmsum4fp(nz, q2yxwz);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

__vector4 fn_830769C0(Angles_830769C0 angles)
{
    __vector4 q, r;

    q = fn_830763C8(fn_8306ECC8(), angles.x);
    r = fn_830763C8(fn_8306ECD8(), angles.y);
    q = QuaternionMultiply(r, q);
    r = fn_830763C8(fn_8306ECE8(), angles.z);
    return QuaternionMultiply(r, q);
}
