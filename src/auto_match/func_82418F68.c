#include "xdk/vectorintrinsics.h"

typedef struct Mgr_82418F68 {
    unsigned int pad00;
    unsigned char enabled;
} Mgr_82418F68;

typedef struct NetObj_82418F68 {
    unsigned char pad00[0x0c];
    int node;
} NetObj_82418F68;

typedef struct BallObj_82418F68 {
    unsigned char pad000[0x168];
    void *sub168;
    int flag16c;
} BallObj_82418F68;

typedef struct PinBody_82418F68 {
    unsigned char pad00[0x4c];
    void *owner4c;
    __vector4 pos;
    unsigned char pad60[0x60];
    __vector4 quat;
} PinBody_82418F68;

typedef struct Lane_82418F68 Lane_82418F68;

typedef struct Game_82418F68 {
    unsigned char pad000[0x8c];
    NetObj_82418F68 *net;
    unsigned char pad090[0xc24 - 0x90];
    int flagC24;
    unsigned char padC28[0x14];
    int flagC3C;
    unsigned char padC40[0xd4c - 0xc40];
    unsigned int fxD4C;
    float pinHeightD50;
    unsigned int fxD54;
    unsigned char padD58[0x2b20 - 0xd58];
    Lane_82418F68 *activeLane;
    unsigned char pad2b24[0x84];
    void *hud2ba8;
    unsigned char pad2bac[0x2cd8 - 0x2bac];
    void *arg2cd8;
} Game_82418F68;

typedef struct PinOwner_82418F68 {
    Game_82418F68 *game;
} PinOwner_82418F68;

typedef struct Pin_82418F68 {
    unsigned char pad00[0x0c];
    PinOwner_82418F68 *owner;
    PinBody_82418F68 *body;
    unsigned char pad14[0x0c];
    __vector4 vec20;
    int state;
    unsigned char pad34[0x08];
    int slot;
} Pin_82418F68;

typedef struct SubObjA0_82418F68 {
    unsigned char pad00[0x0c];
    int active;
    unsigned char pad10[0x60];
} SubObjA0_82418F68;

typedef struct SweepInner_82418F68 {
    unsigned char pad000[0x9a8];
    float f9a8;
} SweepInner_82418F68;

typedef struct SweepOwner_82418F68 {
    SweepInner_82418F68 *inner;
} SweepOwner_82418F68;

typedef struct Sweep_82418F68 {
    SweepOwner_82418F68 *owner;
    unsigned char pad04[0x10];
    int flag14;
    unsigned char pad18[0xb4];
} Sweep_82418F68;

typedef struct LaneEntry_82418F68 {
    unsigned char data[0x1ac];
} LaneEntry_82418F68;

typedef struct Scoring_82418F68 Scoring_82418F68;

typedef struct ScoringVtbl_82418F68 {
    void *slots[12];
    void (*onPinsFallen)(Scoring_82418F68 *self, LaneEntry_82418F68 *entry, unsigned char newlyFallen,
                         unsigned char standing, int *outTriggered);
} ScoringVtbl_82418F68;

struct Scoring_82418F68 {
    ScoringVtbl_82418F68 *vt;
};

struct Lane_82418F68 {
    Game_82418F68 *game;
    Scoring_82418F68 *scoring;
    LaneEntry_82418F68 *entries;
    unsigned char pad00c[0x0c];
    int curEntry;
    unsigned int pad01c;
    void **ballsBegin;
    void **ballsEnd;
    unsigned char pad028[0x60];
    Pin_82418F68 **pinsBegin;
    Pin_82418F68 **pinsEnd;
    unsigned char pad090[0x10];
    SubObjA0_82418F68 subA0;
    SubObjA0_82418F68 sub110;
    unsigned char pad180[0x08];
    Sweep_82418F68 sweep;
    int totalPins;
    int fallenCount;
    int standingCount;
    int flag260;
    int allStill;
    unsigned char pad268[0x10];
    int flag278;
    int state27c;
    unsigned char pad280[0x30];
    int flag2b0;
};

extern Mgr_82418F68 *lbl_832975B0;
extern const float ltcg_pool_0_0f;
extern const __vector4 lbl_821962E0;
extern const unsigned int lbl_82196288[];

extern void fn_82416A58(SubObjA0_82418F68 *sub, void *arg);
extern void fn_8240EF10(void *ball, float dt);
extern int fn_82422830(Sweep_82418F68 *sweep);
extern Mgr_82418F68 *fn_82250A18(void);
extern unsigned char fn_8288B760(void *obj);
extern BallObj_82418F68 *fn_82417F58(Lane_82418F68 *self);
extern void fn_82420678(Pin_82418F68 *pin, int allowCheck, int *outStill);
extern int fn_82422530(Sweep_82418F68 *sweep, PinBody_82418F68 *body, __vector4 vec, int arg5, int arg6,
                       float dt, int *outFlag, __vector4 *outPos, int *outHit);
extern int fn_825200A8(unsigned int *fxId, const unsigned int *cmp);
extern void *fn_82560100(void *owner, unsigned int *fxId, const __vector4 *pos, float factor,
                         const __vector4 *dir, int id, int options, int extra);
extern void fn_82420AF0(Pin_82418F68 *pin, float val, int flag);
extern void fn_82422090(Sweep_82418F68 *sweep, int arg);
extern void fn_822A3918(void *hud, int *standing);
extern int fn_824221D0(Sweep_82418F68 *sweep, float dt);
extern void fn_8241AED8(Lane_82418F68 *self);

static __forceinline __vector4 MakeVecY(const float *py)
{
    __vector4 vz = __lvlx(&ltcg_pool_0_0f, 0);
    __vector4 vy = __lvlx(py, 0);
    __vector4 zx = __vrlimi(vz, vz, 0x4, 3);
    __vector4 xy = __vrlimi(vz, vy, 0x4, 3);
    return __vrlimi(xy, zx, 0x3, 2);
}

static __forceinline __vector4 QuatMul(__vector4 a, __vector4 b, __vector4 negMask)
{
    __vector4 b177 = __vpermwi(b, 177);
    __vector4 b228 = __vpermwi(b, 228);
    __vector4 b78 = __vpermwi(b, 78);
    __vector4 na = __vxor(a, negMask);
    __vector4 ax = __vrlimi(na, a, 0xb, 0);
    __vector4 aw = __vrlimi(na, a, 0x1, 0);
    __vector4 ay = __vrlimi(na, a, 0xd, 0);
    __vector4 az = __vrlimi(na, a, 0x7, 0);
    __vector4 rw = __vmsum4fp(aw, b);
    __vector4 ry = __vmsum4fp(ay, b177);
    __vector4 rx = __vmsum4fp(ax, b228);
    __vector4 rz = __vmsum4fp(az, b78);
    __vector4 hi = __vmrghw(ry, rw);
    __vector4 lo = __vmrghw(rx, rz);
    return __vmrghw(lo, hi);
}

static __forceinline __vector4 QuatRotate(__vector4 q, __vector4 v)
{
    __vector4 ones = __vspltisw(-1);
    __vector4 negMask = __vslw(ones, ones);
    __vector4 pure = __vrlimi(__vspltisw(0), v, 0xe, 0);
    __vector4 conj = __vrlimi(__vxor(q, negMask), q, 0x1, 0);
    __vector4 tmp = QuatMul(conj, pure, negMask);
    return QuatMul(tmp, q, negMask);
}

void fn_82418F68(Lane_82418F68 *self, float dt)
{
    void **ballIt;
    int sweepFlag;
    int allowCheck;
    int newlyFallen;
    int pinStanding[10];
    int i;

    {
        SubObjA0_82418F68 *sub = &self->subA0;
        if (sub->active != 0) {
            fn_82416A58(sub, self->game->arg2cd8);
        }
    }
    {
        SubObjA0_82418F68 *sub = &self->sub110;
        if (sub->active != 0) {
            fn_82416A58(sub, self->game->arg2cd8);
        }
    }

    for (ballIt = self->ballsBegin; ballIt != self->ballsEnd; ballIt++) {
        fn_8240EF10(*ballIt, dt);
    }

    sweepFlag = 1;
    if (self->game->flagC24 == 0) {
        sweepFlag = fn_82422830(&self->sweep);
    }

    self->allStill = 1;
    self->fallenCount = 0;
    newlyFallen = 0;
    allowCheck = self->sweep.flag14 == 0;
    self->standingCount = self->totalPins;

    {
        Mgr_82418F68 *mgr = lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18();
        if (mgr->enabled != 0) {
            if (allowCheck != 0) {
                allowCheck = (self->state27c == 0) ? allowCheck : 0;
                if (allowCheck != 0) {
                    int node = self->game->net->node;
                    if (node != 0) {
                        allowCheck = fn_8288B760((char *)node - 0x68) ? allowCheck : 0;
                    }
                    if (allowCheck != 0 && fn_82417F58(self) != 0) {
                        BallObj_82418F68 *b = fn_82417F58(self);
                        int ok;
                        if (b->sub168 != 0) {
                            ok = fn_8288B760(b->sub168);
                        } else {
                            ok = b->flag16c;
                        }
                        if (ok == 0) {
                            allowCheck = 0;
                        }
                    }
                }
            }
        } else {
            if (allowCheck != 0 && (self->state27c == 0 || self->state27c == 1)) {
                allowCheck = 1;
            } else {
                allowCheck = 0;
            }
        }
    }

    for (i = 0; i < 10; i++) {
        pinStanding[i] = 1;
    }

    {
        Pin_82418F68 **pinIt = self->pinsBegin;
        if (pinIt != self->pinsEnd) {
            do {
                Pin_82418F68 *pin = *pinIt;
                int prevState = pin->state;
                int res;

                {
                    int pinStill = 0;
                    fn_82420678(pin, allowCheck, &pinStill);

                    switch ((unsigned int)pin->state) {
                    case 0:
                        if (self->flag260 != 0 && pin->slot != -1 &&
                            (self->flag2b0 == 0 || self->game->flagC3C != 0)) {
                            pinStanding[pin->slot] = 0;
                        }
                        break;
                    case 1:
                        if (prevState == 0) {
                            newlyFallen++;
                        }
                        self->fallenCount++;
                        self->standingCount--;
                        break;
                    case 2:
                        self->standingCount--;
                        break;
                    default:
                        break;
                    }

                    if (allowCheck != 0) {
                        self->allStill &= pinStill;
                    }
                }

                {
                    int outHit;
                    int outFlag;
                    __vector4 outPos;
                    int st;
                    int a5;
                    int a6;
                    outFlag = 0;
                    outHit = 0;
                    outPos = __VMXGetReg(77);
                    st = pin->state;
                    a5 = (st == 0 && sweepFlag != 0) ? 1 : 0;
                    a6 = (st == 1) ? 1 : 0;
                    res = fn_82422530(&self->sweep, pin->body, pin->vec20, a5, a6, dt, &outFlag, &outPos,
                                      &outHit);

                    if (outHit != 0) {
                        {
                            PinBody_82418F68 *body = pin->body;
                            __vector4 fxPos1 = body->pos;
                            unsigned int *fxId = &pin->owner->game->fxD4C;
                            if (fn_825200A8(fxId, lbl_82196288) == 0) {
                                fn_82560100(body->owner4c, fxId, &fxPos1, 1.0f, &lbl_821962E0, 0, 0, 0);
                            }
                        }
                        {
                            PinBody_82418F68 *body = pin->body;
                            __vector4 offset = MakeVecY(&self->game->pinHeightD50);
                            __vector4 rot = QuatRotate(body->quat, offset);
                            __vector4 fxPos2 = __vaddfp(body->pos, rot);
                            unsigned int *fxId = &pin->owner->game->fxD4C;
                            if (fn_825200A8(fxId, lbl_82196288) == 0) {
                                fn_82560100(body->owner4c, fxId, &fxPos2, 1.0f, &lbl_821962E0, 0, 0, 0);
                            }
                        }
                    }

                    if (outFlag != 0) {
                        Game_82418F68 *g = pin->owner->game;
                        __vector4 fxPos3 = outPos;
                        if (fn_825200A8(&g->fxD4C, lbl_82196288) == 0) {
                            fn_82560100(pin->body->owner4c, &g->fxD54, &fxPos3, 1.0f, &lbl_821962E0, 0, 0, 0);
                        }
                    }
                }

                if (res != 0) {
                    fn_82420AF0(pin, self->sweep.owner->inner->f9a8, self->game->flagC24 == 0);
                }
                pinIt++;
            } while (pinIt != self->pinsEnd);

            if ((unsigned int)newlyFallen != 0) {
                int triggered = 0;
                self->scoring->vt->onPinsFallen(self->scoring, &self->entries[self->curEntry],
                                                (unsigned char)newlyFallen,
                                                (unsigned char)self->standingCount, &triggered);
                if (triggered != 0) {
                    self->flag278 = 1;
                    fn_82422090(&self->sweep, 0);
                }
            }
        }
    }

    if (self->game->hud2ba8 != 0 && self->game->activeLane == self) {
        fn_822A3918(self->game->hud2ba8, pinStanding);
    }

    if (fn_824221D0(&self->sweep, dt) != 0 && self->flag278 != 0 &&
        (self->flag2b0 == 0 || self->game->flagC3C != 0)) {
        self->flag278 = 0;
        fn_8241AED8(self);
    }
}
