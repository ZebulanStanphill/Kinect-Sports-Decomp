// Clips a segment against the plane lbl_831E7680 / lbl_82192438[18] in the space of the matrix
// lbl_83296890: on a hit, moves `end` to the hit point and optionally writes the transformed
// plane normal (w cleared). Returns whether the segment crosses the plane.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef __declspec(align(16)) struct Matrix_82531758 {
    __vector4 r[4];
} Matrix_82531758;

__vector4 __VMXGetReg(int n);
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

int fn_82539A00(const __vector4 *normal, float distance, const __vector4 *origin,
                const __vector4 *direction, float *t);

extern Matrix_82531758 lbl_83296890;
extern const float lbl_82192438[];
extern __vector4 lbl_831E7680;

static __forceinline __vector4 Transform3(__vector4 v, Matrix_82531758 m)
{
    __vector4 x, y, z, result, zero, mask;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(result, zero, mask);
}

int fn_82531758(const __vector4 *start, __vector4 *end, __vector4 *normalOut)
{
    Matrix_82531758 m;
    __vector4 a, b, dir;
    float t;

    m.r[0] = lbl_83296890.r[0];
    m.r[1] = lbl_83296890.r[1];
    m.r[2] = lbl_83296890.r[2];
    m.r[3] = lbl_83296890.r[3];
    a = Transform3(*start, m);
    b = Transform3(*end, m);
    dir = __vsubfp(b, a);
    if (fn_82539A00(&lbl_831E7680, lbl_82192438[18], &a, &dir, &t) != 0) {
        *end = __vmaddfp(__vsubfp(*end, *start), __vspltw(__lvlx(&t, 0), 0), *start);
        if (normalOut != 0) {
            *normalOut = Transform3(lbl_831E7680, m);
        }
        return 1;
    }
    return 0;
}
