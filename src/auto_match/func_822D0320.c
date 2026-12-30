#include "xdk/vectorintrinsics.h"

typedef unsigned char byte;

typedef struct {
    float low, high, value;
} Blend;

typedef struct {
    byte pad[0x108];
    float current, target;
} Channel;

typedef struct {
    byte pad[0x10];
    Channel *channel;
} Output;

typedef struct {
    byte pad[0x20];
    char *name;
} Action;

typedef struct {
    byte pad[0x24];
    void *active;
    byte pad2[0xe0 - 0x28];
    __vector4 velocity;
    byte pad3[0x114 - 0xf0];
    Action *action;
    Output *out;
    byte pad4[0x1c8 - 0x11c];
    int state;
    int unused;
    float progress;
    byte pad5[0x27c - 0x1d4];
    float jump;
    byte pad6[0x348 - 0x280];
    float weight;
} Player;
typedef struct Controller Controller;

struct Controller {
    void (**vt)();
    byte pad[16];
    Player *player;
    Blend *blends;
    int unused, reset, previous;
    float time;
};

extern float lbl_831CDB38;
extern float fn_82539560(float, float, float, float, float);
extern byte fn_822BD338(void *, const char *);
extern void fn_822D15E0(Controller *, float);
extern void fn_8234E808(Blend *);
extern void fn_827F57E8(Channel *, float, float);

static __forceinline float Speed(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v), h = __vcfsx(__vspltisw(1), 1), r = __vrsqrtefp(d);
    __vector4 mask = __vcmpeqfp(d, __vspltisw(0));
    __vector4 result;
    h = __vnmsubfp(__vmulfp(d, h), __vmulfp(r, r), h);
    r = __vmaddfp(r, h, r);
    result = __vsel(__vmulfp(d, r), d, mask);
    return result.vector4_f32[0];
}

void fn_822D0320(Controller *self, float dt)
{
    int active = self->player->active != 0;
    float target = 0.0f;
    Output *out;
    if (!self->reset && self->previous != active)
        self->vt[15](self, active);
    if (active) {
        float weight;
        Blend *b, *end;
        ((void (*)(Controller *, float))self->vt[10])(self, dt);
        weight = fn_82539560(Speed(self->player->velocity), lbl_831CDB38, 0.0f, 0.0f, 1.0f);
        target = 1.0f;
        if (fn_822BD338(self->player->action->name + 4, "prejump"))
            target = self->player->jump;
        else if (self->player->state == 6)
            target = 0.0f;
        else if (self->player->state == 7)
            target = fn_82539560(self->player->progress, 0.0f, 1.0f, 0.0f, 1.0f);
        for (b = self->blends + 2, end = self->blends + 8; b != end; ++b)
            b->value = (b->high - b->low) * weight + b->low;
        fn_822D15E0(self, weight);
        fn_8234E808(self->blends);
        self->player->weight = weight;
    } else
        ((void (*)(Controller *, float))self->vt[11])(self, dt);
    out = self->player->out;
    fn_827F57E8(out->channel, target, 4.0f);
    out->channel->current = out->channel->target;
    ((void (*)(Controller *, float))self->vt[14])(self, dt);
    self->time -= dt;
    self->previous = active;
    self->reset = 0;
}
