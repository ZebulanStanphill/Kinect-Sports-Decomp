/* Havok hkpMultiSphereShape::getAabb. Best: 93.90% at /O2 /QVMXReserve (Havok /O2 ordering: radius splat and tmp load swapped). */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vminfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);

typedef struct Transform_82D4C758 {
    __vector4 col[4];
} Transform_82D4C758;

typedef struct Aabb_82D4C758 {
    __vector4 min;
    __vector4 max;
} Aabb_82D4C758;

typedef struct MultiSphereShape_82D4C758 {
    char pad0[0x10];
    int numSpheres;             /* 0x10 */
    char pad14[0xc];
    __vector4 spheres[8];       /* 0x20 */
} MultiSphereShape_82D4C758;

static __forceinline void SetAll(__vector4 *v, float x)
{
    v->vector4_f32[0] = x;
    *v = __vspltw(*v, 0);
}

static __forceinline __vector4 TransformPoint(__vector4 v, __vector4 c0, __vector4 c1, __vector4 c2, __vector4 c3)
{
    __vector4 r;

    r = __vmulfp(c0, __vspltw(v, 0));
    r = __vmaddfp(c1, __vspltw(v, 1), r);
    r = __vmaddfp(c2, __vspltw(v, 2), r);
    return __vaddfp(r, c3);
}

static __forceinline void TransformPoints(const Transform_82D4C758 *t, const __vector4 *in, int n, __vector4 *out)
{
    __vector4 c0 = t->col[0];
    __vector4 c1 = t->col[1];
    __vector4 c2 = t->col[2];
    __vector4 c3 = t->col[3];
    int i;

    i = n - 1;
    do {
        __vector4 v = in[i];
        out[i] = TransformPoint(v, c0, c1, c2, c3);
    } while (--i >= 0);
}

void fn_82D4C758(const MultiSphereShape_82D4C758 *self, const Transform_82D4C758 *localToWorld, float tolerance, Aabb_82D4C758 *out)
{
    __vector4 tmp[8];
    __vector4 absMin;
    __vector4 absMax;
    __vector4 tol4;
    int i;

    TransformPoints(localToWorld, self->spheres, self->numSpheres, tmp);
    SetAll(&absMin, 3.40282e+38f);
    SetAll(&absMax, -3.40282e+38f);
    for (i = 0; i < self->numSpheres; i++) {
        __vector4 r = __vspltw(self->spheres[i], 3);
        __vector4 mn = __vsubfp(tmp[i], r);
        __vector4 mx = __vaddfp(r, tmp[i]);
        absMin = __vminfp(absMin, mn);
        absMax = __vmaxfp(absMax, mx);
    }
    SetAll(&tol4, tolerance);
    out->min = __vsubfp(absMin, tol4);
    out->max = __vaddfp(absMax, tol4);
}
