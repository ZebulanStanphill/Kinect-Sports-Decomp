/* Havok hkRotation::set(const hkQuaternion &): the three columns of the rotation matrix of
   a quaternion, assembled with the component select masks of lbl_8323B230. */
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

extern const __vector4 lbl_82132D10[2];     /* [0] = four 1.0s */
extern __vector4 lbl_8323B230[16];          /* select masks, filled at start-up */

typedef struct Rotation_82CE6010 {
    __vector4 col[3];
} Rotation_82CE6010;

static __forceinline __vector4 Mask(int i) { return lbl_8323B230[i]; }
static __forceinline const __vector4 *MaskP(int i) { return &lbl_8323B230[i]; }
void fn_82CE6010(Rotation_82CE6010 *self, const __vector4 *quat)
{
    __vector4 q;
    __vector4 q2, qyzx, qzxy, q2yzx, q2zxy, w;
    __vector4 c0, c1, c2, r0, r1, r2;
    __vector4 a, b, mw, my, one, t1, t2;

    q = *quat;
    q2 = __vaddfp(q, q);
    qyzx = __vpermwi(q, 99);
    w = __vspltw(q, 3);
    qzxy = __vpermwi(q, 135);
    one = lbl_82132D10[0];
    mw = lbl_8323B230[8];
    my = lbl_8323B230[2];
    q2yzx = __vpermwi(q2, 99);
    t1 = __vmulfp(qyzx, q2);
    q2zxy = __vpermwi(q2, 135);
    t2 = __vmulfp(q2yzx, w);
    c0 = __vnmsubfp(qyzx, q2yzx, one);
    c1 = __vnmsubfp(q2zxy, w, t1);
    c2 = __vmaddfp(qzxy, q2, t2);
    c0 = __vnmsubfp(qzxy, q2zxy, c0);

    a = __vsel(c1, c2, mw);
    b = __vsel(c2, c0, mw);
    q = __vsel(c0, c1, mw);
    self->col[0] = __vsel(b, c1, my);
    self->col[1] = __vsel(q, c2, my);
    self->col[2] = __vsel(a, c0, my);
}
