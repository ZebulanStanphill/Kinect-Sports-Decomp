#include "xdk/vectorintrinsics.h"

typedef struct Tuning_823D8598 {
    char pad0[0x11c];
    float kickCooldown; /* 0x11c */
} Tuning_823D8598;

typedef struct CenterHolder_823D8598 {
    int pad0;
    __vector4 *center; /* 0x04 */
} CenterHolder_823D8598;

typedef struct Controller_823D8598 {
    char pad0[0x3d0];
    __vector4 startPos; /* 0x3d0 */
} Controller_823D8598;

typedef struct Handle_823D8598 {
    Controller_823D8598 *object;
    void *rep;
} Handle_823D8598;

typedef struct Ball_823D8598 {
    char pad0[0x50];
    __vector4 pos; /* 0x50 */
    char pad60[0xb70 - 0x60];
    float fb70; /* 0xb70 */
    float fb74; /* 0xb74 */
    float fb78; /* 0xb78 */
    float fb7c; /* 0xb7c */
    char padb80[0xc];
    unsigned char fb8c; /* 0xb8c */
    char padb8d[3];
    float fb90;         /* 0xb90 */
    float fb94;         /* 0xb94 */
    unsigned char fb98; /* 0xb98 */
    unsigned char fb99; /* 0xb99 */
    char padb9a[6];
    __vector4 fba0;     /* 0xba0 */
    unsigned char fbb0; /* 0xbb0 */
    unsigned char fbb1; /* 0xbb1 */
    char padbb2[0x1e];
    __vector4 fbd0; /* 0xbd0 */
    __vector4 fbe0; /* 0xbe0 */
    char padbf0[0x10];
    __vector4 fc00; /* 0xc00 */
    __vector4 fc10; /* 0xc10 */
    float fc20;     /* 0xc20 */
    char padc24[0xc];
    __vector4 fc30; /* 0xc30 */
} Ball_823D8598;

typedef struct TimerSlot_823D8598 {
    float f0;
    int pad4[2];
} TimerSlot_823D8598;

typedef struct Game_823D8598 {
    char pad0[0x1c];
    CenterHolder_823D8598 *holder; /* 0x1c */
    char pad20[0x10];
    Handle_823D8598 *begin; /* 0x30 */
    Handle_823D8598 *end;   /* 0x34 */
    char pad38[0x370 - 0x38];
    TimerSlot_823D8598 timers[2][7]; /* 0x370 */
    char pad418[0x438 - 0x418];
    int f438; /* 0x438 */
    char pad43c[0xe10 - 0x43c];
    Ball_823D8598 *ball; /* 0xe10 */
} Game_823D8598;

typedef struct KickConfig_823D8598 {
    __vector4 velocity;   /* 0x00 */
    __vector4 f10;        /* 0x10 */
    __vector4 target;     /* 0x20 */
    float f30;            /* 0x30 */
    unsigned char useArc; /* 0x34 */
    unsigned char f35;    /* 0x35 */
    unsigned char f36;    /* 0x36 */
    unsigned char f37;    /* 0x37 */
    int type;             /* 0x38 */
} KickConfig_823D8598;

extern Tuning_823D8598 lbl_831D18A8;
extern const __vector4 lbl_8329EA20;
extern float lbl_831DF1AC;
extern float lbl_831DF1B0;

extern void fn_822315A0(void *);
extern void fn_823693A0(Game_823D8598 *, void *);
extern void fn_8236A880(Game_823D8598 *, int, int);
extern __vector4 fn_823D2B58(int, __vector4, __vector4, float, float *, float, float *);
extern const float *fn_823D2ED0(int);
extern void fn_824FE498(Ball_823D8598 *, __vector4);
extern Handle_823D8598 *fn_82522588(Handle_823D8598 *, Handle_823D8598 *);

static __forceinline __vector4 Replicate(float value)
{
    float f = value;
    __vector4 v = __lvlx(&f, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 ReplicatePtr(const float *p)
{
    __vector4 v = __lvlx(p, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 dot = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 rsq = __vrsqrtefp(dot);
    __vector4 zero = __vspltisw(0);
    __vector4 mask = __vcmpeqfp(dot, zero);
    __vector4 t = __vnmsubfp(__vmulfp(dot, half), __vmulfp(rsq, rsq), half);
    __vector4 res = __vmulfp(v, __vmaddfp(rsq, t, rsq));
    return __vsel(res, dot, mask);
}

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 a1 = __vpermwi(a, 0x63);
    __vector4 a2 = __vpermwi(a, 0x87);
    __vector4 b1 = __vpermwi(b, 0x87);
    __vector4 b2 = __vpermwi(b, 0x63);
    return __vnmsubfp(a2, b2, __vmulfp(a1, b1));
}

__vector4 *fn_823D8598(__vector4 *outVel, Game_823D8598 *self, int playerIdx, int teamIdx,
                       KickConfig_823D8598 *cfg)
{
    Ball_823D8598 *ball;
    float defaultGravity;
    __vector4 vel;
    __vector4 startPos;
    const float *info;
    float g;
    Handle_823D8598 *it;
    __vector4 spinAxis;
    float spin;
    Handle_823D8598 h;

    fn_823693A0(self, 0);
    self->timers[teamIdx][playerIdx].f0 = lbl_831D18A8.kickCooldown;

    ball = self->ball;
    ball->fb98 = 0;
    ball->fb99 = 0;
    ball->fb90 = ball->fb70;
    ball->fb94 = ball->fb74;

    defaultGravity = -9.8f;
    if (cfg->useArc != 0) {
        Ball_823D8598 *b = self->ball;
        int type = cfg->type;
        __vector4 bpos = b->pos;
        const float *tinfo = fn_823D2ED0(type);
        float grav = tinfo != 0 ? tinfo[2] : defaultGravity;
        float out[2];
        vel = fn_823D2B58(type, bpos, cfg->target, -b->fb78, &out[1], grav, &out[0]);
    } else {
        vel = cfg->velocity;
    }

    startPos = self->ball->pos;
    self->ball->fb8c = 0;

    if (cfg->type == 3 || cfg->type == 2) {
        __vector4 cy = ReplicatePtr(&self->holder->center->y);
        startPos = __vsel(startPos, cy, lbl_8329EA20);
        fn_824FE498(self->ball, startPos);
    }

    if (cfg->f36 != 0) {
        if (cfg->type == 1) {
            fn_8236A880(self, teamIdx, 10);
        } else {
            fn_8236A880(self, teamIdx, 11);
        }
        self->f438 = 1;
    } else {
        self->f438 = 0;
    }

    ball = self->ball;
    ball->fbd0 = vel;
    ball->fc30 = __VMXGetReg(77);
    self->ball->fc30 = cfg->useArc == 0 ? cfg->f10 : __VMXGetReg(77);

    {
        __vector4 vz = __VMXGetReg(77);
        info = fn_823D2ED0(cfg->type);
        g = info != 0 ? info[2] : defaultGravity;
        ball = self->ball;
        {
            __vector4 vg = Replicate(g);
            ball->fba0 = __vsel(vz, vg, lbl_8329EA20);
        }
        ball->fbb1 = 1;
        ball->fbb0 = 1;
    }

    self->ball->fb7c = -cfg->f30;
    self->ball->fc20 = 1.0f;

    for (it = self->begin; it != self->end; ++it) {
        fn_82522588(&h, it)->object->startPos = startPos;
        if (h.rep != 0) {
            fn_822315A0(h.rep);
        }
    }

    self->ball->fc10 = startPos;
    self->ball->fc00 = cfg->target;

    {
        __vector4 v1 = vel;
        __vector4 v2 = __VMXGetReg(77);
        __vector4 flatVel = __vsel(v1, v2, lbl_8329EA20);
        __vector4 normVel = Normalize3(flatVel);
        __vector4 crossVel = Cross3(__VMXGetReg(72), normVel);
        spinAxis = Normalize3(crossVel);
    }
    spin = 0.0f;
    switch (cfg->type) {
    case 7:
    case 8:
    case 13:
        spin = lbl_831DF1AC;
        break;
    case 1:
    case 5:
    case 6:
    case 9:
    case 11:
        spin = lbl_831DF1B0;
        break;
    case 14:
        spin = 5.0f;
        break;
    case 10:
    case 12:
        spin = 10.0f;
        break;
    default:
        break;
    }

    ball = self->ball;
    *outVel = vel;
    {
        __vector4 vspin = ReplicatePtr(&spin);
        ball->fbe0 = __vmulfp(spinAxis, vspin);
    }
    return outVel;
}
