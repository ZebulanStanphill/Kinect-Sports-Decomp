#include "xdk/vectorintrinsics.h"

typedef struct Clip_82344D80 {
    char pad0[0x108];
    float time;  /* 0x108 */
    float start; /* 0x10c */
} Clip_82344D80;

typedef struct Anim_82344D80 {
    char pad0[0x10];
    Clip_82344D80 *clip; /* 0x10 */
    char pad14[0x1d4 - 0x14];
    unsigned char flag1d4; /* 0x1d4 */
    char pad1d5[0x254 - 0x1d5];
    unsigned char flag254; /* 0x254 */
} Anim_82344D80;

typedef struct TargetVec_82344D80 {
    char pad0[0x40];
    __vector4 vec; /* 0x40 */
} TargetVec_82344D80;

typedef struct Holder_82344D80 {
    char pad0[0x04];
    TargetVec_82344D80 *target; /* 0x04 */
} Holder_82344D80;

typedef struct World_82344D80 {
    char pad0[0x174];
    Holder_82344D80 *holder; /* 0x174 */
} World_82344D80;

typedef struct Session_82344D80 {
    char pad0[0x0c];
    World_82344D80 *world; /* 0x0c */
    char pad10[0x188 - 0x10];
    int reset; /* 0x188 */
} Session_82344D80;

typedef struct Player_82344D80 {
    char pad0[0x118];
    Anim_82344D80 *anim; /* 0x118 */
    char pad11c[0x1a0 - 0x11c];
    Session_82344D80 *session; /* 0x1a0 */
} Player_82344D80;

typedef struct StateHolder_82344D80 {
    Player_82344D80 *player; /* 0x00 */
    int state;               /* 0x04 */
} StateHolder_82344D80;

typedef struct Counter_82344D80 {
    char pad0[0x44];
    unsigned int count; /* 0x44 */
    unsigned int limit; /* 0x48 */
} Counter_82344D80;

typedef struct Cfg_82344D80 {
    char pad0[0x04];
    float val; /* 0x04 */
} Cfg_82344D80;

typedef struct Self_82344D80 Self_82344D80;

typedef struct SelfVtbl_82344D80 {
    void *slots[15];
    void (*OnEnd)(Self_82344D80 *self); /* 0x3c */
} SelfVtbl_82344D80;

struct Self_82344D80 {
    SelfVtbl_82344D80 *vt; /* 0x00 */
    char pad04[0x0c - 0x04];
    StateHolder_82344D80 *state; /* 0x0c */
    Counter_82344D80 *counter;   /* 0x10 */
    void *blend;                 /* 0x14 */
    char pad18[0x1c - 0x18];
    Cfg_82344D80 *cfg; /* 0x1c */
};

extern void fn_82337DE0(Player_82344D80 *player);
extern void fn_82341560(Self_82344D80 *self, void *actor, void *blend, float speed, float dt, float scale,
                        int a, int b);
extern void fn_82341BF0(Self_82344D80 *self);
extern void fn_82341CA0(Self_82344D80 *self, void *actor, void *blend, int a, float speed, float dt,
                        float scale);
extern void fn_82342038(Self_82344D80 *self, float speed, float val, float dt, int flag, __vector4 vec);
extern void fn_82344FF8(Self_82344D80 *self);
extern void fn_8234A3D0(Self_82344D80 *self, void *actor);
extern void fn_8234A790(Self_82344D80 *self, float dt, void *actor);
extern float fn_824E17D8(void *actor);
extern void fn_827F57E8(Clip_82344D80 *clip, float speed, float blend);

void fn_82344D80(Self_82344D80 *self, float dt, void *actor)
{
    int state = self->state->state;
    Player_82344D80 *player = self->state->player;

    if (state == 2 || state == 11) {
        fn_82341BF0(self);
    } else if (state > 12 && state <= 15) {
        self->counter->count++;
        if (self->counter->count > self->counter->limit) {
            player->anim->flag1d4 = 0;
            player->anim->flag254 = 0;
        }
    }

    switch (self->state->state) {
    case 2:
    case 3:
    case 4:
        fn_82341BF0(self);
        fn_82337DE0(self->state->player);
        break;
    case 11:
        fn_82341BF0(self);
        fn_8234A3D0(self, actor);
        break;
    case 9:
    case 10:
    case 12: {
        void *blend;
        float speed;
        fn_8234A790(self, dt, actor);
        if (self->state->state != 9) {
            fn_82337DE0(self->state->player);
            fn_82344FF8(self);
        }
        blend = self->blend;
        speed = fn_824E17D8(actor);
        fn_82341560(self, actor, blend, speed, dt, 1.0f, 0, 1);
        if (self->state->state == 9) {
            fn_82342038(self, fn_824E17D8(actor), self->cfg->val, dt, 1,
                        self->state->player->session->world->holder->target->vec);
        }
        break;
    }
    case 15:
        fn_82344FF8(self);
        fn_82337DE0(self->state->player);
        break;
    case 14: {
        Anim_82344D80 *anim = self->state->player->anim;
        void *blend;
        float speed;
        fn_827F57E8(anim->clip, 0.0f, 4.0f);
        {
            Clip_82344D80 *clip = anim->clip;
            clip->time = clip->start;
        }
        self->state->player->session->reset = 0;
        self->vt->OnEnd(self);
        blend = self->blend;
        speed = fn_824E17D8(actor);
        fn_82341CA0(self, actor, blend, 0, speed, dt, -1.0f);
        fn_82337DE0(self->state->player);
    }
    case 13:
        fn_82344FF8(self);
        break;
    }
}
