#include "xdk/vectorintrinsics.h"

typedef struct Map_82369F08 {
    char pad00[0x8];
    unsigned int count; /* 0x08 */
} Map_82369F08;

typedef struct Roster_82369F08 {
    Map_82369F08 **maps; /* 0x00 */
    char pad04[0x10 - 0x04];
    unsigned int current; /* 0x10 */
} Roster_82369F08;

typedef struct Actor_82369F08 {
    char pad00[0x1c];
    Roster_82369F08 *roster; /* 0x1c */
    char pad20[0x80 - 0x20];
    __vector4 position; /* 0x80 */
} Actor_82369F08;

typedef struct Candidate_82369F08 {
    Actor_82369F08 *actor; /* 0x00 */
    char pad04[0x10 - 0x04];
    __vector4 position; /* 0x10 */
    float distSq;       /* 0x20 */
    char pad24[0x30 - 0x24];
} Candidate_82369F08;

extern Actor_82369F08 *fn_822ABA88(Map_82369F08 *map, unsigned int index);
extern int fn_822C47A8(Actor_82369F08 *actor);
extern int fn_823CC7F0(__vector4 dir, __vector4 targetDir);

extern const __vector4 lbl_8329EA20;

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    d = __vmsum3fp(v, v);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

Actor_82369F08 *fn_82369F08(Actor_82369F08 *self, unsigned char mask, float maxDist, __vector4 dir,
                            __vector4 *outPos)
{
    Candidate_82369F08 candidates[6];
    Roster_82369F08 *roster = self->roster;
    __vector4 selfPos = self->position;
    float maxDistSq = maxDist * maxDist;
    unsigned int count = roster->maps[roster->current]->count;
    unsigned int numFound = 0;
    unsigned int i;
    Candidate_82369F08 *out = candidates;
    int bestIndex;
    float bestDist;

    for (i = 0; i < count; i++) {
        Actor_82369F08 *other = fn_822ABA88(roster->maps[roster->current], i);
        __vector4 otherPos;
        __vector4 delta;
        __vector4 flat;
        __vector4 distVec;
        __vector4 dotVec;
        float distSq;
        int sector;

        if (other == self) {
            continue;
        }
        if (fn_822C47A8(other) == 0) {
            continue;
        }
        otherPos = other->position;
        delta = __vsubfp(otherPos, selfPos);
        flat = __vsel(delta, __VMXGetReg(77), lbl_8329EA20);
        sector = fn_823CC7F0(dir, Normalize3(flat));
        if (((1 << sector) & mask) == 0) {
            continue;
        }
        distVec = __vsubfp(selfPos, otherPos);
        dotVec = __vmsum3fp(distVec, distVec);
        distSq = dotVec.vector4_f32[0];
        if (distSq <= 4.0f || distSq >= maxDistSq) {
            continue;
        }
        out->distSq = distSq;
        out->actor = other;
        out->position = otherPos;
        numFound++;
        out++;
    }

    bestIndex = -1;
    bestDist = 3.402823466e+38f;
    for (i = 0; i < numFound; i++) {
        if (candidates[i].distSq < bestDist) {
            bestDist = candidates[i].distSq;
            bestIndex = (int)i;
        }
    }
    if (bestIndex != -1) {
        *outPos = candidates[bestIndex].position;
        return candidates[bestIndex].actor;
    }
    *outPos = __VMXGetReg(77);
    return 0;
}
