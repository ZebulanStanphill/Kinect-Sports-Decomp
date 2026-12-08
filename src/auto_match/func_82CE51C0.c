/* Havok hkVector4::setTransformedInversePos(const hkQsTransform &t, const hkVector4 &p) shape. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrefp(__vector4 v);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);

typedef struct QsTransform_82CE51C0 {
    __vector4 translation;  /* 0x00 */
    __vector4 rotation;     /* 0x10 */
    __vector4 scale;        /* 0x20 */
} QsTransform_82CE51C0;

extern const __vector4 lbl_82132D80;    /* (-0.5, -0.5, -0.5, -0.5) */
extern const __vector4 lbl_82132D10;    /* (1, 1, 1, 1) */

static __forceinline void SetCross(__vector4 *self, __vector4 a, __vector4 b)
{
    __vector4 a0 = __vpermwi(a, 135);
    __vector4 b0 = __vpermwi(b, 99);
    __vector4 b1 = __vpermwi(b, 135);
    __vector4 a1 = __vpermwi(a, 99);
    *self = __vsubfp(__vmulfp(a1, b1), __vmulfp(a0, b0));
}

static __forceinline void SetRotatedInverseDir(__vector4 *self, const __vector4 *quat, __vector4 dir)
{
    __vector4 qreal = __vspltw(*quat, 3);
    __vector4 q2minus1 = __vmaddfp(qreal, qreal, lbl_82132D80);
    __vector4 ret = __vmulfp(dir, q2minus1);
    __vector4 imagDotDir = __vspltw(__vmsum3fp(*quat, dir), 0);
    __vector4 imagCrossDir;

    ret = __vmaddfp(imagDotDir, *quat, ret);
    SetCross(&imagCrossDir, dir, *quat);
    ret = __vmaddfp(qreal, imagCrossDir, ret);
    *self = __vaddfp(ret, ret);
}

static __forceinline void Div4(__vector4 *self, __vector4 d)
{
    __vector4 e = __vrefp(d);
    e = __vmaddfp(__vnmsubfp(e, d, lbl_82132D10), e, e);
    *self = __vmulfp(*self, e);
}

void fn_82CE51C0(__vector4 *out, const QsTransform_82CE51C0 *t, const __vector4 *p)
{
    __vector4 temp = __vsubfp(*p, t->translation);

    SetRotatedInverseDir(out, &t->rotation, temp);
    Div4(out, t->scale);
}
