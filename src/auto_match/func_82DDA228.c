typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

extern const __vector4 lbl_82132D10;   /* 1, 1, 1, 1 */
extern const __vector4 lbl_8209AB20;   /* sign mask */

typedef struct SweptTransform_82DDA228 {
    __vector4 centerOfMass0;   /* 0x00, w = time */
    __vector4 centerOfMass1;   /* 0x10, w = 1 / delta time */
    __vector4 rotation0;       /* 0x20 */
    __vector4 rotation1;       /* 0x30 */
    __vector4 centerOfMassLocal; /* 0x40 */
} SweptTransform_82DDA228;

typedef struct MotionState_82DDA228 {
    char pad0[0x40];
    SweptTransform_82DDA228 sweptTransform;   /* 0x40 */
} MotionState_82DDA228;

static __forceinline __vector4 SimdReal(float f)
{
    return __vspltw(__lvlx(&f, 0), 0);
}

static __forceinline __vector4 Interpolate(const __vector4 *a, const __vector4 *b, __vector4 t)
{
    __vector4 t4 = __vspltw(t, 0);
    __vector4 s = __vsubfp(lbl_82132D10, t4);

    return __vmaddfp(t4, *b, __vmulfp(s, *a));
}

static __forceinline __vector4 Cross(const __vector4 *a, const __vector4 *b)
{
    __vector4 c0 = __vmulfp(__vpermwi(*a, 99), __vpermwi(*b, 135));
    __vector4 c1 = __vmulfp(__vpermwi(*a, 135), __vpermwi(*b, 99));

    return __vsubfp(c0, c1);
}

static __forceinline float InterpolationValue(const SweptTransform_82DDA228 *s, float time)
{
    return (time - s->centerOfMass0.vector4_f32[3]) * s->centerOfMass1.vector4_f32[3];
}

static __forceinline __vector4 Lerp2(const SweptTransform_82DDA228 *s, float t)
{
    return Interpolate(&s->centerOfMass0, &s->centerOfMass1, SimdReal(t));
}

float fn_82DDA228(const MotionState_82DDA228 *a, const MotionState_82DDA228 *b, const __vector4 *point,
                  const __vector4 *normal, const __vector4 *linear, const __vector4 *angular, float time)
{
    __vector4 posB = Lerp2(&b->sweptTransform, InterpolationValue(&b->sweptTransform, time));
    __vector4 posA = Lerp2(&a->sweptTransform, InterpolationValue(&a->sweptTransform, time));
    __vector4 rA = __vsubfp(*point, posA);
    __vector4 rB = __vsubfp(*point, posB);
    __vector4 v = __vxor(*linear, lbl_8209AB20);
    float result;

    v = __vaddfp(v, Cross(&angular[0], &rA));
    v = __vsubfp(v, Cross(&angular[1], &rB));
    __stvewx(__vmsum3fp(v, *normal), &result, 0);
    return result;
}
