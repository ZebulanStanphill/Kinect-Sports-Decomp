#include "xdk/vectorintrinsics.h"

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

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

typedef struct Tracker {
    char pad[0x40b8];
    float length;
} Tracker;

extern const float lbl_82006848;
extern __vector4 fn_829F4D00(void);
extern unsigned int fn_82A02D08(Tracker *self, __vector4 point, float radius, float *outDistance);

static __forceinline int NonZero(__vector4 v)
{
    return v.x != 0.0f || v.y != 0.0f || v.z != 0.0f;
}

static __forceinline float PlaneDistance(__vector4 plane, __vector4 point)
{
    __vector4 one = __vspltw(__vupkd3d(__vspltisw(0), 1), 3);
    __vector4 dot = __vmsum4fp(plane, __vrlimi(one, point, 14, 0));
    return dot.x;
}

__vector4 *fn_82A03290(__vector4 *out, Tracker *self, __vector4 anchor, __vector4 point, __vector4 other,
                       __vector4 probe)
{
    if (NonZero(anchor) && NonZero(point) && NonZero(other) && self->length != 0.0f) {
        float length;
        __vector4 plane = fn_829F4D00();
        unsigned int condition;
        int valid;
        __vector4 result;
        __vcmpeqfpR(__vpermwi(plane, 24), __vpermwi(__vspltisw(0), 24), &condition);
        length = self->length;
        valid = !(condition & 0x80);
        plane.w = plane.w * lbl_82006848;
        result = point;
        if (fn_82A02D08(self, probe, length * 0.4f, 0)) {
            __vector4 candidate =
                __vmaddfp(Normalize3(__vsubfp(anchor, other)), Replicate(self->length), anchor);
            if (!valid || PlaneDistance(plane, candidate) >= 0.0f)
                result = candidate;
        } else {
            result = __vmaddfp(Normalize3(__vsubfp(point, anchor)), Replicate(self->length), anchor);
            if (valid && PlaneDistance(plane, point) < 0.0f) {
                __vector4 normal;
                __vector4 dot = __vmsum3fp(plane, point);
                float distance = dot.x + plane.w;
                normal.x = plane.x;
                normal.y = plane.y;
                normal.z = plane.z;
                normal.w = 0.0f;
                result = __vsubfp(point, __vmulfp(normal, Replicate(distance)));
            }
        }
        result.w = point.w;
        *out = result;
    } else
        *out = point;
    return out;
}
