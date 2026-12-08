#include <math.h>

typedef struct Input_825DCCE0 {
    char pad0[0x1f8];
    int buttons;
    char pad1fc[0x24];
    int mode;
    char pad224[0xec];
    unsigned int flags;
    char pad314[0x32c];
    int pressEvent;
    int releaseEvent;
} Input_825DCCE0;

typedef struct Controls_825DCCE0 {
    char pad0[0x261];
    unsigned char accept;
    unsigned char enable;
    char pad263[0x122];
    unsigned char retain;
    char pad386[0xb9a];
    int changed;
    int released;
    char padf28[0x6c];
    int pressed;
    int latched;
    int oldButtons;
    char padfa0[8];
    int pending;
    float elapsed;
} Controls_825DCCE0;

extern void fn_8261E878(Input_825DCCE0 *self, const int *event);

void fn_825DCCE0(Input_825DCCE0 *self, Controls_825DCCE0 *controls, float x, float y, float dt)
{
    int buttons = self->buttons;
    int latched;
    int pending = controls->pending;
    float elapsed = controls->elapsed + dt;
    int current;
    int *event;

    latched = controls->latched;
    controls->elapsed = elapsed;
    pending &= buttons;
    controls->pending = pending;
    if (controls->pressed != 0) {
        if (buttons && !controls->oldButtons) {
            controls->pressed = 0;
            event = &self->releaseEvent;
            controls->pending = 1;
            controls->elapsed = 0.0f;
            fn_8261E878(self, event);
        }
    } else if (buttons) {
        if (controls->enable && !latched && (fabsf(x) > 0.2f || fabsf(y) > 0.2f)) {
            controls->pressed = 1;
            event = &self->pressEvent;
            controls->pending = 1;
            controls->elapsed = 0.0f;
            fn_8261E878(self, event);
        } else if (controls->accept && !pending) {
            controls->latched = 1;
        }
    } else {
        controls->latched = 0;
    }
    if (!controls->enable) {
        controls->pressed = 0;
    }
    current = controls->latched;
    controls->oldButtons = buttons;
    controls->released = !current && latched ? 1 : 0;
    controls->changed = current != latched && !(self->flags & 0x100) && self->mode != 2 ? 1 : 0;
    controls->latched = current && controls->retain ? 1 : 0;
}
