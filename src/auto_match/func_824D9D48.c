#include "xdk/vectorintrinsics.h"

typedef struct Tuning_824D9D48 {
    char pad00[0x20];
    int useWeight;   /* 0x20 */
    float weight;    /* 0x24 */
    float exponent;  /* 0x28 */
    float angleTol;  /* 0x2c */
    float angleBias; /* 0x30 */
    float distTol;   /* 0x34 */
    float distScale; /* 0x38 */
    char pad3C[0xa0 - 0x3c];
    float targets[3]; /* 0xa0 */
} Tuning_824D9D48;

typedef struct Entry_824D9D48 {
    __vector4 pos; /* 0x00 */
    char pad10[0x14];
    int kind; /* 0x24 */
    char pad28[0x8];
} Entry_824D9D48;

extern Tuning_824D9D48 lbl_831C3E30;
extern double fabs(double);
extern double __fctid(double);
extern double __fcfid(double);
extern double fn_82F655D8(double, double);
extern float fn_8255A070(__vector4);

static __forceinline __vector4 Vec3Length(__vector4 v)
{
    __vector4 dot = __vmsum3fp(v, v);
    __vector4 zero = __vspltisw(0);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 rsqrt = __vrsqrtefp(dot);
    __vector4 isZero = __vcmpeqfp(dot, zero);
    __vector4 halfDot = __vmulfp(dot, half);
    __vector4 rsqrtSq = __vmulfp(rsqrt, rsqrt);
    __vector4 step = __vnmsubfp(halfDot, rsqrtSq, half);
    rsqrt = __vmaddfp(rsqrt, step, rsqrt);
    return __vsel(__vmulfp(dot, rsqrt), dot, isZero);
}

int fn_824D9D48(float *a, __vector4 v1, unsigned int count, Entry_824D9D48 *entries, int index,
                __vector4 *outDir, __vector4 v2, __vector4 v3)
{
    float bestAngle = 3.402823466e+38f;
    float bestDist = 3.402823466e+38f;
    int bestIdx = 0;
    float baseAngle;
    unsigned int i;

    if (lbl_831C3E30.useWeight != 0) {
        v1.x = (float)fn_82F655D8(v1.x, lbl_831C3E30.exponent);
    }
    baseAngle = fn_8255A070(v1);
    if (lbl_831C3E30.useWeight != 0) {
        baseAngle = fn_8255A070(v2) * lbl_831C3E30.weight + baseAngle;
    }

    *outDir = __VMXGetReg(71);

    for (i = 0; i < count; i++) {
        Entry_824D9D48 *entry = &entries[i];
        __vector4 diff = __vsubfp(entry->pos, v3);
        __vector4 lenVec = Vec3Length(diff);
        float len = lenVec.x;
        float angle = fn_8255A070(diff);
        float norm = (baseAngle - angle) * 0.15915494f;
        float wrapped = (float)(((double)norm - (float)__fcfid(__fctid(norm))) * 6.2831854820251465);
        float angleDiff = (float)fabs(wrapped);
        float target;
        float distDiff;

        switch (entry->kind) {
        case 1:
            target = lbl_831C3E30.targets[index];
            break;
        case 2:
            angleDiff -= lbl_831C3E30.angleBias;
            target = a[index + 0x3e];
            angleDiff = angleDiff >= 0.0f ? angleDiff : 0.0f;
            break;
        default:
            target = 0.0f;
            break;
        }

        distDiff = (float)fabs(lbl_831C3E30.distScale * target - len);
        if (angleDiff < bestAngle - lbl_831C3E30.angleTol) {
            bestAngle = angleDiff;
            bestIdx = i;
            bestDist = distDiff;
        } else if (angleDiff >= bestAngle - lbl_831C3E30.angleTol &&
                   angleDiff <= lbl_831C3E30.angleTol + bestAngle &&
                   distDiff < bestDist - lbl_831C3E30.distTol) {
            *outDir = diff;
            bestAngle = angleDiff;
            bestIdx = i;
            bestDist = distDiff;
        }
    }

    return bestIdx;
}
