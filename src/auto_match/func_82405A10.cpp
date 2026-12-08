#include <vector>

class Step_82405A10
{
  public:
    virtual void Unknown0();
    virtual void Update();

    char pad4[0xc - 0x4];
    unsigned int kind;
};

struct StepEntry_82405A10 {
    Step_82405A10 *step;
    int unk4;
};

struct Handle_82405A10 {
    void *p;
};

struct Owner_82405A10 {
    char pad0[0x84c];
    void *ctx;
};

struct Self_82405A10 {
    char pad0[0x1c];
    std::vector<StepEntry_82405A10> steps;
    int unk2C;
    unsigned int stepIndex;
    float cueTimer;
    float duration;
    char pad3C[0x44 - 0x3c];
    float sinceSound;
    int faded;
    char pad4C[0x80 - 0x4c];
    Handle_82405A10 sound;
    char pad84[0x90 - 0x84];
    float range[4];
    Owner_82405A10 *owner;
    char padA4[0x110 - 0xa4];
    char cue[4];
};

extern "C" {
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
void fn_8229A000(void *cue);
float fn_82539560(float x, float a, float b, float c, float d);
void *fn_82535298(Handle_82405A10 *h, void *ctx, void *a, void *b);
void fn_82536288(Handle_82405A10 *h);
void fn_82405C30(Self_82405A10 *self);
void fn_82405D70(Self_82405A10 *self);
}

extern "C" void fn_82405A10(Self_82405A10 *self, float dt)
{
    self->duration -= dt;
    self->steps[self->stepIndex].step->Update();
    if (self->duration <= 0.0f) {
        fn_82405D70(self);
        return;
    }
    self->cueTimer -= dt;
    if (self->cueTimer <= 0.0f)
        fn_8229A000(self->cue);
    self->sinceSound += dt;
    float remaining = self->duration;
    if (self->faded == 0) {
        float interval =
            fn_82539560(remaining, self->range[0], self->range[1], self->range[2], self->range[3]);
        if (self->sinceSound > interval) {
            Handle_82405A10 tmp = self->sound;
            tmp.p = fn_82535298(&tmp, self->owner->ctx, lbl_83296BC0, lbl_83296BD0);
            fn_82536288(&tmp);
            self->sinceSound = 0.0f;
        }
        if (remaining < self->range[0])
            self->faded = 1;
    }
    switch (self->steps[self->stepIndex].step->kind) {
    case 0:
        fn_82405C30(self);
        break;
    case 1:
        fn_82405D70(self);
        break;
    }
}
