/* Best: 99.90% at /O1 /QVMXReserve (start/end stack slots 0x60/0x70 swapped). */
// Tests a position against the segment from one of the object's points (index from) to a point
// part of the way towards another (index to; the fraction depends on the flag): fn_8253AAF0(position,
// start, start-to-point offset, segment length) with two tolerances (sibling of fn_822CF820).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);

extern const float lbl_82192604;
extern const float lbl_821916FC;

extern void fn_822B6A58(__vector4 *out, void *source, int index);
extern int fn_8253AAF0(const __vector4 *position, float a, const __vector4 *start, const __vector4 *offset, float b, float length);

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

static __forceinline float GetX(__vector4 v)
{
    return v.vector4_f32[0];
}

int fn_822CF710(void *self, __vector4 position, float a, short from, short to, float b, int full)
{
    __vector4 start;
    __vector4 end;
    __vector4 point;
    float t;
    float length;

    fn_822B6A58(&start, self, from);
    fn_822B6A58(&end, self, to);
    t = full ? lbl_82192604 : lbl_821916FC;
    point = __vmaddfp(__vspltw(__lvlx(&t, 0), 0), __vsubfp(end, start), start);
    end = __vsubfp(point, start);
    length = GetX(Length3(__vsubfp(start, point)));
    return fn_8253AAF0(&position, a, &start, &end, b, length) != 0;
}
