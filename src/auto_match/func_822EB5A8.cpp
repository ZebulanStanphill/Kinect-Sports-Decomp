#include <string>
#include "xdk/vectorintrinsics.h"

struct Clip_822EB5A8 {
    char pad0[0x4];
    std::string name; // 0x04
};

struct Animator_822EB5A8 {
    char pad0[0x20];
    Clip_822EB5A8 *clip; // 0x20
};

struct Body_822EB5A8 {
    char pad0[0x24];
    int locked; // 0x24
    char pad28[0xec];
    Animator_822EB5A8 *animator; // 0x114
    char pad118[0x164];
    int walking; // 0x27c
    char pad280[0x10];
    __vector4 destination; // 0x290
    char pad2A0[0x4];
    int pathIndex; // 0x2a4
    int pathCount; // 0x2a8
};

struct Self_822EB5A8 {
    char pad0[0xc];
    Body_822EB5A8 *body; // 0x0c
    char pad10[0x14];
    float timer;       // 0x24
    std::string state; // 0x28
    int reacting;      // 0x44
};

extern "C" {
extern float lbl_831CD138[];
extern float lbl_82192950[];

// std::operator==(const std::string &, const char *), emitted out of line.
bool fn_822BD338(const std::string &left, const char *right);
void fn_822EB910(Self_822EB5A8 *self);
// Returns its out pointer: the caller reads the result back through r3.
__vector4 *fn_822EC5A0(__vector4 *out, Self_822EB5A8 *self);
void fn_822E5340(Body_822EB5A8 *body, const std::string &name);
void fn_822E53F8(Body_822EB5A8 *body, const std::string &name);
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline int NearEqual3(__vector4 a, __vector4 b, __vector4 epsilon)
{
    unsigned int cr = 0;
    __vector4 delta = __vsubfp(a, b);

    delta = __vrlimi(delta, epsilon, 1, 0);
    __vcmpbfpR(delta, epsilon, &cr);
    return (cr & 0x20) == 0x20;
}

extern "C" void fn_822EB5A8(Self_822EB5A8 *self)
{
    __vector4 result;
    __vector4 destination;
    Body_822EB5A8 *body;

    if (self->body->locked != 0) {
        return;
    }
    self->timer = lbl_831CD138[0];
    self->state = "";
    if (self->body->animator->clip->name.find("hitreaction") == std::string::npos) {
        fn_822EB910(self);
    }
    if (!fn_822BD338(self->state, "")) {
        self->body->walking = 1;
    } else {
        self->body->walking = 0;
        destination = *fn_822EC5A0(&result, self);
        body = self->body;
        if (!NearEqual3(body->destination, destination, Replicate(lbl_82192950[0x18]))) {
            body->destination = destination;
            body->pathIndex = 0;
            body->pathCount = 0;
        }
    }
    self->reacting = 0;
    {
        std::string name("idle_standing");

        fn_822E5340(self->body, name);
    }
    {
        std::string name("locomotion_standing");

        fn_822E53F8(self->body, name);
    }
}
