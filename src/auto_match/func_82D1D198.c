typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vcfsx(__vector4 v, int shift);
void __stvewx(__vector4 v, void *base, int offset);
__vector4 __vrefp(__vector4 v);

extern const __vector4 lbl_82132D10;    /* (1, 1, 1, 1) */
extern const __vector4 lbl_82132D00;    /* (0, 0, 0, 0) */
extern const __vector4 lbl_82132D70;    /* (0.5, 0.5, 0.5, 0.5) */

double fabs(double);

static __forceinline __vector4 Reciprocal(__vector4 x)
{
    __vector4 r = __vrefp(x);
    __vector4 e = __vnmsubfp(r, x, lbl_82132D10);
    return __vmaddfp(e, r, r);
}

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 InvSqrt(__vector4 r)
{
    __vector4 zero = __vspltisw(0);
    __vector4 e = __vrsqrtefp(r);
    __vector4 hr = __vmulfp(r, lbl_82132D70);
    __vector4 mask = __vcmpeqfp(zero, r);

    e = __vmaddfp(e, __vnmsubfp(hr, __vmulfp(e, e), lbl_82132D70), e);
    e = __vmaddfp(e, __vnmsubfp(hr, __vmulfp(e, e), lbl_82132D70), e);
    return __vsel(e, zero, mask);
}

/* Closest points of the segments a0-a1 and b0-b1: returns their distance and the parameters on
   both segments through sOut (a) and tOut (b); HK_REAL_MAX and zeros for parallel segments. */
float fn_82D1D198(const __vector4 *a0, const __vector4 *a1, const __vector4 *b0, const __vector4 *b1,
                  float *sOut, float *tOut)
{
    __vector4 w = __vsubfp(*b0, *a0);
    __vector4 dA = __vsubfp(*a1, *a0);
    __vector4 dB = __vsubfp(*b1, *b0);
    __vector4 dAdA = __vmsum3fp(dA, dA);
    float ab, aw, bw, aa, bb, det;

    __stvewx(__vmsum3fp(dA, dB), &ab, 0);
    __stvewx(__vmsum3fp(dA, w), &aw, 0);
    __stvewx(__vmsum3fp(dB, w), &bw, 0);
    __stvewx(dAdA, &aa, 0);
    __stvewx(__vmsum3fp(dB, dB), &bb, 0);
    det = aa * bb - ab * ab;
    if ((float)fabs(det) > 1.1920929e-07f) {
        float invDet = -1.0f / det;
        float t = (aa * bw - aw * ab) * invDet;
        __vector4 pB, pA, d, len2;
        float s, r;

        if (t < 0.0f)
            t = 0.0f;
        else if (t > 1.0f)
            t = 1.0f;
        *tOut = t;
        pB = __vmaddfp(dB, Replicate(*tOut), *b0);
        __stvewx(__vsubfp(lbl_82132D00, __vmulfp(__vmsum3fp(__vsubfp(*a0, pB), dA), Reciprocal(dAdA))), &s, 0);
        if (s < 0.0f)
            r = 0.0f;
        else if (s > 1.0f)
            r = 1.0f;
        else
            r = s;
        *sOut = r;
        pA = __vmaddfp(dA, Replicate(*sOut), *a0);
        d = __vsubfp(pA, pB);
        len2 = __vmsum3fp(d, d);
        __stvewx(__vmulfp(len2, InvSqrt(len2)), &r, 0);
        return r;
    }
    *tOut = 0.0f;
    *sOut = 0.0f;
    return 3.40282e+38f;
}
