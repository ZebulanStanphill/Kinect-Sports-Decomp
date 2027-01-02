#include "xdk/vectorintrinsics.h"

double fabs(double x);
#pragma intrinsic(fabs)

typedef struct Shot_824FEDF8 {
    __vector4 position; /* 0x00 */
    __vector4 velocity; /* 0x10 */
    __vector4 spin;     /* 0x20 */
    __vector4 bounce;   /* 0x30 */
    float pad40;        /* 0x40 */
    float gravity;      /* 0x44 */
    float pad48[2];     /* 0x48 */
    float friction;     /* 0x50 */
    float pad54;        /* 0x54 */
    float groundY;      /* 0x58 */
    float radius;       /* 0x5c */
} Shot_824FEDF8;

typedef struct Segment_824FEDF8 {
    int type;           /* 0x00 */
    int pad04[3];       /* 0x04 */
    __vector4 position; /* 0x10 */
    __vector4 velocity; /* 0x20 */
    float time;         /* 0x30 */
    int pad34[3];       /* 0x34 */
} Segment_824FEDF8;     /* 0x40 */

typedef struct Path_824FEDF8 {
    __vector4 startPos;        /* 0x00 */
    __vector4 startVel;        /* 0x10 */
    Segment_824FEDF8 segs[10]; /* 0x20 */
    unsigned int count;        /* 0x2a0 */
} Path_824FEDF8;

extern const __vector4 lbl_8329EA20;
extern void fn_824FFE68(float height, float gravity, __vector4 position, __vector4 velocity,
                        __vector4 *outPosition, __vector4 *outVelocity, float *outTime);

static __forceinline __vector4 Replicate(float value)
{
    float tmp = value;
    __vector4 v = __lvlx(&tmp, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 MakeVec4(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vz = __vrlimi(vz, vw, 0x4, 3);
    vx = __vrlimi(vx, vy, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    __vector4 h = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 rsq = __vrsqrtefp(d);
    __vector4 mask = __vcmpeqfp(d, zero);
    __vector4 rt = __vmulfp(d, h);
    __vector4 rcp = __vmulfp(rsq, rsq);
    __vector4 corr = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, corr, rsq);
    return __vsel(__vmulfp(d, rsq), d, mask);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    __vector4 h = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 rsq = __vrsqrtefp(d);
    __vector4 mask = __vcmpeqfp(d, zero);
    __vector4 rt = __vmulfp(d, h);
    __vector4 rcp = __vmulfp(rsq, rsq);
    __vector4 corr = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, corr, rsq);
    return __vsel(__vmulfp(v, rsq), d, mask);
}

int fn_824FEDF8(const Shot_824FEDF8 *shot, Path_824FEDF8 *path)
{
    float floorY = shot->groundY + shot->radius;
    __vector4 pos = shot->position;
    __vector4 vel;
    float totalTime = 0.0f;
    int rolling = 0;

    vel = shot->velocity;
    path->startPos = pos;
    path->count = 0;
    path->startVel = vel;

    if (pos.vector4_f32[1] < floorY + 0.001f && vel.vector4_f32[1] < 0.001f) {
        __vector4 mask = lbl_8329EA20;
        pos = __vsel(pos, Replicate(floorY), mask);
        vel = __vsel(vel, __VMXGetReg(77), mask);
        rolling = 1;
        path->segs[path->count].position = pos;
        path->segs[path->count].time = 0.0f;
        path->segs[path->count].velocity = vel;
        path->segs[path->count].type = 1;
        path->count++;
    }

    while (path->count < 10) {
        if (!rolling) {
            __vector4 outPos;
            __vector4 outVel;
            float dt;
            fn_824FFE68(shot->groundY + shot->radius, shot->gravity, pos, vel, &outPos, &outVel, &dt);
            if ((float)fabs(outVel.vector4_f32[1]) > 1.0f) {
                pos = outPos;
                vel = __vmulfp(outVel, __vmulfp(shot->bounce, MakeVec4(1.0f, -1.0f, 1.0f, 0.0f)));
                totalTime = dt + totalTime;
                path->segs[path->count].position = pos;
                path->segs[path->count].time = totalTime;
                path->segs[path->count].velocity = vel;
                path->segs[path->count].type = 0;
            } else {
                float fy = shot->groundY + shot->radius;
                __vector4 mask = lbl_8329EA20;
                pos = __vsel(pos, Replicate(fy), mask);
                vel = __vsel(vel, __VMXGetReg(77), mask);
                rolling = 1;
                path->segs[path->count].position = pos;
                path->segs[path->count].time = totalTime;
                path->segs[path->count].velocity = vel;
                path->segs[path->count].type = 1;
            }
            path->count++;
        } else {
            __vector4 horizVel = __vsel(vel, __VMXGetReg(77), lbl_8329EA20);
            __vector4 lenVec = Length3(horizVel);
            __vector4 dir = Normalize3(horizVel);
            float speed = lenVec.vector4_f32[0];
            float stopTime = (float)fabs(speed / shot->friction);
            float dist = speed * stopTime + (stopTime * stopTime) * shot->friction * 0.5f;
            __vector4 endPos = __vmaddfp(Replicate(dist), dir, pos);
            if (stopTime < 0.001f) {
                path->count--;
                stopTime = 0.0f;
            }
            path->segs[path->count].position = endPos;
            path->segs[path->count].time = stopTime + totalTime;
            path->segs[path->count].velocity = __VMXGetReg(77);
            path->segs[path->count].type = 2;
            path->count++;
            break;
        }
    }

    return path->count != 0;
}
