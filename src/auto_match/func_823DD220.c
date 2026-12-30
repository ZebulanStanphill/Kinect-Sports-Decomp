#include "xdk/vectorintrinsics.h"

typedef struct Bounce_823DD220 {
    int type; /* 0x00 */
    char pad04[12];
    __vector4 pos; /* 0x10 */
    __vector4 vel; /* 0x20 */
    float time;    /* 0x30 */
    char pad34[12];
} Bounce_823DD220;

typedef struct Traj_823DD220 {
    __vector4 startPos;          /* 0x00 */
    __vector4 startVel;          /* 0x10 */
    Bounce_823DD220 bounces[10]; /* 0x20 */
    unsigned int count;          /* 0x2a0 */
} Traj_823DD220;

typedef struct Mover_823DD220 {
    char pad0[0x48];
    float maxSpeed;     /* 0x48 */
    float acceleration; /* 0x4c */
} Mover_823DD220;

typedef struct Self_823DD220 {
    char pad0[0x80];
    __vector4 pos; /* 0x80 */
    char pad90[0x30];
    Mover_823DD220 mover; /* 0xc0 */
} Self_823DD220;

extern void *XMemCpy(void *dst, const void *src, unsigned int size);
extern __vector4 fn_82532658(__vector4 a, __vector4 b, __vector4 point);
extern unsigned char fn_822B33B0(void *bounds, __vector4 point, float margin);
extern float fn_822C6F10(const __vector4 *from, __vector4 to, const Mover_823DD220 *mover);

float __fsqrts(float);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

__vector4 fn_823DD220(Self_823DD220 *self, Traj_823DD220 *traj, void *bounds, float accel, float *outTime)
{
    Bounce_823DD220 bounces[10];
    __vector4 target;
    unsigned int origCount;
    unsigned int count;
    unsigned int bestIdx;
    unsigned int i;
    float bestScore;
    int firstType;

    firstType = traj->bounces[0].type;
    target = traj->startPos;
    *outTime = 0.0f;
    if (firstType != 2) {
        origCount = (traj->count < 10) ? traj->count : 10;
        XMemCpy(bounces, traj->bounces, origCount * sizeof(Bounce_823DD220));
        count = origCount;
        if (traj->bounces[0].type == 1 && origCount < 9) {
            __vector4 dir = Normalize3(traj->startVel);
            __vector4 closest = fn_82532658(traj->startPos, traj->bounces[traj->count - 1].pos, self->pos);
            float dist = Length3(__vsubfp(traj->startPos, closest)).vector4_f32[0];
            float da = dist * accel;
            float v0 = __fsqrts(da * -2.0f);
            float disc = v0 * v0 + da * 2.0f;
            if (disc > -1.0e-5f) {
                float clamped = (disc >= 0.0f) ? disc : 0.0f;
                float s = __fsqrts(clamped);
                float t1 = (s - v0) / accel;
                float t2 = (-v0 - s) / accel;
                float t = (t1 < t2) ? t1 : t2;
                if (t > 0.0f) {
                    float spd = t * accel + v0;
                    bounces[origCount].pos = closest;
                    bounces[origCount].time = t;
                    bounces[origCount].vel = __vmulfp(dir, Replicate(spd));
                    bounces[origCount].type = 1;
                    count = origCount + 1;
                }
            }
        }
        bestScore = 1.1754944e-38f;
        bestIdx = count - 1;
        for (i = 0; i < count; i++) {
            if (fn_822B33B0(bounds, bounces[i].pos, 0.0f) != 0) {
                float score =
                    (bounces[i].time + 0.1f) - fn_822C6F10(&self->pos, bounces[i].pos, &self->mover);
                if (score > bestScore) {
                    bestScore = score;
                    bestIdx = i;
                }
            }
        }
        target = bounces[bestIdx].pos;
    }
    *outTime = fn_822C6F10(&self->pos, target, &self->mover);
    return target;
}
