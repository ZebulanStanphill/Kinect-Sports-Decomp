#include <vector>
#include "xdk/vectorintrinsics.h"

struct Transform_82405898 {
    __vector4 position;
    float scaleX;
    float scaleY;
    float alpha;
    int target;
    int unk38;
    int mode;
};

class Source_82405898 {
public:
    virtual void Unknown0();
    virtual void Unknown1();
    virtual Source_82405898 *Get();
};

struct Node_82405898 {
    char pad0[0x80];
    __vector4 position;
};

struct Vector_82405898 {
    __vector4 v;
};

class Step_82405898 {
public:
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Unknown2();
    virtual void Unknown3();
    virtual void Unknown4();
    virtual Vector_82405898 Offset();
};

struct StepEntry_82405898 {
    Step_82405898 *step;
    int unk4;
};

struct Self_82405898 {
    char pad0[0x10];
    Source_82405898 *source;
    char pad14[0x1c - 0x14];
    std::vector<StepEntry_82405898> steps;
    unsigned int stepIndex;
    char pad30[0x34 - 0x30];
    float timer;
    char pad38[0x54 - 0x38];
    float stepTime;
    float scale;
    char pad5C[0xc0 - 0x5c];
    Transform_82405898 transform;
};

extern "C" {
void fn_82405638(Self_82405898 *self, int state);
void fn_8227DA30(Transform_82405898 *transform, float weight);
}

extern "C" void fn_82405898(Self_82405898 *self, float dt)
{
    self->timer -= dt;
    if (self->timer <= 0.0f) {
        if (++self->stepIndex == self->steps.size()) {
            fn_82405638(self, 3);
            return;
        }
        self->timer = self->stepTime;
    }
    Node_82405898 *node = (Node_82405898 *)self->source->Get()->Get();
    __vector4 base = node->position;
    __vector4 offset = self->steps[self->stepIndex].step->Offset().v;
    fn_8227DA30(&self->transform, 1.0f - self->timer / self->stepTime);
    Transform_82405898 t;
    t.position = __vaddfp(base, offset);
    t.scaleX = self->scale;
    t.scaleY = self->scale;
    t.alpha = 1.0f;
    t.target = -1;
    t.unk38 = 0;
    t.mode = 4;
    self->transform = t;
}
