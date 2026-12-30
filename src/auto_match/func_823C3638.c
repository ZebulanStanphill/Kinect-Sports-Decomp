#include "xdk/vectorintrinsics.h"

typedef struct Slot_823C3638 {
    float timer0;       /* 0x00 */
    float timer1;       /* 0x04 */
    unsigned int count; /* 0x08 */
} Slot_823C3638;

typedef struct Player_823C3638 {
    char pad00[0x24];
    int field24; /* 0x24 */
    int index;   /* 0x28 */
    int team;    /* 0x2c */
    char pad30[0x50];
    __vector4 pos80; /* 0x80 */
    char pad90[0x1ec - 0x90];
    int flag1EC;    /* 0x1ec */
    int pad1F0;     /* 0x1f0 */
    float maxSpeed; /* 0x1f4 */
} Player_823C3638;

typedef struct Config_823C3638 {
    char pad00[0x70];
    int flag70; /* 0x70 */
    char pad74[0x0c];
    int flag80;       /* 0x80 */
    float speedScale; /* 0x84 */
    char pad88[0x1c0 - 0x88];
    float scale1C0; /* 0x1c0 */
} Config_823C3638;

typedef struct Self_823C3638 {
    char pad000[0x54];
    unsigned int field54; /* 0x54 */
    unsigned int field58; /* 0x58 */
    char pad05C[0x370 - 0x5c];
    Slot_823C3638 slots[14]; /* 0x370 */
    char pad418[0x41c - 0x418];
    int state41C; /* 0x41c */
    char pad420[0x9a0 - 0x420];
    int field9A0; /* 0x9a0 */
    char pad9A4[0x9b4 - 0x9a4];
    int team9B4; /* 0x9b4 */
    char pad9B8[0xd51 - 0x9b8];
    unsigned char enabled; /* 0xd51 */
    char padD52[0xde0 - 0xd52];
    int ownerTeam;         /* 0xde0 */
    unsigned int ownerIdx; /* 0xde4 */
} Self_823C3638;

extern __vector4 lbl_8329EA20;
extern Config_823C3638 lbl_831D18A8;
extern void *lbl_83276554;

extern int fn_822C47A8(Player_823C3638 *player);
extern void fn_823CD840(Self_823C3638 *self, int idx, int team);
extern __vector4 *fn_822B69A0(__vector4 *out, Player_823C3638 *player);
extern void fn_823D77E8(Self_823C3638 *self, int idx, int team, __vector4 pos, __vector4 dir);
extern void fn_82263F40(void *mgr, int flag, int team, int idx, __vector4 pPos, __vector4 pos, __vector4 vel);
extern int fn_823CC7F0(__vector4 normal, __vector4 dir);
extern void fn_823CFFE8(Self_823C3638 *self, int idx, int team, int param3, int res, __vector4 pos,
                        __vector4 vel);

static __forceinline __vector4 Replicate(float x)
{
    return __vspltw(__lvlx(&x, 0), 0);
}

static __forceinline __vector4 Abs(__vector4 v)
{
    __vector4 m = __vspltisw(-1);
    return __vandc(v, __vslw(m, m));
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

static __forceinline __vector4 ReciprocalLength3(__vector4 v)
{
    __vector4 d, h, rsq, rt, rcp;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    return __vmaddfp(rsq, h, rsq);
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

static __forceinline __vector4 ScaleToLength(__vector4 v, float len)
{
    __vector4 eps = __VMXGetReg(64);
    __vector4 small = __vcmpgtfp(eps, Abs(v));
    __vector4 zero = __VMXGetReg(77);
    return __vsel(__vmulfp(v, __vmulfp(Replicate(len), ReciprocalLength3(v))), zero, small);
}

void fn_823C3638(Self_823C3638 *self, Player_823C3638 *player, int param3, __vector4 pos, __vector4 dir,
                 __vector4 vel)
{
    int team;
    int idx;
    int slotIdx;
    int busy;
    float speed;
    float flatSpeed;
    float limit;
    int isOwner;
    int flag1ec;
    int canCatch;
    __vector4 flatVel;
    __vector4 normal;
    __vector4 reflected;
    unsigned char isSpecial;

    if (!self->enabled) {
        return;
    }

    team = player->team;
    idx = player->index;
    slotIdx = team * 7 + idx;
    busy = 0;
    if (self->slots[slotIdx].timer0 > 0.0f || self->slots[slotIdx].timer1 > 0.0f ||
        self->slots[slotIdx].count > 0) {
        busy = 1;
    }
    if (self->field9A0 != 0 || busy != 0) {
        return;
    }
    if (self->field58 != self->field54 && self->field58 != 0) {
        return;
    }

    {
        __vector4 v = vel;
        __vector4 zero = __VMXGetReg(77);
        flatVel = __vsel(v, zero, lbl_8329EA20);
    }
    limit = player->maxSpeed * lbl_831D18A8.speedScale;
    speed = Length3(vel).vector4_f32[0];
    flatSpeed = Length3(flatVel).vector4_f32[0];
    flag1ec = player->flag1EC;
    isOwner = (self->ownerTeam == team && self->ownerIdx == (unsigned int)idx);
    if (flag1ec != 0) {
        if (flatSpeed > 1.0f && !isOwner) {
            return;
        }
        limit = lbl_831D18A8.scale1C0 * limit;
    }
    self->slots[slotIdx].timer1 = self->slots[slotIdx].timer1 >= 0.5f ? self->slots[slotIdx].timer1 : 0.5f;
    canCatch = fn_822C47A8(player) && (lbl_831D18A8.flag80 != 0 || flatSpeed < limit);
    if (isOwner || canCatch) {
        fn_823CD840(self, idx, team);
        return;
    }

    {
        __vector4 tmp;
        normal = *fn_822B69A0(&tmp, player);
    }
    {
        __vector4 dot = __vmsum3fp(vel, normal);
        reflected = __vnmsubfp(__vaddfp(dot, dot), normal, vel);
    }
    if (Length3(dir).vector4_f32[0] > 0.00001f) {
        __vector4 scaledDir = ScaleToLength(dir, speed);
        __vector4 blended = __vmaddfp(__vsubfp(reflected, scaledDir), Replicate(0.5f), scaledDir);
        dir = ScaleToLength(blended, speed * 0.5f);
    } else {
        dir = ScaleToLength(reflected, speed * 0.5f);
    }

    isSpecial =
        (self->state41C == 1 || self->state41C == 11 || self->state41C == 12) && team != self->team9B4;
    if (isSpecial) {
        fn_823D77E8(self, idx, team, pos, Normalize3(dir));
        if (lbl_831D18A8.flag70 != 0) {
            fn_82263F40(lbl_83276554, player->field24 != 0, player->team, player->index, player->pos80, pos,
                        vel);
        }
    } else {
        __vector4 tmp;
        int res = fn_823CC7F0(*fn_822B69A0(&tmp, player), Normalize3(vel));
        fn_823CFFE8(self, idx, team, param3, res, pos, dir);
    }
}
