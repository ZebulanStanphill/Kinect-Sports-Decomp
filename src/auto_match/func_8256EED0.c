typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vcmpgefpR(__vector4 a, __vector4 b, unsigned int *cr);
__vector4 __vcmpgtfpR(__vector4 a, __vector4 b, unsigned int *cr);
double sqrt(double);

typedef struct Ball_8256EED0 {
    char pad0[0x10];
    __vector4 position;     /* 0x10 */
    float radius;           /* 0x20 */
    char pad24[0x2e];
    unsigned char hit;      /* 0x52 */
} Ball_8256EED0;

extern const float lbl_82192730[7];
__declspec(selectany) extern const float lbl_821CA45C[2] = {1.0f, 1.0f};
extern float lbl_8326B558[28];

static __forceinline __vector4 ReplicatePtr(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline __vector4 Replicate(float f)
{
    return __vspltw(__lvlx(&f, 0), 0);
}

static __forceinline __vector4 Dot3(__vector4 a, __vector4 b)
{
    return __vmsum3fp(a, b);
}

static __forceinline __vector4 NormalizeEst3(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    return __vmulfp(v, __vrsqrtefp(d));
}

static __forceinline __vector4 LengthEst3(__vector4 v)
{
    __vector4 d, rsq, zero, mask, result;
    d = __vmsum3fp(v, v);
    rsq = __vrsqrtefp(d);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline unsigned int Vector3GreaterOrEqualR(__vector4 a, __vector4 b)
{
    unsigned int cr = 0;
    __vcmpgefpR(__vpermwi(a, 24), __vpermwi(b, 24), &cr);
    return cr;
}

static __forceinline unsigned int Vector3GreaterR(__vector4 a, __vector4 b)
{
    unsigned int cr = 0;
    __vcmpgtfpR(__vpermwi(a, 24), __vpermwi(b, 24), &cr);
    return cr;
}

static __forceinline int ComparisonAllTrue(unsigned int cr)
{
    unsigned int m = 0x80;
    return (cr & m) == m;
}

__vector4 fn_8256EED0(const __vector4 *radius, const __vector4 *limit, const __vector4 *center,
                      Ball_8256EED0 *ball, __vector4 point)
{
    __vector4 c = *center;
    __vector4 d = __vsubfp(point, c);
    __vector4 pos = ball->position;
    __vector4 e = __vsubfp(pos, c);
    __vector4 back = __vmulfp(*radius, ReplicatePtr(&lbl_82192730[1]));
    __vector4 n = NormalizeEst3(e);
    __vector4 t = Dot3(d, n);
    __vector4 proj = __vmaddfp(n, t, c);
    __vector4 diff = __vsubfp(point, proj);
    __vector4 dist = Dot3(diff, diff);
    __vector4 len = LengthEst3(e);
    unsigned int behind = Vector3GreaterOrEqualR(back, t);
    unsigned int beyond = Vector3GreaterR(t, __vaddfp(len, *radius));
    unsigned int outside = Vector3GreaterR(dist, *limit);
    __vector4 push;
    __vector4 result;
    float s;
    float ratio;
    float one;
    float sum;
    float a;
    float b;

    if (ComparisonAllTrue(behind))
        return point;
    if (ComparisonAllTrue(beyond))
        return point;
    if (ComparisonAllTrue(outside))
        return point;
    s = (float)sqrt(ball->radius * ball->radius - dist.vector4_f32[0]);
    ratio = lbl_8326B558[4];
    one = lbl_821CA45C[1];
    sum = ratio + one;
    ball->hit = 1;
    push = __vmaddfp(n, Replicate(s), __vsubfp(pos, proj));
    a = -ratio;
    a = a / sum;
    b = one / sum;
    result = __vmaddfp(push, Replicate(b), point);
    ball->position = __vmaddfp(push, Replicate(a), pos);
    return result;
}
