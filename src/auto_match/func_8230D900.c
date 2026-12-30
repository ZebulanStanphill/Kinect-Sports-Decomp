// Updates the active volleyball player controller state, net-crossing check,
// team busy flags, commentary cooldown, timing UI panel, and position record.
#include "xdk/vectorintrinsics.h"

typedef struct Ref_8230D900 {
    void *obj; /* 0x00 */
    void *rep; /* 0x04 */
} Ref_8230D900;

typedef struct Key_8230D900 {
    int slot; /* 0x00 */
    int team; /* 0x04 */
} Key_8230D900;

typedef struct Map_8230D900 {
    int pad00[2];
    unsigned int size;
} Map_8230D900;

typedef struct Stack_8230D900 {
    Map_8230D900 **maps;
    int pad04[3];
    int top;
} Stack_8230D900;

typedef struct Teams_8230D900 {
    Stack_8230D900 **stacks;
} Teams_8230D900;

typedef struct Ball_8230D900 {
    char pad00[0x50];
    __vector4 pos; /* 0x50 */
} Ball_8230D900;

typedef struct Record_8230D900 {
    __vector4 pos; /* 0x00 */
    char pad10[0x10];
    int active; /* 0x20 */
    char pad24[0xc];
    int mode;   /* 0x30 */
    int key;    /* 0x34 */
    float time; /* 0x38 */
    int pad3c;
} Record_8230D900;

typedef struct Rules_8230D900 {
    char pad00[0x30];
    char queueA[0x10]; /* 0x30 */
    char queueB[0x10]; /* 0x40 */
} Rules_8230D900;

typedef struct Game_8230D900 {
    char pad000[0x8];
    Teams_8230D900 *teams; /* 0x008 */
    char pad00c[0x48];
    unsigned int stateA; /* 0x054 */
    unsigned int stateB; /* 0x058 */
    char pad05c[0x454];
    void *panel; /* 0x4b0 */
    char pad4b4[0x10];
    Record_8230D900 *records; /* 0x4c4 */
    char pad4c8[0x530];
    Rules_8230D900 rules; /* 0x9f8 */
    char pada48[0x3c8];
    Ball_8230D900 *ball; /* 0xe10 */
    char pade14[0x188];
    int f9c; /* 0xf9c */
    int fa0; /* 0xfa0 */
    int fa4; /* 0xfa4 */
    char padfa8[0x8];
    float fb0; /* 0xfb0 */
} Game_8230D900;

typedef struct Player_8230D900 {
    char pad000[0x28];
    int slot; /* 0x028 */
    int team; /* 0x02c */
    char pad030[0x50];
    __vector4 pos; /* 0x080 */
    char pad090[0xd8];
    void *f168; /* 0x168 */
    int f16c;   /* 0x16c */
    char pad170[0x90];
    int busy; /* 0x200 */
} Player_8230D900;

typedef struct Self_8230D900 {
    char pad000[0xc];
    Player_8230D900 *player; /* 0x00c */
    Game_8230D900 *game;     /* 0x010 */
    char pad014[0x10];
    float minVal; /* 0x024 */
    float maxVal; /* 0x028 */
    int pad02c;
    char slotA[0x38]; /* 0x030 */
    char slotB[0xe0]; /* 0x068 */
    int state;        /* 0x148 */
    int pad14c;
    int f150; /* 0x150 */
    int f154; /* 0x154 */
    int f158; /* 0x158 */
    int pad15c;
    float targetX; /* 0x160 */
    int pad164;
    float targetZ; /* 0x168 */
    char pad16c[0x294];
    __vector4 basePos; /* 0x400 */
    char pad410[0x20];
    __vector4 panelPos;      /* 0x430 */
    unsigned char trackBall; /* 0x440 */
    unsigned char quiet;     /* 0x441 */
    char pad442[0xe];
    __vector4 curBallPos;  /* 0x450 */
    __vector4 prevBallPos; /* 0x460 */
    char pad470[0x10];
    float f480; /* 0x480 */
    int f484;   /* 0x484 */
    int pad488;
    int f48c;       /* 0x48c */
    int resetPanel; /* 0x490 */
    char pad494[0x10];
    void *f4a4; /* 0x4a4 */
    char pad4a8[0x21];
    unsigned char marked; /* 0x4c9 */
    char pad4ca[0x2];
    float cueTimer; /* 0x4cc */
} Self_8230D900;

extern const float lbl_821917A8[];
extern const float lbl_821CA45C[];
extern const float ltcg_pool_0_0f;
extern const __vector4 lbl_8329EA20;

extern Player_8230D900 *fn_8236C288(Game_8230D900 *game, int role);
extern unsigned char fn_8230C220(void *queue, Key_8230D900 *key);
extern int fn_8230F100(Self_8230D900 *self);
extern void fn_82310E28(Self_8230D900 *self, int flag);
extern void fn_8230DEC8(Self_8230D900 *self, float dt);
extern unsigned char fn_8288B760(void *p);
extern void fn_8230E960(Self_8230D900 *self, float dt);
extern void fn_8230E570(Self_8230D900 *self, float dt);
extern void fn_8230F388(Self_8230D900 *self, float dt, int flag);
extern Player_8230D900 *fn_822ABA88(Map_8230D900 *map, unsigned int key);
extern int fn_823695C0(Game_8230D900 *game, Player_8230D900 *player, int cue, float volume, float cooldown,
                       int arg);
extern float fn_82539560(float val, float inMin, float inMax, float outMax, float outMin);
extern Ref_8230D900 *fn_82368750(Ref_8230D900 *out, Game_8230D900 *game, int team);
extern Ref_8230D900 *fn_82356F98(Ref_8230D900 *out);
extern void fn_823DB6B8(void *panel, Ref_8230D900 *ref, int mode, __vector4 a, __vector4 b, float x, float y);
extern void fn_822315A0(void *rep);
extern float fn_822FC0E0(int key);

static __forceinline __vector4 MakeVecXZ(const float *px, const float *pz)
{
    __vector4 vz0 = __lvlx(&ltcg_pool_0_0f, 0);
    __vector4 vx = __lvlx(px, 0);
    __vector4 vz = __lvlx(pz, 0);
    __vector4 xy = __vrlimi(vx, vz0, 4, 3);
    __vector4 zw = __vrlimi(vz, vz0, 4, 3);
    return __vrlimi(xy, zw, 3, 2);
}

static __forceinline float Vec3Length(__vector4 v)
{
    __vector4 dot = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 rsqrt = __vrsqrtefp(dot);
    __vector4 halfDot = __vmulfp(dot, half);
    __vector4 eqZero = __vcmpeqfp(dot, zero);
    __vector4 rsqrtSq = __vmulfp(rsqrt, rsqrt);
    __vector4 err = __vnmsubfp(halfDot, rsqrtSq, half);
    __vector4 refined = __vmaddfp(rsqrt, err, rsqrt);
    __vector4 len = __vmulfp(dot, refined);
    __vector4 res = __vsel(len, dot, eqZero);
    return res.v[0];
}

static __forceinline float Vec3Dot(__vector4 a, __vector4 b)
{
    __vector4 d = __vmsum3fp(a, b);
    return d.v[0];
}

static __forceinline int CheckQueueB(Rules_8230D900 *rules, Player_8230D900 *p)
{
    Key_8230D900 key;
    key.slot = p->slot;
    key.team = p->team;
    return fn_8230C220(rules->queueB, &key) != 0;
}

static __forceinline int CheckQueueA(Rules_8230D900 *rules, Player_8230D900 *p)
{
    Key_8230D900 key;
    key.slot = p->slot;
    key.team = p->team;
    return fn_8230C220(rules->queueA, &key) != 0;
}

void fn_8230D900(Self_8230D900 *self, float dt)
{
    Player_8230D900 *other = 0;
    Game_8230D900 *game;
    int skipRecord;
    const float *fpool;
    float one;
    float zero;

    if (self->f150 != 0) {
        other = fn_8236C288(self->game, 5);
    } else if (self->f154 != 0) {
        other = fn_8236C288(self->game, 4);
    } else if (self->f158 != 0) {
        other = fn_8236C288(self->game, 16);
    }

    game = self->game;
    if (game->stateB != 17 && game->stateA != 17) {
        if (other != 0 && CheckQueueB(&self->game->rules, other)) {
            return;
        }
        if (CheckQueueA(&self->game->rules, self->player)) {
            return;
        }
    }

    skipRecord = 0;
    if (self->state == 0) {
        if (fn_8230F100(self) != 0) {
            fn_82310E28(self, 1);
        } else if (self->f158 != 0) {
            fn_8230DEC8(self, dt);
            skipRecord = 1;
        }
    } else {
        Player_8230D900 *me = self->player;
        int ready = (me->f168 != 0) ? (int)fn_8288B760(me->f168) : me->f16c;
        if (ready != 0) {
            if (self->state == 1) {
                fn_8230E960(self, dt);
            } else {
                fn_8230E570(self, dt);
            }
        } else {
            fn_8230F388(self, dt, 1);
        }
    }

    fpool = lbl_821917A8;
    one = lbl_821CA45C[1];
    if (self->state != 2 && self->f484 != 0 && self->quiet == 0) {
        Game_8230D900 *g = self->game;
        if (g->fa4 != 0 && g->fa0 == 0) {
            float minLen = fpool[0x2348 / 4];
            __vector4 target = MakeVecXZ(&self->targetX, &self->targetZ);
            __vector4 base = __vsel(self->basePos, __VMXGetReg(77), lbl_8329EA20);
            __vector4 diff = __vsubfp(base, target);
            float len = Vec3Length(diff);
            if (len >= minLen) {
                float inv = one / len;
                __vector4 invV = __vspltw(__lvlx(&inv, 0), 0);
                __vector4 dir = __vmulfp(diff, invV);
                float d1 = Vec3Dot(self->curBallPos, dir);
                float d2 = Vec3Dot(dir, target);
                if (d1 < d2 - fpool[0x2548 / 4]) {
                    g->fa0 = 1;
                }
            }
        }
    }

    if (self->marked == 0 && self->game->fa4 != 0) {
        self->player->busy = 1;
        if (self->f158 == 0) {
            Stack_8230D900 *stack = self->game->teams->stacks[self->player->team == 0];
            fn_822ABA88(stack->maps[stack->top], 0)->busy = 1;
        }
        self->marked = 1;
    }

    if (self->trackBall != 0) {
        __vector4 prev = self->curBallPos;
        __vector4 next = self->game->ball->pos;
        self->prevBallPos = prev;
        self->curBallPos = next;
    }

    zero = ltcg_pool_0_0f;
    if (self->cueTimer > zero) {
        if (self->cueTimer <= dt) {
            fn_823695C0(self->game, self->player, 6, fpool[0xe5c / 4], fpool[2], 0);
            self->cueTimer = zero;
        } else {
            self->cueTimer -= dt;
        }
    }

    {
        void *slot = (self->f48c == 0) ? (void *)self->slotA : (void *)self->slotB;
        if (self->f4a4 != slot) {
            self->f480 = zero;
            self->f4a4 = slot;
        }
    }

    if (self->state == 1) {
        Player_8230D900 *me = self->player;
        int ready = (me->f168 != 0) ? (int)fn_8288B760(me->f168) : me->f16c;
        if (ready != 0) {
            Game_8230D900 *g = self->game;
            if (g->f9c != 0) {
                float t = g->fb0;
                if (g->fa4 == 0) {
                    t = zero;
                }
                if (self->quiet == 0 && t < one) {
                    float w = fn_82539560(t, self->minVal, self->maxVal, one, zero);
                    if (w > zero) {
                        Ref_8230D900 tmp;
                        __vector4 ext = __VMXGetReg(75);
                        __vector4 ppos = self->panelPos;
                        Ref_8230D900 *ref = fn_82368750(&tmp, g, self->player->team);
                        if (self->game->panel != 0) {
                            fn_823DB6B8(self->game->panel, ref, 1, ppos, ext, t, w);
                        }
                        if (ref->rep != 0) {
                            fn_822315A0(ref->rep);
                        }
                        self->resetPanel = 1;
                        goto after_panel;
                    }
                }
            }
            if (self->resetPanel != 0) {
                Ref_8230D900 empty;
                __vector4 ext = __VMXGetReg(75);
                __vector4 zvec = __VMXGetReg(77);
                Ref_8230D900 *ref = fn_82356F98(&empty);
                if (self->game->panel != 0) {
                    fn_823DB6B8(self->game->panel, ref, 0, zvec, ext, zero, zero);
                }
                if (ref->rep != 0) {
                    fn_822315A0(ref->rep);
                }
                self->resetPanel = 0;
            }
        }
    }

after_panel:
    if (skipRecord == 0) {
        float time = fn_822FC0E0(11);
        Player_8230D900 *me = self->player;
        Record_8230D900 *rec = &self->game->records[me->team * 7 + me->slot];
        rec->time = time;
        rec->mode = 2;
        rec->pos = __vsel(me->pos, __VMXGetReg(77), lbl_8329EA20);
        rec->active = 1;
        rec->key = 11;
    }
}
