#include "xdk/vectorintrinsics.h"

typedef struct Team_823CFCE8 {
    void **members;
    char pad4[12];
    int current;
} Team_823CFCE8;

typedef struct Teams_823CFCE8 {
    Team_823CFCE8 **teams;
} Teams_823CFCE8;

typedef struct Effect_823CFCE8 {
    unsigned char first;
    char pad1[31];
    unsigned char second;
    char pad21[31];
    float time;
    char pad44[12];
} Effect_823CFCE8;

typedef struct Effects_823CFCE8 {
    unsigned char active;
    char pad1[11];
    unsigned char pending;
    char padd[11];
    float time;
    char pad1c[4];
    Effect_823CFCE8 effects[4];
} Effects_823CFCE8;

static __forceinline void ResetOne(Effect_823CFCE8 *effect)
{
    effect->first = 0;
    effect->second = 0;
    effect->time = 0.0f;
}

static __forceinline void Reset(Effects_823CFCE8 *effects)
{
    effects->active = 0;
    effects->pending = 0;
    effects->time = 0.0f;
    ResetOne(&effects->effects[0]);
    ResetOne(&effects->effects[1]);
    ResetOne(&effects->effects[3]);
    ResetOne(&effects->effects[2]);
}

typedef struct Player_823CFCE8 {
    char pad0[0x24];
    int active;
    char pad28[0x140];
    void *dynamic;
    int enabled;
} Player_823CFCE8;

typedef struct Unit_823CFCE8 {
    char pad0[0x28];
    unsigned int key;
} Unit_823CFCE8;

typedef struct Params_823CFCE8 {
    __vector4 offset;
    char pad10[0x28];
    int type;
    char pad3c[0x4];
} Params_823CFCE8;

typedef struct List_823CFCE8 {
    void **first;
    void **last;
} List_823CFCE8;

typedef struct Match_823CFCE8 {
    char pad0[0x8];
    Teams_823CFCE8 *teams;
    char padc[0x14];
    List_823CFCE8 **lists;
    char pad24[0x80];
    void *audio;
    char pada8[0x374];
    int mode, side, key;
    float elapsed;
    char pad42c[0x94];
    void *replay;
    char pad4c4[0x4dc];
    Unit_823CFCE8 *unit;
    char pad9a4[0x46c];
    void *ball;
    char pade14[0x15c];
    __vector4 position, offset;
    float speed;
    char padf94[0x4];
    int active, ready, state, modeFlag;
    float x, y, z;
    char padfb4[0x2c];
    void **context;
    char padfe4[0x20];
    void *handle;
    char pad1008[0x518];
    Effects_823CFCE8 effects;
} Match_823CFCE8;

extern void fn_824FE498(void *, __vector4);
extern void fn_823D8598(__vector4 *, Match_823CFCE8 *, unsigned int, int, Params_823CFCE8 *);
extern void fn_8236A360(Match_823CFCE8 *, int, __vector4, __vector4);
extern Player_823CFCE8 *fn_822ABA88(void *, unsigned int);
extern unsigned char fn_8288B760(void *);
extern void fn_8236A100(Match_823CFCE8 *, int, __vector4);
extern void fn_824FFDC8(void *, int, int);
extern void *fn_82535298(void **, void *, const void *, const void *);
extern void fn_82536288(void **);
extern void fn_82508078(void *, const char *, int);
extern void fn_823C2148(Match_823CFCE8 *, int, int);
extern const char lbl_83296BD0[], lbl_83296BC0[];

static __forceinline void Play(Match_823CFCE8 *self, const char *name)
{
    if (!self->replay)
        fn_82508078(self->audio, name, 0);
}

static __forceinline __vector4 Target(Match_823CFCE8 *self, unsigned int key, int side,
                                      Params_823CFCE8 *params)
{
    __vector4 result;
    fn_823D8598(&result, self, key, side, params);
    return result;
}

void fn_823CFCE8(Match_823CFCE8 *self, unsigned int key, int side, __vector4 position, float speed,
                 Params_823CFCE8 *params, int header)
{
    __vector4 target, offset;
    Team_823CFCE8 *team;
    Player_823CFCE8 *player;
    int active;
    void *ball;
    void **handle;
    List_823CFCE8 *list;
    Reset(&self->effects);
    if (key != ((int)self->unit ? self->unit->key : -1))
        return;
    offset = params->offset;
    self->position = position;
    self->offset = offset;
    self->speed = speed;
    self->state = 0;
    self->active = 1;
    self->ready = 1;
    self->modeFlag = 0;
    self->x = 0.0f;
    self->y = 0.0f;
    self->z = 0.0f;
    fn_824FE498(self->ball, position);
    target = Target(self, key, side, params);
    fn_8236A360(self, 2, position, target);
    team = self->teams->teams[side];
    player = fn_822ABA88(team->members[team->current], key);
    if (player->active && (player->dynamic ? fn_8288B760(player->dynamic) : player->enabled))
        active = 1;
    else
        active = 0;
    fn_8236A100(self, active != 1, target);
    ball = self->ball;
    if (ball) {
        fn_824FFDC8(ball, 0, 0);
        fn_824FFDC8(ball, 1, 0);
        fn_824FFDC8(self->ball, 0, 1);
    }
    if (self->mode != 10 || side != self->side || (int)key != self->side) {
        self->mode = 10;
        self->side = side;
        self->key = key;
        self->elapsed = 0.0f;
    }
    handle = &self->handle;
    if ((handle ? *handle != 0 : 0) != 0) {
        void *copy = *handle;
        copy = fn_82535298(&copy, *self->context, lbl_83296BC0, lbl_83296BD0);
        fn_82536288(&copy);
    }
    list = self->lists[side];
    if (list->last - list->first) {
        if (header)
            Play(self, "volleyhead");
        else
            Play(self, "volleyfoot");
    } else if (params->type == 1) {
        Play(self, "throwtovolley");
    } else {
        Play(self, "corner");
    }
    fn_823C2148(self, 0, 1);
}
