#include "xdk/vectorintrinsics.h"

typedef struct Channel_822F01F8 Channel_822F01F8;

typedef struct Methods_822F01F8 {
    void *pad[5];
    float (*value)(Channel_822F01F8 *);
} Methods_822F01F8;

struct Channel_822F01F8 {
    Methods_822F01F8 *vt;
    char pad[0x3c];
    int first, second;
};

typedef struct Controller_822F01F8 {
    char pad[0xf8];
    Channel_822F01F8 *power;
    int padFC;
    Channel_822F01F8 *axis;
    int pad104;
    Channel_822F01F8 *left;
    int pad10C;
    Channel_822F01F8 *right;
} Controller_822F01F8;

typedef struct Target_822F01F8 {
    char pad[0x30];
    __vector4 center;
} Target_822F01F8;

typedef struct Scene_822F01F8 {
    char pad[0x24];
    Controller_822F01F8 *controller;
    void *source, *destination;
    char pad30[0x1dc];
    Target_822F01F8 *primary, *alternate;
    char pad214[0x30];
    int first, second;
} Scene_822F01F8;

typedef struct Motion_822F01F8 {
    __vector4 pad, position, velocity;
} Motion_822F01F8;

typedef struct State_822F01F8 {
    char pad[0xc];
    Scene_822F01F8 *scene;
    void *owner;
    char pad14[0x10];
    Motion_822F01F8 *motion;
    int blocked;
} State_822F01F8;

typedef struct Bounds_822F01F8 {
    __vector4 min, max;
} Bounds_822F01F8;

extern int lbl_831D2C60[];
extern float lbl_831CCE74[];
extern unsigned int lbl_83265A28;
extern void fn_823AC278(Bounds_822F01F8 *, Target_822F01F8 *);
extern int fn_82563CD0(const __vector4 *, const __vector4 *, const __vector4 *);
extern float fn_823AC498(Target_822F01F8 *);
extern int fn_824D76F0(Controller_822F01F8 *);
extern int fn_824CCFC8(Controller_822F01F8 *);
extern float fn_82539560(float, float, float, float, float);
extern int fn_822F09C0(State_822F01F8 *, unsigned int, float, float, float, int, int);
extern void fn_8239D6D8(void *, void *, void *, Motion_822F01F8 *);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline unsigned int NextRandom(void)
{
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    return lbl_83265A28;
}

static __forceinline float Sample(void)
{
    union {
        unsigned int bits;
        float value;
    } sample;

    sample.bits = (NextRandom() & 0x7fffff) | 0x3f800000;
    return sample.value - 1.0f;
}

int fn_822F01F8(State_822F01F8 *self)
{
    Target_822F01F8 *target;
    Controller_822F01F8 *controller, *current;
    Channel_822F01F8 *channel, *other;
    __vector4 velocity, position, center;
    int falling, inside, special, result;
    float power, strength, axis, balance;

    if (!self->scene->primary && !self->scene->alternate)
        return 0;
    velocity = self->motion->velocity;
    position = self->motion->position;
    falling = velocity.vector4_f32[1] < 0.0f;
    target = self->scene->alternate;
    if (!target)
        target = self->scene->primary;
    center = target->center;
    if (lbl_831D2C60[2]) {
        Bounds_822F01F8 bounds;
        __vector4 low, high;
        fn_823AC278(&bounds, target);
        low = __vaddfp(bounds.min, center);
        high = __vaddfp(bounds.max, center);
        inside = fn_82563CD0(&low, &high, &position);
    } else {
        float radius = fn_823AC498(target);
        __vector4 offset = __vsubfp(
            position, VectorSet(center.vector4_f32[0], center.vector4_f32[1], position.vector4_f32[2], 0.0f));
        __vector4 distance = __vmsum3fp(offset, offset);
        inside = distance.vector4_f32[0] <= radius * radius;
    }
    controller = self->scene->controller;
    if (!fn_824D76F0(controller) || !inside || !falling || self->blocked)
        return 0;
    current = self->scene->controller;
    channel = current->power;
    power = channel && fn_824CCFC8(current) ? channel->vt->value(channel) : 0.0f;
    strength = fn_82539560(power, 0.7f, 1.0f, 0.0f, 1.0f);
    special = Sample() < fn_82539560(strength, lbl_831CCE74[0], 1.0f, 0.0f, lbl_831CCE74[1]);
    current = self->scene->controller;
    channel = current->axis;
    axis = channel && fn_824CCFC8(current) ? channel->vt->value(channel) * 2.0f - 1.0f : 0.0f;
    current = self->scene->controller;
    channel = current->left;
    other = current->right;
    balance = channel && other && fn_824CCFC8(current) ? channel->vt->value(channel) - other->vt->value(other)
                                                       : 0.0f;
    result = fn_822F09C0(self, NextRandom(), strength, balance, axis, special, 0);
    if (result) {
        channel = controller->axis;
        self->scene->first = channel && fn_824CCFC8(controller) ? channel->first : 0;
        channel = controller->axis;
        self->scene->second = channel && fn_824CCFC8(controller) ? channel->second : 0;
        fn_8239D6D8(self->owner, self->scene->destination, self->scene->source, self->motion);
    }
    return result;
}
