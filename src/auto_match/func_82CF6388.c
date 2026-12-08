/* hkQsTransform::fastRenormalizeBatch(hkQsTransform *poseOut, hkReal *weight, hkUint32 numTransforms) shape:
   translation and scale divided by the weight, rotations normalised four at a time (one Newton step),
   leftovers with the full normalize4. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vrefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

typedef struct hkQsTransform_82CF6388 {
    __vector4 translation;  /* 0x00 */
    __vector4 rotation;     /* 0x10 */
    __vector4 scale;        /* 0x20 */
} hkQsTransform_82CF6388;

extern const __vector4 lbl_82132D10;    /* (1, 1, 1, 1) */
extern const __vector4 lbl_82132D70;    /* (0.5, 0.5, 0.5, 0.5) */

static __forceinline __vector4 Replicate(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline __vector4 Dot4(const __vector4 *v)
{
    __vector4 q = *v;
    return __vmsum4fp(q, q);
}

static __forceinline void Mul4(__vector4 *v, __vector4 s)
{
    *v = __vmulfp(*v, s);
}

static __forceinline void Normalize4(__vector4 *v)
{
    __vector4 zero = __vspltisw(0);
    __vector4 len2 = __vmsum4fp(*v, *v);
    __vector4 e = __vrsqrtefp(len2);
    __vector4 halfLen2 = __vmulfp(len2, lbl_82132D70);
    __vector4 mask = __vcmpeqfp(zero, len2);
    e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
    e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
    e = __vsel(e, zero, mask);
    *v = __vmulfp(*v, __vspltw(e, 0));
}

void fn_82CF6388(hkQsTransform_82CF6388 *poseOut, const float *weight, unsigned int numTransforms)
{
    const float one = 1.0f;
    hkQsTransform_82CF6388 *blockStart;
    unsigned int numOver4;
    unsigned int leftovers;
    unsigned int i;

    for (i = 0; i < numTransforms; i++) {
        __vector4 w = Replicate(&weight[i]);
        __vector4 e = __vrefp(w);
        __vector4 inv;
        e = __vmaddfp(__vnmsubfp(e, w, lbl_82132D10), e, e);
        inv = __vmulfp(Replicate(&one), e);
        Mul4(&poseOut[i].translation, inv);
        Mul4(&poseOut[i].scale, inv);
    }

    blockStart = poseOut;
    numOver4 = numTransforms / 4;
    for (i = 0; i < numOver4; i++) {
        __vector4 d0, d1, d2, d3;
        __vector4 dots, e, halfDots;
        d3 = Dot4(&blockStart[3].rotation);
        d2 = Dot4(&blockStart[2].rotation);
        d1 = Dot4(&blockStart[1].rotation);
        d0 = Dot4(&blockStart[0].rotation);
        dots = __vrlimi(d0, d1, 4, 0);
        dots = __vrlimi(dots, d2, 2, 0);
        dots = __vrlimi(dots, d3, 1, 0);
        e = __vrsqrtefp(dots);
        halfDots = __vmulfp(dots, lbl_82132D70);
        e = __vmaddfp(e, __vnmsubfp(halfDots, __vmulfp(e, e), lbl_82132D70), e);
        Mul4(&blockStart[0].rotation, __vspltw(e, 0));
        Mul4(&blockStart[1].rotation, __vspltw(e, 1));
        Mul4(&blockStart[2].rotation, __vspltw(e, 2));
        Mul4(&blockStart[3].rotation, __vspltw(e, 3));
        blockStart += 4;
    }

    leftovers = numTransforms % 4;
    for (i = 0; i < leftovers; i++) {
        Normalize4(&blockStart[i].rotation);
    }
}
