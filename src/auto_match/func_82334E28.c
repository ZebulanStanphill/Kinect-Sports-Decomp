#include "xdk/vectorintrinsics.h"

typedef struct Anim_82334E28 {
    char pad0[0x20];
    char *player;
} Anim_82334E28;

typedef struct Rules_82334E28 {
    char pad0[0xac0];
    float window;
} Rules_82334E28;

typedef struct Lane_82334E28 {
    Rules_82334E28 *rules;
    char pad4[0x30 - 4];
    void *ball;
    char pad34[0x27c - 0x34];
    int state;
    char pad280[0x284 - 0x280];
    int busy;
    char pad288[0x290 - 0x288];
    int target;
} Lane_82334E28;

typedef struct Game_82334E28 {
    char pad0[0x114];
    Anim_82334E28 *anim;
    char pad118[0x238 - 0x118];
    Lane_82334E28 *lane;
    char pad23c[0x284 - 0x23c];
    int busy;
    int ready;
    int rightHanded;
} Game_82334E28;

typedef struct Bowler_82334E28 {
    char pad0[0x8];
    Anim_82334E28 *anim;
    int mode;
    char pad10[0x184 - 0x10];
    int leftHanded;
    char pad188[0x1e0 - 0x188];
    __vector4 position;
    char pad1f0[0x200 - 0x1f0];
    __vector4 facing;
    char pad210[0x214 - 0x210];
    int thrown;
    int waiting;
    char pad21c[0x224 - 0x21c];
    int phase;
    float timer;
    float elapsed;
    Game_82334E28 *game;
} Bowler_82334E28;

extern float fn_82334BD0(void *ball, Lane_82334E28 *lane);
extern void fn_822C72E0(char *player, const char *name);
extern unsigned char fn_822BD338(char *player, const char *name);
extern void fn_82335838(Bowler_82334E28 *self, Lane_82334E28 *lane);
extern void fn_822C8C60(Anim_82334E28 *anim, int a, int b, __vector4 position, __vector4 facing);
extern void fn_823352D8(Bowler_82334E28 *self, int target, int unk);

static void SetPhase(Bowler_82334E28 *self, int phase)
{
    self->phase = phase;
    self->timer = 0.0f;
    self->elapsed = 0.0f;
}

static void SetReady(Game_82334E28 *game, int rightHanded)
{
    game->ready = 1;
    game->rightHanded = rightHanded;
}

void fn_82334E28(Bowler_82334E28 *self, float dt)
{
    Game_82334E28 *game = self->game;
    Lane_82334E28 *lane = game->lane;
    float remaining;

    if (self->thrown == 0) {
        if (self->waiting == 0) {
            remaining = fn_82334BD0(lane->ball, lane);
            if (remaining > 0.0f && remaining < lane->rules->window) {
                if (remaining > lane->rules->window - dt) {
                    fn_822C72E0(game->anim->player, "waitforbowlidle");
                }
                self->waiting = 1;
            }
        }
        if (lane->state == 3) {
            self->thrown = 1;
            self->waiting = 0;
        }
    } else if (fn_822BD338(game->anim->player + 4, "idle")) {
        if (self->mode == 0 && lane->busy == 0 && self->game->busy == 0) {
            fn_82335838(self, lane);
            fn_822C8C60(self->game->anim, 1, 0, self->position, self->facing);
            SetReady(self->game, self->leftHanded == 0);
            fn_822C72E0(self->anim->player,
                        self->leftHanded != 0 ? "lefthand_idlewithball" : "righthand_idlewithball");
            SetPhase(self, 3);
        } else {
            if (self->mode == 1) {
                fn_823352D8(self, lane->target, 0);
            }
            SetPhase(self, 1);
        }
    }
}
