#include "xdk/vectorintrinsics.h"

typedef struct Sample_824D1D20 {
    float dt;    /* 0x00 */
    float speed; /* 0x04 */
    char pad08[0x8];
    __vector4 dir; /* 0x10 */
    char pad20[0x20];
} Sample_824D1D20;

typedef struct Player_824D1D20 {
    char pad00[0x90];
    __vector4 v270; /* 0x0090 (self+0x270) */
    __vector4 v280; /* 0x00a0 (self+0x280) */
    char padB0[0xe0];
    __vector4 v370; /* 0x0190 (self+0x370) */
    char pad1A0[0x4];
    int startIdx; /* 0x01a4 (self+0x384) */
    char pad1A8[0x40];
    float f3c8; /* 0x01e8 (self+0x3c8) */
    float f3cc; /* 0x01ec (self+0x3cc) */
    char pad1F0[0x18];
    float f3e8; /* 0x0208 (self+0x3e8) */
    float f3ec; /* 0x020c (self+0x3ec) */
    float f3f0; /* 0x0210 (self+0x3f0) */
    float f3f4; /* 0x0214 (self+0x3f4) */
    char pad218[0x98];
    Sample_824D1D20 samples[100]; /* 0x02b0 (self+0x490) */
    unsigned int head;            /* 0x1bb0 (self+0x1d90) */
    char pad1BB4[0x5c];
} Player_824D1D20;

typedef struct Config_824D1D20 {
    char pad00[0x2dc];
    float scale;  /* 0x2dc */
    float minVal; /* 0x2e0 */
    float maxVal; /* 0x2e4 */
    char pad2E8[0x10];
    float radiusScale; /* 0x2f8 */
    int useBonus;      /* 0x2fc */
    float bonusInMin;  /* 0x300 */
    float bonusInMax;  /* 0x304 */
    float bonusOutMax; /* 0x308 */
    char pad30C[0x8];
    int useAltAxis;    /* 0x314 */
    int useWindowRate; /* 0x318 */
    int minSteps;      /* 0x31c */
    char pad320[0x4];
    float minSpeed;  /* 0x324 */
    float maxWindow; /* 0x328 */
    float minWindow; /* 0x32c */
} Config_824D1D20;

typedef struct Extra_824D1D20 {
    char pad00[0xb0];
    int useMinOverride; /* 0xb0 */
    float minOverride;  /* 0xb4 */
} Extra_824D1D20;

typedef struct Self_824D1D20 {
    char pad00[0x138];
    float f138; /* 0x0138 */
    char pad13C[0xa4];
    Player_824D1D20 players[2]; /* 0x01e0 */
    Config_824D1D20 *cfg;       /* 0x3a00 */
    char pad3A04[0x4];
    Extra_824D1D20 *extra; /* 0x3a08 */
} Self_824D1D20;

static const float kEps = 0.001f;
extern int lbl_83297748;
extern __vector4 lbl_82196310;
extern double fabs(double);
extern float fn_828095F8(float);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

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

static __forceinline float Vec3Dot(__vector4 a, __vector4 b)
{
    __vector4 d = __vmsum3fp(a, b);
    return d.x;
}

float fn_824D1D20(Self_824D1D20 *self, int playerIdx, float dt)
{
    __vector4 curDir;
    __vector4 prevDir;
    float radius;
    int startIdx;
    int idx;
    float prevDt;
    float totalTime;
    float prevAngle;
    float angle1;
    float angle2;
    float windowRate;
    float instRate;
    float rate;
    float minVal;
    float clamped;
    float result;
    Config_824D1D20 *cfg = self->cfg;

    radius = cfg->radiusScale * Vec3Length(self->players[playerIdx].v280).x;
    curDir = self->players[playerIdx].v280;
    idx = 1;
    startIdx = 0;
    prevDir = self->players[playerIdx].v270;
    prevDt = 0.0f;
    totalTime = 0.0f;
    prevAngle = 0.0f;

    if (lbl_83297748 != 0) {
        startIdx = self->players[playerIdx].startIdx;
        idx = startIdx + 1;
        curDir = self->players[playerIdx].v370;
    }

    while (totalTime < self->cfg->maxWindow) {
        unsigned int slot = (self->players[playerIdx].head - idx) % 100u;
        Sample_824D1D20 *s = &self->players[playerIdx].samples[slot];
        float angle;

        if (idx > self->cfg->minSteps + startIdx && s->speed < self->cfg->minSpeed) {
            break;
        }
        if (idx >= 100) {
            break;
        }
        angle = fn_828095F8(Vec3Dot(curDir, s->dir));
        if (idx > startIdx + 1 && totalTime > self->cfg->minWindow && (float)fabs(angle - prevAngle) < kEps) {
            break;
        }
        totalTime += prevDt;
        prevDir = s->dir;
        prevAngle = angle;
        prevDt = s->dt;
        idx++;
    }

    angle1 = fn_828095F8(Vec3Dot(curDir, prevDir));
    windowRate = ((angle1 / 6.2831854820251465f) * radius * 6.2831854820251465f) / totalTime;
    angle2 = fn_828095F8(Vec3Dot(self->players[playerIdx].v280, self->players[playerIdx].v270));
    if (self->cfg->useAltAxis != 0) {
        angle2 = fn_828095F8(Vec3Dot(lbl_82196310, self->players[playerIdx].v270));
    }
    instRate = ((angle2 / 6.2831854820251465f) * radius * 6.2831854820251465f) / dt;
    rate = self->cfg->useWindowRate != 0 ? windowRate : instRate;
    self->players[playerIdx].f3e8 = rate;

    {
        Extra_824D1D20 *extra;
        Config_824D1D20 *c = self->cfg;
        minVal = c->minVal;
        extra = self->extra;
        if (extra->useMinOverride != 0) {
            float ov = extra->minOverride;
            minVal = (minVal - ov >= 0.0f) ? minVal : ov;
        }
        {
            float scaled = self->cfg->scale * rate;
            float maxVal = self->cfg->maxVal;
            clamped = (scaled - minVal >= 0.0f) ? scaled : minVal;
            result = (clamped - maxVal >= 0.0f) ? maxVal : clamped;
        }
        if (c->useBonus != 0) {
            float x = self->f138;
            float bonus;
            self->players[playerIdx].f3c8 = x;
            bonus =
                fn_82539560(x, self->cfg->bonusInMin, self->cfg->bonusInMax, 0.0f, self->cfg->bonusOutMax);
            self->players[playerIdx].f3cc = bonus;
            result = bonus + result;
        }
    }

    self->players[playerIdx].f3ec = windowRate;
    self->players[playerIdx].f3f0 = totalTime;
    self->players[playerIdx].f3f4 = instRate;
    return result;
}
