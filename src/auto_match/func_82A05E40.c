#include "xdk/vectorintrinsics.h"

static const float defaultScale = 0.8f;
extern const float baseWeight;
extern const float lowScale;
extern const float zeroLevel;

static __forceinline __vector4 Length3_82A05E40(__vector4 v)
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

static __forceinline __vector4 Normalize3_82A05E40(__vector4 v)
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

static __forceinline __vector4 Replicate_82A05E40(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

typedef struct Joint {
    __vector4 position;
    char data[0x1e0];
} Joint;

typedef struct Tracker {
    __vector4 points[40];
    __vector4 previous[20];
    char pad3c0[0x490 - 0x3c0];
    Joint joints[20];
    char pad2b50[0x40a0 - 0x490 - 20 * 0x1f0];
    float upper;
    int pad40a4;
    float lower;
    char pad40ac[0x34];
    float end;
    char pad40e4[12];
    int state[20];
} Tracker;

extern const unsigned int lbl_8207F538[], lbl_8207F548[], lbl_8207F500[], lbl_8207F550[];

static __forceinline void SetPoint_82A05E40(Tracker *self, unsigned int index, __vector4 point, int state)
{
    __vector4 w = __lvlx(&self->points[index].w, 0);
    self->points[index] = __vrlimi(point, w, 1, 1);
    self->state[index] = state;
}

extern const unsigned int lbl_8207F508[];
extern const float lbl_8207F410;
extern float fn_82A056D0(Joint *joint, float depth);

void fn_82A05E40(Tracker *self)
{
    unsigned int i;
    if (self->lower == zeroLevel || self->end == zeroLevel)
        return;
    {
        float motionLimit = lbl_8207F410;
        float secondaryScale = lowScale;
        float steadyScale = baseWeight;
        float normalScale = defaultScale;

        for (i = 0; i < 2; ++i) {
            unsigned int tip = lbl_8207F538[i];
            unsigned int middle = lbl_8207F548[i];
            unsigned int base = lbl_8207F500[i];
            unsigned int first = lbl_8207F550[i];
            unsigned int second = lbl_8207F508[i];
            if (self->state[tip] == 2) {
                float lower = self->lower, end = self->end;
                __vector4 delta = __vsubfp(self->points[tip], self->points[base]);
                __vector4 length = Length3_82A05E40(delta);
                float a = fn_82A056D0(&self->joints[first], self->joints[first].position.z);
                float b = fn_82A056D0(&self->joints[second], self->joints[second].position.z);
                float scale = normalScale;
                if (self->state[middle] == 1) {
                    __vector4 shift = Length3_82A05E40(__vsubfp(self->previous[tip], self->points[tip]));
                    if (shift.x <= motionLimit)
                        scale = steadyScale;
                }
                if (self->joints[first].position.w >= scale * a &&
                    (self->state[middle] == 1 || self->joints[second].position.w < secondaryScale * b) &&
                    length.x <= end + lower && length.x >= normalScale * lower) {
                    __vector4 p =
                        __vmaddfp(Normalize3_82A05E40(__vsubfp(self->points[tip], self->points[base])),
                                  Replicate_82A05E40(lower), self->points[base]);
                    SetPoint_82A05E40(self, middle, p, self->state[middle]);
                }
            }
        }
    }
}
