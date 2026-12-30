#include "xdk/vectorintrinsics.h"

extern double fabs(double);
#pragma intrinsic(fabs)
extern double __fctid(double);
extern double __fcfid(double);

typedef struct ThrowInfo8241A990 {
    __vector4 vel;
    __vector4 dir;
} ThrowInfo8241A990;

typedef struct InputSlot8241A990 {
    unsigned char pad000[0x2e0];
    __vector4 vel;
    unsigned char pad2f0[0x10];
    __vector4 dir;
    unsigned char pad310[0x78];
    float spin;
    int hasThrow;
    unsigned char pad390[0x40];
    float f3d0;
    float f3d4;
    unsigned char pad3d8[0x3c];
    float f414;
    float f418;
    float f41c;
    unsigned char pad420[0x54];
    int hasSpin;
    unsigned char pad478[0x1c10 - 0x478];
} InputSlot8241A990;

typedef struct Input8241A990 {
    unsigned char pad000[0x24];
    InputSlot8241A990 *slots;
    unsigned char pad028[0x294 - 0x28];
    int fallbackHasThrow;
    unsigned char pad298[0x2f0 - 0x298];
    ThrowInfo8241A990 fallbackThrow;
} Input8241A990;

typedef struct BallCfg8241A990 {
    unsigned char pad00[0x98];
    float minSpeed;
} BallCfg8241A990;

typedef struct BallSub24_8241A990 {
    unsigned char pad000[0x1e0];
    __vector4 vec1e0;
} BallSub24_8241A990;

typedef struct BallBody8241A990 {
    unsigned char pad00[0x50];
    __vector4 pos;
    unsigned char pad60[0x70];
    __vector4 vecD0;
} BallBody8241A990;

typedef struct Ball8241A990 {
    unsigned char pad000[0x24];
    BallSub24_8241A990 *sub24;
    BallBody8241A990 *body;
    int f2c;
    unsigned char pad030[0x0c];
    int flag3c;
    int playerIdx;
    unsigned int pad044;
    float f48;
    unsigned char pad04c[0x14];
    float f60;
    float minPinDist;
    unsigned char pad068[0x70];
    int flagD8;
    unsigned int pad0dc;
    __vector4 vecE0;
    unsigned char pad0f0[0xe0];
    int state;
    unsigned char pad1d4[0x0c];
    __vector4 throwDir;
    unsigned char pad1f0[0x84];
    BallCfg8241A990 *cfg;
} Ball8241A990;

typedef struct GameEntry8241A990 {
    unsigned char pad00[0x68];
} GameEntry8241A990;

typedef struct GameTable8241A990 {
    int flag00;
    unsigned char pad04[0x64];
} GameTable8241A990;

typedef struct LaneObj8241A990 LaneObj8241A990;

typedef struct Game8241A990 {
    unsigned char pad000[0x8c];
    void *net;
    unsigned char pad090[0x264 - 0x90];
    float f264;
    unsigned char pad268[0x18];
    float f280;
    float f284;
    float f288;
    unsigned char pad28c[0x78];
    int flag304;
    float f308;
    float f30c;
    unsigned char pad310[0x330];
    int minF;
    int maxF;
    unsigned char pad648[0x20];
    int flag668;
    float f66c;
    unsigned char pad670[0xcb8 - 0x670];
    int flagCB8;
    unsigned char padcbc[0x1608 - 0xcbc];
    GameTable8241A990 table[1];
    unsigned char pad1670[0x2b20 - 0x1670];
    LaneObj8241A990 *activeLane;
} Game8241A990;

typedef struct LaneEntry8241A990 {
    unsigned char pad00[0x14];
    unsigned int id;
    unsigned char pad18[0x1ac - 0x18];
} LaneEntry8241A990;

typedef struct Pin8241A990 {
    unsigned char pad00[0x30];
    int state;
} Pin8241A990;

struct LaneObj8241A990 {
    Game8241A990 *game;
    unsigned int pad004;
    LaneEntry8241A990 *entries;
    unsigned char pad00c[0x0c];
    int curEntry;
    unsigned char pad01c[0x6c];
    Pin8241A990 **pinsBegin;
    Pin8241A990 **pinsEnd;
    unsigned char pad090[0x140];
    float f1d0;
    unsigned char pad1d4[0x15c];
    ThrowInfo8241A990 lastThrow;
    unsigned char pad350[0x90];
    float stats[5];
};

typedef struct Mgr8241A990 {
    unsigned int pad00;
    unsigned char flag04;
} Mgr8241A990;

typedef struct Msg8241A990 {
    const void *vtable;
    unsigned char pad04[0x6c];
} Msg8241A990;

extern Mgr8241A990 *lbl_832975B0;
extern const unsigned char lbl_821B9BC8[];
extern Mgr8241A990 *fn_82250A18(void);
extern int fn_823B6C60(void *, Ball8241A990 *);
extern void fn_82429260(Msg8241A990 *, int, int, int, ThrowInfo8241A990 *);
extern void fn_823B65F8(void *, Msg8241A990 *);
extern void XMemSet(void *, int, unsigned int);
extern float fn_82539560(float, float, float, float, float);
extern void fn_8240F9C0(Ball8241A990 *);
extern void fn_8240FD50(Ball8241A990 *);
extern void fn_8235F3E8(Game8241A990 *, int);
extern void fn_8241FA30(LaneObj8241A990 *, __vector4);
extern void fn_824209C8(__vector4 *, Pin8241A990 *);

static __forceinline float Vec3LengthSq(__vector4 v)
{
    __vector4 dot = __vmsum3fp(v, v);
    return dot.x;
}

static __forceinline float Vec3Length(__vector4 v)
{
    __vector4 zero = __vspltisw(0);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 dot = __vmsum3fp(v, v);
    __vector4 rsq = __vrsqrtefp(dot);
    __vector4 isZero = __vcmpeqfp(dot, zero);
    __vector4 halfDot = __vmulfp(dot, half);
    __vector4 rsqSq = __vmulfp(rsq, rsq);
    __vector4 refine = __vnmsubfp(halfDot, rsqSq, half);
    __vector4 rsq1 = __vmaddfp(rsq, refine, rsq);
    __vector4 len = __vmulfp(dot, rsq1);
    __vector4 res = __vsel(len, dot, isZero);
    return res.x;
}

static int GetThrowInfo(Input8241A990 *input, int playerIdx, ThrowInfo8241A990 *out)
{
    int ok;
    if (input->slots != 0) {
        InputSlot8241A990 *slot = &input->slots[playerIdx];
        if (slot->hasThrow != 0) {
            slot->hasThrow = 0;
            out->dir = slot->dir;
            out->vel = slot->vel;
            ok = 1;
        } else {
            ok = 0;
        }
    } else if (input->fallbackHasThrow != 0) {
        input->fallbackHasThrow = 0;
        *out = input->fallbackThrow;
        ok = 1;
    } else {
        ok = 0;
    }
    return ok;
}

static int GetSpin(Input8241A990 *input, int playerIdx, float *outSpin)
{
    int ok;
    if (input->slots != 0) {
        InputSlot8241A990 *slot = &input->slots[playerIdx];
        if (slot->hasSpin != 0) {
            *outSpin = slot->spin;
            slot->hasSpin = 0;
            ok = 1;
        } else {
            ok = 0;
        }
    } else {
        ok = 0;
    }
    return ok;
}

void fn_8241A990(LaneObj8241A990 *self, Input8241A990 *input, Ball8241A990 *ball)
{
    if (ball->playerIdx != 2) {
        ThrowInfo8241A990 info;
        if (GetThrowInfo(input, ball->playerIdx, &info) != 0) {
            if (Vec3LengthSq(info.dir) > 1.0e-5f && Vec3Length(info.vel) > ball->cfg->minSpeed &&
                ball->state == 0 && ball->flag3c == 0) {
                ball->state = 1;
                ball->throwDir = info.dir;
            }

            {
                Mgr8241A990 *mgr = lbl_832975B0;
                if (mgr == 0) {
                    mgr = fn_82250A18();
                }
                if (mgr->flag04 != 0 && ball->state == 1) {
                    Msg8241A990 msg;
                    int id = fn_823B6C60(self->game->net, ball);
                    fn_82429260(&msg, 2, id, 0, &info);
                    fn_823B65F8(self->game->net, &msg);
                    *(const void *volatile *)&msg.vtable = lbl_821B9BC8; /* models C++ ~Msg() vtable reset */
                }
            }

            self->lastThrow = info;
            XMemSet(self->stats, 0, sizeof(self->stats));
            if (input->slots != 0) {
                InputSlot8241A990 *slot = &input->slots[ball->playerIdx];
                self->stats[0] = slot->f3d0;
                self->stats[1] = slot->f3d4;
                self->stats[2] = slot->f414;
                self->stats[3] = slot->f418;
                self->stats[4] = slot->f41c;
            }
        }
    }

    if (ball->state == 1) {
        __vector4 pos = ball->body->pos;
        Game8241A990 *game = self->game;
        float dist = (float)fabs(pos.x - self->f1d0);
        float halfWidth = game->f264 * 0.5f;
        float limit;
        float cur;
        if (game->flag304 != 0) {
            limit = fn_82539560(dist, 0.0f, halfWidth, game->f308, game->f30c);
            cur = ball->f60;
        } else {
            limit = fn_82539560(dist, 0.0f, halfWidth, game->f280, game->f284);
            cur = ball->f48;
        }
        if (cur > limit) {
            fn_8240F9C0(ball);
        }
    }

    if (ball->state == 2) {
        if (ball->f48 > self->game->f288) {
            fn_8240FD50(ball);
        }
    }

    if (ball->playerIdx != 2) {
        float spinVal;
        if (GetSpin(input, ball->playerIdx, &spinVal) != 0) {
            __vector4 v1;
            __vector4 v2;
            ball->flagD8 = 1;
            v1 = ball->sub24->vec1e0;
            v2 = ball->body->vecD0;
            v2.z = v1.z * spinVal;
            ball->vecE0 = v2;
        }
    }

    {
        Game8241A990 *game = self->game;
        if (game->flagCB8 != 0) {
            unsigned int id = self->entries[self->curEntry].id;
            if (id != 0 && game->table[id].flag00 != 0 && (ball->f2c == 4 || ball->f2c == 5) &&
                self == game->activeLane) {
                int minF = game->minF;
                int maxF = game->maxF;
                float scaled = (float)(maxF - minF + 1) * ball->f48;
                unsigned int rounded = (unsigned int)(float)__fcfid(__fctid((double)scaled + 0.49999999));
                fn_8235F3E8(game, (int)rounded + minF);
            }
            if (self->game->flag668 != 0 && ball->f48 > self->game->f66c) {
                fn_8241FA30(self, ball->body->pos);
            }
        }
    }

    {
        Pin8241A990 **it;
        for (it = self->pinsBegin; it != self->pinsEnd; it++) {
            Pin8241A990 *pin = *it;
            if (pin->state == 0) {
                __vector4 pPos;
                __vector4 bPos;
                float d;
                fn_824209C8(&pPos, pin);
                pPos.y = 0.0f;
                bPos = ball->body->pos;
                bPos.y = 0.0f;
                d = Vec3Length(__vsubfp(pPos, bPos));
                if (d < ball->minPinDist) {
                    ball->minPinDist = d;
                }
            }
        }
    }
}
