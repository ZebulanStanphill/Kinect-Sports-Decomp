#include "xdk/vectorintrinsics.h"

typedef struct Anim_82442338 {
    char pad00[0x1d0];
    int playing;
} Anim_82442338;

typedef struct Model_82442338 {
    Anim_82442338 *anim;
    char pad04[0x24];
    int visible;
    int active;
} Model_82442338;

typedef struct State_82442338 {
    int running;
    float timer;
    char pad08[8];
    __vector4 target;
    float x;
    float z;
    unsigned char style;
} State_82442338;

typedef struct Owner_82442338 {
    char pad00[4];
    Model_82442338 *model;
    State_82442338 *state;
} Owner_82442338;

typedef struct Angles_82442338 {
    float x;
    float y;
    float z;
} Angles_82442338;

extern __vector4 lbl_8329EA20;
extern const float ltcg_pool_0_0f;
extern __vector4 fn_8255AE78(__vector4 direction, float rotation);
extern void fn_82441F88(Owner_82442338 *self, __vector4 target);
extern void fn_8252A1B0(Anim_82442338 *anim, const Angles_82442338 *angles, int flags);
extern void fn_825327A8(Anim_82442338 *anim, const char *name);

void fn_82442338(Owner_82442338 *self, __vector4 target, float rotation, unsigned char style)
{
    Anim_82442338 *anim = self->model->anim;
    float x;
    __vector4 axis;
    __vector4 rotated;
    Angles_82442338 angles;

    if ((int)anim != 0) {
        int playing = anim->playing;
        if (playing == 1)
            anim->playing = playing - 1;
    }

    self->model->active = 1;
    self->model->visible = 1;
    self->state->target = __vsel(target, __VMXGetReg(77), lbl_8329EA20);
    x = -self->state->x;
    axis = __lvlx(&x, 0);
    axis.vector4_f32[1] = ltcg_pool_0_0f;
    axis.vector4_f32[2] = self->state->z;
    axis.vector4_f32[3] = ltcg_pool_0_0f;
    rotated = fn_8255AE78(axis, rotation);
    fn_82441F88(self, __vaddfp(self->state->target, rotated));

    {
        Angles_82442338 requested = {ltcg_pool_0_0f, rotation, ltcg_pool_0_0f};
        angles = requested;
    }
    anim = self->model->anim;
    if (anim)
        fn_8252A1B0(anim, &angles, 0);

    self->state->style = style;
    if (self->state->running != 1) {
        fn_825327A8(self->model->anim, "measuringguyrun");
        self->state->running = 1;
        self->state->timer = ltcg_pool_0_0f;
    }
}
