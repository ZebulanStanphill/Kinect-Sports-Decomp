/* Checks every enabled condition of the configuration for one player (speeds, heights, angles, timing) and,
   when all of them hold, records the progress margin past the release threshold and reports success. */
#include "xdk/vectorintrinsics.h"

double fabs(double);

typedef struct Config_824D0D10 {
    char pad0[0x1a8];
    int enabled; /* 0x1A8 */
    char pad1AC[0x4];
    int checkSpeed;  /* 0x1B0 */
    float minSpeed;  /* 0x1B4 */
    int checkReach;  /* 0x1B8 */
    float minReach;  /* 0x1BC */
    int checkHeight; /* 0x1C0 */
    char pad1C4[0x4];
    float minHeight;        /* 0x1C8 */
    int checkPower;         /* 0x1CC */
    float minPower;         /* 0x1D0 */
    float minPowerExtended; /* 0x1D4 */
    int checkRelease;       /* 0x1D8 */
    char pad1DC[0x8];
    int checkDepth;  /* 0x1E4 */
    float minDepth;  /* 0x1E8 */
    int checkLift;   /* 0x1EC */
    float minLift;   /* 0x1F0 */
    int checkFollow; /* 0x1F4 */
    float minFollow; /* 0x1F8 */
    char pad1FC[0x20c - 0x1fc];
    int checkDirection; /* 0x20C */
    float minDirection; /* 0x210 */
    char pad214[0x224 - 0x214];
    float maxIdle;    /* 0x224 */
    int checkAim;     /* 0x228 */
    float aimAngle;   /* 0x22C */
    int checkTwist;   /* 0x230 */
    float twistScale; /* 0x234 */
    int checkWindup;  /* 0x238 */
    float windupTime; /* 0x23C */
    char pad240[0x258 - 0x240];
    float releaseTime; /* 0x258 */
    float depthBase;   /* 0x25C */
    char pad260[0x29c - 0x260];
    int allowReach; /* 0x29C */
    int allowTwist; /* 0x2A0 */
    char pad2A4[0x8];
    int checkRecovery;   /* 0x2AC */
    float recoveryTime;  /* 0x2B0 */
    float recoveryAngle; /* 0x2B4 */
} Config_824D0D10;

typedef struct Override_824D0D10 {
    char pad0[0x70];
    float minLift; /* 0x70 */
    char pad74[0x8];
    int checkStill; /* 0x7C */
    char pad80[0x4];
    int checkIdle; /* 0x84 */
    char pad88[0xb8 - 0x88];
    int checkTwist; /* 0xB8 */
} Override_824D0D10;

typedef struct Player_824D0D10 {
    char pad0[0x1d0];
    __vector4 hand;     /* 0x1D0 */
    __vector4 velocity; /* 0x1E0 */
    char pad1F0[0x10];
    __vector4 shoulder; /* 0x200 */
    char pad210[0x18];
    float follow; /* 0x228 */
    char pad22C[0x270 - 0x22c];
    __vector4 up;      /* 0x270 */
    __vector4 forward; /* 0x280 */
    __vector4 aimFrom; /* 0x290 */
    __vector4 aimTo;   /* 0x2A0 */
    char pad2B0[0x344 - 0x2b0];
    float recovery; /* 0x344 */
    float progress; /* 0x348 */
    char pad34C[0x4];
    float depth; /* 0x350 */
    char pad354[0x398 - 0x354];
    float lift; /* 0x398 */
    char pad39C[0x4];
    float followTime; /* 0x3A0 */
    char pad3A4[0x3e4 - 0x3a4];
    float margin; /* 0x3E4 */
    char pad3E8[0x1c10 - 0x3e8];
} Player_824D0D10;

typedef struct Game_824D0D10 {
    Player_824D0D10 players[2]; /* 0x0 */
    char pad3820[0x3a00 - 0x3820];
    Config_824D0D10 *config; /* 0x3A00 */
    int pad3A04;
    Override_824D0D10 *override; /* 0x3A08 */
} Game_824D0D10;

typedef struct World_824D0D10 {
    char pad0[0x110];
    __vector4 aim; /* 0x110 */
    char pad120[0x48];
    float still; /* 0x168 */
    char pad16C[0x4];
    float idle; /* 0x170 */
    char pad174[0x250 - 0x174];
    __vector4 target; /* 0x250 */
    char pad260[0x1e60 - 0x260];
    __vector4 origin; /* 0x1E60 */
    char pad1E70[0x39f0 - 0x1e70];
    int useConfigLift; /* 0x39F0 */
} World_824D0D10;

extern int lbl_83297744;
extern const float ltcg_pool_0_0f;
extern const float lbl_8218EC10;
extern const float lbl_821CA45C[2];
extern const __vector4 lbl_821962D0; /* reference axis */

int fn_824D2980(Game_824D0D10 *self, int index);
int fn_824D2888(Game_824D0D10 *self, int index);
float fn_82809868(float t);
float fn_828095F8(float x);

static __forceinline float GetX(__vector4 v)
{
    return v.vector4_f32[0];
}

static __forceinline __vector4 SetX(__vector4 v, float x)
{
    v.vector4_f32[0] = x;
    return v;
}

static __forceinline __vector4 SetY(__vector4 v, float y)
{
    v.vector4_f32[1] = y;
    return v;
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

int fn_824D0D10(Game_824D0D10 *self, int index, float power)
{
    World_824D0D10 *world = (World_824D0D10 *)self;
    Config_824D0D10 *config;
    Override_824D0D10 *override;
    Player_824D0D10 *player;
    __vector4 delta;
    __vector4 other;
    __vector4 dir;
    __vector4 otherDir;
    __vector4 result;
    float limit;
    float angle;
    float release;
    float zero;
    float one;
    unsigned char allowReach;
    unsigned char allowTwist;
    unsigned char extended;
    unsigned char releasing;
    unsigned char late;
    unsigned char reachOk;
    unsigned char speedOk;
    unsigned char heightOk;
    unsigned char powerOk;
    unsigned char depthOk;
    unsigned char liftOk;
    unsigned char directionOk;
    unsigned char aimOk;
    unsigned char releaseOk;
    unsigned char stillOk;
    unsigned char followOk;
    unsigned char idleOk;
    unsigned char windupOk;
    unsigned char twistOk;

    config = self->config;
    if (config->enabled == 0) {
        return 0;
    }
    allowReach = config->allowReach != 0;
    allowTwist = config->allowTwist != 0;
    followOk = 1;
    reachOk = 1;
    stillOk = 1;
    idleOk = 1;
    windupOk = 1;
    speedOk = 1;
    twistOk = 1;
    heightOk = 1;
    powerOk = 1;
    depthOk = 1;
    liftOk = 1;
    directionOk = 1;
    aimOk = 1;
    releaseOk = 1;
    extended = fn_824D2980(self, index) != 0;
    config = self->config;
    if (config->checkReach != 0) {
        reachOk = self->players[index].velocity.vector4_f32[2] > config->minReach;
    }
    if (config->checkSpeed != 0) {
        result = Length3(self->players[index].velocity);
        speedOk = GetX(result) > config->minSpeed;
    }
    if (config->checkHeight != 0) {
        heightOk = self->players[index].hand.vector4_f32[2] > config->minHeight;
    }
    if (config->checkPower != 0) {
        powerOk = power > (extended ? config->minPowerExtended : config->minPower);
    }
    zero = ltcg_pool_0_0f;
    if (config->checkDirection != 0 && (self->override->checkTwist != 0 || lbl_83297744 != 0) &&
        (!extended || allowReach)) {
        player = &self->players[index];
        delta = __vsubfp(player->hand, player->shoulder);
        result = __vmsum3fp(delta, delta);
        if (GetX(result) > zero) {
            dir = Normalize3(delta);
            result = __vmsum3fp(player->forward, dir);
            directionOk = GetX(result) > config->minDirection;
        }
    }
    if (config->checkDepth != 0) {
        depthOk = self->config->depthBase - self->players[index].depth > self->config->minDepth;
    }
    if (config->checkFollow != 0 && self->players[index].followTime > zero) {
        followOk = self->players[index].follow > config->minFollow;
    }
    if (config->checkLift != 0) {
        if (world->useConfigLift != 0) {
            liftOk = self->players[index].lift > config->minLift;
        } else {
            liftOk = self->players[index].lift > self->override->minLift;
        }
    }
    override = self->override;
    if (override->checkStill != 0 && !extended) {
        stillOk = world->still == zero;
    }
    if (override->checkIdle != 0) {
        idleOk = world->idle < config->maxIdle;
    }
    if (config->checkAim != 0 && !extended) {
        player = &self->players[index];
        delta = SetY(__vsubfp(player->aimTo, player->aimFrom), zero);
        result = __vmsum3fp(delta, delta);
        if (GetX(result) > zero) {
            dir = Normalize3(delta);
            result = __vmsum3fp(dir, world->aim);
            aimOk = GetX(result) > fn_82809868(config->aimAngle);
        } else {
            aimOk = 0;
        }
    }
    angle = fn_82809868(self->config->windupTime);
    one = lbl_821CA45C[1];
    if (self->config->checkWindup != 0 && !extended) {
        windupOk = self->players[index].progress > -(one - angle);
    }
    releasing = fn_824D2888(self, index) != 0;
    release = fn_82809868(self->config->releaseTime);
    player = &self->players[index];
    late = player->progress < -(one - release);
    config = self->config;
    if (config->checkRelease != 0) {
        releaseOk = releasing && late;
        if (late && !releaseOk && config->checkRecovery != 0 &&
            player->recovery > one - fn_82809868(config->recoveryTime)) {
            delta = SetY(__vsubfp(player->aimTo, player->aimFrom), zero);
            dir = Normalize3(delta);
            result = __vmsum3fp(dir, world->aim);
            if (fn_828095F8(GetX(result)) > self->config->recoveryAngle) {
                releaseOk = 1;
            }
        }
    }
    if (self->override->checkTwist != 0 && self->config->checkTwist != 0 && (!extended || allowTwist)) {
        delta = SetX(player->forward, zero);
        result = __vmsum3fp(delta, delta);
        other = SetX(player->up, zero);
        if (GetX(result) > 1e-05f) {
            result = __vmsum3fp(other, other);
            if (GetX(result) > 1e-05f) {
                otherDir = Normalize3(other);
                dir = Normalize3(delta);
                result = __vmsum3fp(otherDir, dir);
                angle = fn_828095F8(GetX(result));
                delta = SetY(world->target, zero);
                other = SetY(world->origin, zero);
                delta = __vsubfp(delta, other);
                result = __vmsum3fp(delta, delta);
                limit = self->config->twistScale;
                if (GetX(result) > 1e-05f) {
                    dir = Normalize3(delta);
                    result = __vmsum3fp(dir, lbl_821962D0);
                    limit = (float)fabs(GetX(result)) * limit;
                }
                twistOk = angle > limit;
            }
        }
    }
    if (reachOk && speedOk && heightOk && releaseOk && powerOk && depthOk && liftOk && directionOk &&
        stillOk && followOk && idleOk && aimOk && windupOk && twistOk) {
        release = fn_82809868(self->config->releaseTime);
        player->margin = player->progress - (one - release);
        return 1;
    }
    return 0;
}
