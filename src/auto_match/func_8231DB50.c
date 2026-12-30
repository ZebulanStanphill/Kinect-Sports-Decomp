#include "xdk/vectorintrinsics.h"

typedef struct Vec_8231DB50 {
    __vector4 v;
} Vec_8231DB50;

typedef struct Body_8231DB50 {
    char pad0[0x130];
    __vector4 pos; /* 0x130 */
    char pad140[0x20];
    int active; /* 0x160 */
} Body_8231DB50;

typedef struct Opponent_8231DB50 {
    char pad0[0x24];
    Body_8231DB50 *body; /* 0x24 */
    char pad28[0x2c - 0x28];
    int side; /* 0x2c */
    char pad30[0x80 - 0x30];
    __vector4 pos; /* 0x80 */
} Opponent_8231DB50;

typedef struct Team_8231DB50 {
    void **items; /* 0x00 */
    char pad04[0x10 - 0x04];
    int current; /* 0x10 */
} Team_8231DB50;

typedef struct Match_8231DB50 {
    char pad0[0x08];
    Team_8231DB50 ***teams; /* 0x08 */
    char pad0c[0x54 - 0x0c];
    unsigned int mode;    /* 0x54 */
    unsigned int subMode; /* 0x58 */
} Match_8231DB50;

typedef struct ShotEntry_8231DB50 {
    char pad0[0x0c];
    float val;     /* 0x0c */
    __vector4 vec; /* 0x10 */
    char pad20[0x10];
} ShotEntry_8231DB50;

typedef struct Self_8231DB50 {
    char pad0[0x0c];
    Opponent_8231DB50 *player; /* 0x0c */
    Match_8231DB50 *match;     /* 0x10 */
    char pad14[0x30 - 0x14];
    ShotEntry_8231DB50 entries[13]; /* 0x30 .. 0x2a0 */
    char pad2a0[0x308 - 0x2a0];
    int shotType;        /* 0x308 */
    float chosenVal;     /* 0x30c */
    __vector4 chosenVec; /* 0x310 */
} Self_8231DB50;

extern __vector4 lbl_8329EA20;
extern Opponent_8231DB50 *fn_822ABA88(void *item, int idx);
extern void fn_822C4448(__vector4 *out, Opponent_8231DB50 *o, Match_8231DB50 *m, int b, int useBody);

float __fsqrts(float);

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 a1 = __vpermwi(a, 0x63);
    __vector4 b1 = __vpermwi(b, 0x87);
    __vector4 a2 = __vpermwi(a, 0x87);
    __vector4 b2 = __vpermwi(b, 0x63);
    return __vnmsubfp(a2, b2, __vmulfp(a1, b1));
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

void fn_8231DB50(Self_8231DB50 *self, __vector4 targetPos, float speed)
{
    Match_8231DB50 *match = self->match;
    Opponent_8231DB50 *player;
    Team_8231DB50 *oppTeam;
    Opponent_8231DB50 *opponent;
    __vector4 up;
    __vector4 right;
    __vector4 diff;
    __vector4 flatDiff;
    __vector4 oppPos;
    __vector4 dot;
    float dist;
    float sideDot;
    float time;
    float xzDist;
    int shot;

    if (match->mode == 9) {
        self->shotType = 6;
        self->chosenVal = self->entries[self->shotType].val;
        self->chosenVec = self->entries[self->shotType].vec;
        return;
    }

    player = self->player;
    oppTeam = (*match->teams)[player->side == 0 ? 1 : 0];
    opponent = fn_822ABA88(oppTeam->items[oppTeam->current], 0);
    up = __VMXGetReg(72);
    {
        __vector4 forward;
        fn_822C4448(&forward, player, match, 0, 0);
        right = Cross3(forward, up);
    }
    diff = __vsubfp(targetPos, self->player->pos);
    flatDiff = __vsel(diff, __VMXGetReg(77), lbl_8329EA20);
    {
        __vector4 lenVec = Length3(diff);
        dist = lenVec.vector4_f32[0];
    }
    dot = __vmsum3fp(right, Normalize3(flatDiff));
    sideDot = dot.vector4_f32[0];

    if (opponent->body != 0 && opponent->body->active != 0) {
        oppPos = opponent->body->pos;
    } else {
        oppPos = opponent->pos;
    }

    {
        __vector4 toOpp = __vsubfp(oppPos, targetPos);
        time = dist / speed;
        xzDist = __fsqrts(toOpp.vector4_f32[0] * toOpp.vector4_f32[0] +
                          toOpp.vector4_f32[2] * toOpp.vector4_f32[2]);
    }

    if (xzDist > 0.5f) {
        if (sideDot > 0.0f) {
            self->shotType = (time < 12.0f) ? 2 : 5;
        } else {
            self->shotType = (time < 12.0f) ? 0 : 3;
        }
    } else {
        self->shotType = (time < 12.0f) ? 1 : 4;
    }

    if (self->match->mode == 10 || self->match->subMode == 11 || self->match->subMode == 12) {
        switch (self->shotType) {
        case 0:
            self->shotType = 7;
            break;
        case 1:
            self->shotType = 8;
            break;
        case 2:
            self->shotType = 9;
            break;
        case 3:
            self->shotType = 10;
            break;
        case 4:
            self->shotType = 11;
            break;
        case 5:
            self->shotType = 12;
            break;
        }
    }

    self->chosenVal = self->entries[self->shotType].val;
    self->chosenVec = self->entries[self->shotType].vec;
}
