#include "xdk/vectorintrinsics.h"
static const float midpoint = 0.5f;
extern const float zeroLevel;
extern const float minRatio, maxRatio;

static __forceinline __vector4 Length3_82A08FC8(__vector4 v)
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

static __forceinline __vector4 Normalize3_82A08FC8(__vector4 v)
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

static __forceinline __vector4 Replicate_82A08FC8(float value)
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

static __forceinline void SetPoint_82A08FC8(Tracker *self, unsigned int index, __vector4 point, int state)
{
    __vector4 w = __lvlx(&self->points[index].w, 0);
    self->points[index] = __vrlimi(point, w, 1, 1);
    self->state[index] = state;
}

extern const unsigned int lbl_8207F540[];

typedef struct {
    float pad[3];
    float limit;
    float other[4];
} Settings;

extern Settings lbl_8315C958[];
extern int fn_82A08368(Tracker *self, void *context, unsigned int tip);
extern int fn_82A03570(float distance, __vector4 *out, __vector4 point, __vector4 anchor, __vector4 base);

void fn_82A08FC8(Tracker *self, void *context)
{
    unsigned int i;
    if (self->upper == zeroLevel || self->lower == zeroLevel || self->end == zeroLevel)
        return;
    {
        float hi = maxRatio, lo = minRatio;
        for (i = 0; i < 2; ++i) {
            unsigned int tip = lbl_8207F538[i];
            unsigned int elbow = lbl_8207F500[i];
            unsigned int shoulder = lbl_8207F540[i];
            unsigned int wrist = lbl_8207F548[i];
            if (self->state[tip] == 2 && fn_82A08368(self, context, tip)) {
                float upper = self->upper, lower = self->lower, end = self->end;
                __vector4 original = self->points[elbow];
                __vector4 adjusted = original;
                __vector4 delta, reach, extension, motion;
                float ratio;
                fn_82A03570(upper, &adjusted, original, self->points[shoulder], self->points[shoulder]);
                delta = __vsubfp(self->points[tip], self->points[shoulder]);
                reach = Length3_82A08FC8(delta);
                extension = Length3_82A08FC8(__vsubfp(self->points[tip], adjusted));
                motion = Length3_82A08FC8(__vsubfp(self->previous[tip], self->points[tip]));
                ratio = reach.x / (lower + upper + end);
                if (extension.x / (lower + end) > hi && ratio < hi && ratio > lo &&
                    motion.x < lbl_8315C958[lbl_8207F550[i]].limit) {
                    __vector4 dir = Normalize3_82A08FC8(__vsubfp(self->points[tip], self->points[shoulder]));
                    __vector4 p;
                    if (self->state[elbow] == 2) {
                        p = __vmaddfp(dir, Replicate_82A08FC8(upper), self->points[shoulder]);
                        p = __vmulfp(__vaddfp(p, original), Replicate_82A08FC8(midpoint));
                    } else
                        p = __vmaddfp(dir, Replicate_82A08FC8(upper), self->points[shoulder]);
                    SetPoint_82A08FC8(self, elbow, p, self->state[elbow]);
                    p = __vmaddfp(dir, Replicate_82A08FC8(lower + upper), self->points[shoulder]);
                    p = __vmulfp(__vaddfp(p, self->points[wrist]), Replicate_82A08FC8(midpoint));
                    SetPoint_82A08FC8(self, wrist, p, self->state[wrist]);
                }
            }
        }
    }
}
