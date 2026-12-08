// Havok hkRotation::setAxisAngle: builds a quaternion from the axis and angle
// (fn_82CE5690, hkQuaternion::setAxisAngle) and converts it to the three rotation columns.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vpermwi(__vector4 v, int control);

extern const __vector4 lbl_82132D10;       // (1, 1, 1, 1)
extern const __vector4 lbl_8323B230[16];   // component select masks

typedef struct Rotation_82CE6098 {
    __vector4 col[3];
} Rotation_82CE6098;

extern void fn_82CE5690(__vector4 *q, const __vector4 *axis, float angle);

static __forceinline void SetFromQuaternion(Rotation_82CE6098 *self, const __vector4 *quat)
{
    __vector4 q = *quat;
    __vector4 q2, qyzx, qzxy, q2yzx, q2zxy, w;
    __vector4 c0, c1, c2;
    __vector4 r0, r1, r2;
    __vector4 a, b, c, mw, my, one, t1, t2;

    q2 = __vaddfp(q, q);
    qyzx = __vpermwi(q, 99);
    w = __vspltw(q, 3);
    one = lbl_82132D10;
    qzxy = __vpermwi(q, 135);
    my = lbl_8323B230[2];
    q2yzx = __vpermwi(q2, 99);
    t1 = __vmulfp(qyzx, q2);
    q2zxy = __vpermwi(q2, 135);
    mw = lbl_8323B230[8];
    t2 = __vmulfp(q2yzx, w);
    c0 = __vnmsubfp(qyzx, q2yzx, one);
    c1 = __vnmsubfp(q2zxy, w, t1);
    c2 = __vmaddfp(qzxy, q2, t2);
    c0 = __vnmsubfp(qzxy, q2zxy, c0);

    a = __vsel(c1, c2, mw);
    b = __vsel(c2, c0, mw);
    c = __vsel(c0, c1, mw);
    r0 = __vsel(b, c1, my);
    r1 = __vsel(c, c2, my);
    r2 = __vsel(a, c0, my);
    self->col[0] = r0;
    self->col[1] = r1;
    self->col[2] = r2;
}

void fn_82CE6098(Rotation_82CE6098 *self, const __vector4 *axis, float angle)
{
    __vector4 q;

    fn_82CE5690(&q, axis, angle);
    SetFromQuaternion(self, &q);
}
