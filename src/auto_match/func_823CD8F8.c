#include "xdk/vectorintrinsics.h"

typedef struct Team_823CD8F8 {
    void **members;
    char pad4[12];
    int current;
} Team_823CD8F8;

typedef struct Teams_823CD8F8 {
    Team_823CD8F8 **teams;
} Teams_823CD8F8;

typedef struct Effect_823CD8F8 {
    unsigned char first;
    char pad1[31];
    unsigned char second;
    char pad21[31];
    float time;
    char pad44[12];
} Effect_823CD8F8;

typedef struct Effects_823CD8F8 {
    unsigned char active;
    char pad1[11];
    unsigned char pending;
    char padd[11];
    float time;
    char pad1c[4];
    Effect_823CD8F8 effects[4];
} Effects_823CD8F8;

static __forceinline void ResetOne(Effect_823CD8F8 *effect)
{
    effect->first = 0;
    effect->second = 0;
    effect->time = 0.0f;
}

static __forceinline void Reset(Effects_823CD8F8 *effects)
{
    effects->active = 0;
    effects->pending = 0;
    effects->time = 0.0f;
    ResetOne(&effects->effects[0]);
    ResetOne(&effects->effects[1]);
    ResetOne(&effects->effects[3]);
    ResetOne(&effects->effects[2]);
}

typedef struct Params_823CD8F8 {
    char pad0[0x15];
    unsigned char done;
    char pad16[0xa];
    __vector4 point;
    char pad30[0x50];
} Params_823CD8F8;

typedef struct Player_823CD8F8 {
    char pad0[0x1ec];
    int active;
} Player_823CD8F8;

typedef struct Stats_823CD8F8 {
    char pad0[0x40];
    int count;
    char pad44[0x40];
} Stats_823CD8F8;

typedef struct Unit_823CD8F8 {
    char pad0[0x2c];
    int side;
} Unit_823CD8F8;

typedef struct State_823CD8F8 {
    int active;
    Unit_823CD8F8 *unit;
    char pad8[0x18];
    __vector4 current, previous;
    int hasCurrent, hasPrevious;
} State_823CD8F8;

typedef struct Ball_823CD8F8 {
    char pad0[0xb60];
    __vector4 position;
    float x, y;
    char padb78[0x18];
    float prevX, prevY;
    unsigned char flagX, flagY;
    char padb9a[0x6];
    __vector4 prevPosition;
    unsigned char flagA, flagB;
    char padbb2[0x6e];
    float scale;
} Ball_823CD8F8;

typedef struct Counter_823CD8F8 {
    int count;
    float timer;
} Counter_823CD8F8;

typedef struct Match_823CD8F8 {
    char pad0[0x8];
    Teams_823CD8F8 *teams;
    void *panels;
    char pad10[0x44];
    unsigned int type;
    char pad58[0x3c4];
    int mode, side, key;
    float elapsed;
    char pad42c[0x8c];
    void *hud;
    Stats_823CD8F8 *stats;
    void *replay;
    char pad4c4[0x4dc];
    State_823CD8F8 state;
    char pad9f0[0x360];
    unsigned char flag0, flag1, flag2;
    char padd53[0x31];
    unsigned char ready;
    char padd85[0x3b];
    __vector4 point;
    char paddd0[0x4];
    unsigned int valid;
    char paddd8[0x8];
    int lastSide;
    unsigned int lastKey;
    char padde8[0x8];
    int event;
    char paddf4[0x1c];
    Ball_823CD8F8 *ball;
    char pade14[0xe0];
    float timer;
    char padef8[0x198];
    char slots[0x2e0];
    Counter_823CD8F8 counters[54];
    Effects_823CD8F8 effects;
} Match_823CD8F8;

extern void fn_823D9D60(Match_823CD8F8 *, int);
extern void fn_823E84E0(Params_823CD8F8 *, Teams_823CD8F8 *, void *, void *);
extern Player_823CD8F8 *fn_822ABA88(void *, unsigned int);
extern int fn_823693A0(Match_823CD8F8 *, Player_823CD8F8 *);
extern void fn_823CC298(void *, int);
extern void fn_823C4C88(Match_823CD8F8 *);
extern void fn_8236C428(Match_823CD8F8 *);
extern void fn_82359698(Match_823CD8F8 *, int);
extern const float lbl_821CA45C[];

static __forceinline void SetPrevious(State_823CD8F8 *state, __vector4 position)
{
    if (state->active) {
        state->previous = position;
        state->hasPrevious = 1;
    }
}

static __forceinline void SetCurrent(State_823CD8F8 *state, __vector4 position)
{
    if (state->active) {
        state->current = position;
        state->hasCurrent = 1;
    }
}

void fn_823CD8F8(Match_823CD8F8 *self, unsigned int key, int side, Params_823CD8F8 *params)
{
    unsigned int same;
    Team_823CD8F8 *team;
    Player_823CD8F8 *player;
    Ball_823CD8F8 *ball;

    Reset(&self->effects);
    self->flag1 = 1;
    self->flag2 = 0;
    self->flag0 = 0;
    self->ready = 1;
    if (!self->replay) {
        fn_823D9D60(self, 0);
        fn_823D9D60(self, 1);
        fn_823E84E0(params, self->teams, &self->panels, self->slots);
    }
    same = (unsigned char)(side == self->lastSide && key == self->lastKey);
    if (same && self->event) {
        int event = self->event;
        ++self->counters[event].count;
        self->counters[event].timer = 0.0f;
    }
    team = self->teams->teams[side];
    player = fn_822ABA88(team->members[team->current], key);
    if (fn_823693A0(self, player)) {
        self->timer = 0.0f;
        fn_823CC298(self->hud, 32);
        fn_823C4C88(self);
        if ((self->mode == 1 || self->mode == 11 || self->mode == 12) && self->state.unit->side == side) {
            Stats_823CD8F8 *stats = self->stats;
            ++stats[side].count;
        }
    }
    if (self->mode || self->side != -1) {
        self->mode = 0;
        self->side = -1;
        self->key = -1;
        self->elapsed = 0.0f;
    }
    if (same && !params->done && self->valid)
        SetPrevious(&self->state, self->point);
    SetCurrent(&self->state, params->point);
    fn_8236C428(self);
    if (player->active && self->type == 2)
        fn_82359698(self, 6);
    ball = self->ball;
    ball->prevX = ball->x;
    ball->prevY = ball->y;
    ball->flagX = 0;
    ball->flagY = 0;
    ball = self->ball;
    ball->prevPosition = ball->position;
    ball->flagA = 0;
    ball->flagB = 0;
    self->ball->scale = lbl_821CA45C[1];
}
