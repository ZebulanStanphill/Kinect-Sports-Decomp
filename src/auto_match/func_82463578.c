/* Distance-like measure between two segments in the XZ plane: the closest points of both
   segments to p (fn_82532658), and p's signed offset along segment a (fn_82532710) divided
   by the distance between those two closest points, as an absolute value. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

double fabs(double x);

typedef struct Segment_82463578 {
    float x0, z0;
    float x1, z1;
} Segment_82463578;

__vector4 fn_82532658(__vector4 start, __vector4 end, __vector4 point);
float fn_82532710(__vector4 origin, __vector4 direction, __vector4 point);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

float fn_82463578(Segment_82463578 a, Segment_82463578 b, __vector4 p)
{
    __vector4 dir, start, onA, onB, len;
    float offset;

    dir = VectorSet(a.x1 - a.x0, 0.0f, a.z1 - a.z0, 0.0f);
    dir = Normalize3(dir);
    start = VectorSet(a.x0, 0.0f, a.z0, 0.0f);
    onB = fn_82532658(VectorSet(b.x0, 0.0f, b.z0, 0.0f), VectorSet(b.x1, 0.0f, b.z1, 0.0f), p);
    onA = fn_82532658(start, VectorSet(a.x1, 0.0f, a.z1, 0.0f), p);
    offset = fn_82532710(start, dir, p);
    len = Length3(__vsubfp(onA, onB));
    return (float)fabs(offset / len.vector4_f32[0]);
}
