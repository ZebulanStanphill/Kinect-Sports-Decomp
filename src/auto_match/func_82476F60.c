#include "xdk/vectorintrinsics.h"

__vector4 __VMXGetReg(int);
typedef struct Controller Controller;

typedef struct {
    void *unused;
    int (*active)(Controller *);
} Methods;

struct Controller {
    Methods *vt;
};

typedef struct {
    char pad[0xb60];
    Controller *controller;
} Player;

typedef struct {
    char pad[8];
    int index;
} Slot;

typedef struct {
    int pad;
    void *effect;
} Fader;

typedef struct {
    char pad[0x18];
    Fader *fader;
    char pad1c[0x34];
    float holdTime;
    char pad54[0x14];
    float closeDistance, openDistance;
    float pad70, timeout, required, step;
    char pad80[0x60];
    int state, triggered;
    unsigned enabled, started, active;
    unsigned char tracking, closed;
    char padf6[2];
    float held, padfc, timer, elapsed;
    int count;
    float restTime, multiplier;
    char pad114[0x4c];
    Player *player;
} Actor;

extern float lbl_831E4D44;
extern void *fn_82F50D98(Controller *);
extern Slot *fn_82275128(void);
extern void *fn_82F4EBC0(unsigned char);
extern unsigned char fn_82F4EFF8(void *);
extern unsigned char fn_824772F0(void *);
extern void fn_8254E7D8(Fader *, __vector4, float, float, float);
extern void fn_82F50108(void *, int, int, __vector4 *, int, int, int);
extern unsigned char fn_82477FB0(Actor *, __vector4 *);
extern void fn_8254EB70(Fader *, __vector4);

void fn_82476F60(Actor *self, float dt)
{
    void *input;
    int active;
    float dist;
    __vector4 a, b;
    __vector4 zero;
    unsigned char held;
    if (self->player) {
        Controller *controller = self->player->controller;
        input = fn_82F50D98(controller);
        active = controller->vt->active(controller);
    } else {
        input = fn_82F4EBC0((unsigned char)fn_82275128()->index);
        active = fn_82F4EFF8(input);
    }
    if (!(self->enabled & 1))
        held = 0;
    else
        held = fn_824772F0(input);
    if (held && active)
        self->held += dt;
    else
        self->held = 0.0f;
    zero = __VMXGetReg(77);
    if (self->held > self->holdTime) {
        if (self->fader->effect)
            fn_8254E7D8(self->fader, zero, lbl_831E4D44, 0.4f, 0.4f);
        self->started |= 1;
        self->active |= 1;
        return;
    }
    if (self->fader->effect)
        fn_8254E7D8(self->fader, zero, 0.0f, 0.0f, 0.0f);
    if (active) {
        __vector4 d, len, half, inv, err, result;
        fn_82F50108(input, 10, 2, &a, 0, 0, 0);
        fn_82F50108(input, 15, 2, &b, 0, 0, 0);
        d = __vsubfp(a, b);
        len = __vmsum3fp(d, d);
        half = __vcfsx(__vspltisw(1), 1);
        inv = __vrsqrtefp(len);
        err = __vnmsubfp(__vmulfp(len, half), __vmulfp(inv, inv), half);
        inv = __vmaddfp(inv, err, inv);
        result = __vsel(__vmulfp(len, inv), len, __vcmpeqfp(len, __vspltisw(0)));
        dist = result.vector4_f32[0];
    } else
        dist = 3.402823466e+38f;
    if (self->tracking) {
        self->elapsed = dt + self->elapsed;
        if (self->elapsed > self->timeout)
            self->tracking = 0;
        else if (self->closed) {
            if (dist > self->openDistance)
                self->closed = 0;
        } else if (dist < self->closeDistance && (self->enabled & 2)) {
            self->elapsed = 0.0f;
            self->closed = 1;
            ++self->count;
            if ((float)self->count >= self->required) {
                self->triggered = 1;
                self->timer = 0.0f;
                self->state = 1;
                if (self->step * self->multiplier < 100.0f) {
                    self->count = 0;
                    self->multiplier += 1.0f;
                }
                self->active |= 2;
                return;
            }
        }
    } else if (dist < self->closeDistance && (self->enabled & 2)) {
        self->elapsed = 0.0f;
        self->tracking = 1;
        self->started |= 2;
    }
    if (self->tracking)
        self->active |= 2;
    if ((self->enabled & 32) && active) {
        __vector4 pos;
        if (fn_82477FB0(self, &pos)) {
            self->started |= 32;
            self->active |= 32;
            fn_8254EB70(self->fader, pos);
        } else {
            zero = __VMXGetReg(77);
            if (self->fader->effect)
                fn_8254E7D8(self->fader, zero, 0.0f, 0.0f, 0.0f);
        }
    }
}
