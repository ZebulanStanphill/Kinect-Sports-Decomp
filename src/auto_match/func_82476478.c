/* the 0.5f is read from its pool home (lbl_8218E8E8) after every call */
#include "pool_homes.c"

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);

typedef struct Rider_82476478 {
    char pad0[0x148];
    unsigned char leaning; /* 0x148 */
} Rider_82476478;

typedef struct Mount_82476478 {
    char pad0[0xb0];
    unsigned char leaning; /* 0xb0 */
} Mount_82476478;

typedef struct Model_82476478 {
    char pad0[0x44];
    int animationState; /* 0x44 */
    char pad48[0x24];
    int busy; /* 0x6c */
    char pad70[0xc];
    Rider_82476478 *rider; /* 0x7c */
    char pad80[0x4];
    Mount_82476478 *mount; /* 0x84 */
    char pad88[0x4];
    void *pending; /* 0x8c */
} Model_82476478;

typedef struct Input_82476478 {
    char pad0[0x358];
    void *controller; /* 0x358 */
} Input_82476478;

typedef struct Game_82476478 {
    char pad0[0x844];
    Input_82476478 *input; /* 0x844 */
    void *anims;           /* 0x848 */
} Game_82476478;

typedef struct Settings_82476478 {
    float restTime; /* 0x00 */
    float volume;   /* 0x04 */
    char pad8[0x4c];
} Settings_82476478;

typedef struct Players_82476478 {
    char pad0[0xc];
    float left;  /* 0x0c */
    float right; /* 0x10 */
} Players_82476478;

typedef struct Actor_82476478 {
    char pad0[0x14];
    Model_82476478 *model; /* 0x14 */
    void *fader;           /* 0x18 */
    char pad1c[0x28];
    Settings_82476478 settings; /* 0x44 */
    char pad98[0x48];
    unsigned int state; /* 0xe0 */
    char pade4[0xc];
    unsigned int leanFlags; /* 0xf0 */
    char padf4[0x2];
    unsigned char resetPending; /* 0xf6 */
    char padf7[0x15];
    float restTimer; /* 0x10c */
    char pad110[0x44];
    int resetRequested; /* 0x154 */
    char pad158[0x4];
    Game_82476478 *game; /* 0x15c */
    char pad160[0x10];
    const char *leanAnimName; /* 0x170 */
    int leanAnim;             /* 0x174 */
    float lean;               /* 0x178 */
    char pad17c[0xc];
    unsigned char hasController; /* 0x188 */
} Actor_82476478;

extern Settings_82476478 lbl_8327FAA8;

extern void fn_824787C8(Actor_82476478 *self);
extern int fn_822800E8(Model_82476478 *model, float dt);
extern void fn_8254EDB0(void *fader, int cue, float volume, float rate);
extern void fn_82476F60(Actor_82476478 *self, float dt);
extern void fn_82477428(Actor_82476478 *self, float dt);
extern void fn_82476E30(Actor_82476478 *self, int a, int b);
extern void fn_82476DA0(Actor_82476478 *self, int mode);
extern Players_82476478 *fn_82275128(void);
extern int fn_82570840(void *anims, const char **name, unsigned char loop, int *owner);
extern void fn_82477708(Actor_82476478 *self, float dt);
extern void fn_82477C80(Actor_82476478 *self, float dt);
extern void fn_824767B8(Actor_82476478 *self, float dt);
extern void fn_82478450(Actor_82476478 *self, float dt);
extern int fn_825709D8(void *anims, int handle, __vector4 *scale, float in, float out);
extern void fn_82280850(Model_82476478 *model);

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

int fn_82476478(Actor_82476478 *actor, float dt, int active)
{
    /* the local copy of the actor pointer gives the original's dt-first fadds */
    Actor_82476478 *self = actor;
    void *anims = self->game->anims;
    Mount_82476478 *mount;
    Rider_82476478 *rider;
    Players_82476478 *players;
    Model_82476478 *model;
    __vector4 scale;

    self->leanFlags = 0;
    fn_824787C8(self);
    if (self->model != 0)
        fn_822800E8(self->model, dt);
    if (active != 0) {
        if (self->game->input->controller == 0)
            self->hasController = 0;
        else
            self->hasController = 1;
        self->settings = lbl_8327FAA8;
        switch (self->state) {
        case 0:
            fn_82476F60(self, dt);
            break;
        case 1:
            fn_82477428(self, dt);
            break;
        case 2:
            fn_8254EDB0(self->fader, 0, self->settings.volume, self->settings.volume);
            self->state = 3;
            self->restTimer = 0.0f;
            break;
        case 3:
            self->restTimer = dt + self->restTimer;
            if (self->restTimer > self->settings.restTime) {
                self->state = 0;
                self->restTimer = 0.0f;
            }
            break;
        }
        mount = self->model->mount;
        rider = self->model->rider;
        if (mount != 0) {
            if ((self->leanFlags & 3) != 0) {
                if (rider != 0)
                    rider->leaning = 1;
                mount->leaning = 1;
                fn_82476E30(self, 1, 0);
                fn_82476DA0(self, 8);
                players = fn_82275128();
                if (players->left < lbl_8218E8E8[0])
                    players->left = lbl_8218E8E8[0];
                players = fn_82275128();
                if (players->right < lbl_8218E8E8[0])
                    players->right = lbl_8218E8E8[0];
            } else {
                if (rider != 0)
                    rider->leaning = 0;
                mount->leaning = 0;
                fn_82476E30(self, 0, 1);
                fn_82476DA0(self, 2);
            }
        }
        if (self->leanAnim == -1 && self->leanAnimName != 0 && anims != 0)
            self->leanAnim = fn_82570840(anims, &self->leanAnimName, 1, 0);
        self->lean = (lbl_8218E8E8[0] - self->lean) * 0.1f + self->lean;
        fn_82477708(self, dt);
        fn_82477C80(self, dt);
    } else {
        self->lean = (0.0f - self->lean) * 0.1f + self->lean;
        mount = self->model->mount;
        rider = self->model->rider;
        if (mount != 0) {
            if (rider != 0)
                rider->leaning = 0;
            mount->leaning = 0;
            fn_82476E30(self, 0, 0);
            fn_82476DA0(self, 0);
        }
    }
    fn_824767B8(self, dt);
    fn_82478450(self, dt);
    if (self->leanAnim != -1) {
        scale = Replicate(self->lean);
        fn_825709D8(anims, self->leanAnim, &scale, self->lean, 1.0f);
    }
    if (self->resetRequested != 0 && self->resetPending) {
        model = self->model;
        if (model->animationState != 0 && model->animationState != 2 && model->pending == 0 &&
            model->busy == 0) {
            fn_82280850(model);
            self->resetRequested = 0;
        }
    }
    return 0;
}
