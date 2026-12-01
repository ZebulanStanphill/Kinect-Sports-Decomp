#include "xdk/vectorintrinsics.h"

typedef struct Controller_822DDEC8 Controller_822DDEC8;

typedef struct ControllerVt_822DDEC8 {
    char pad0[0xc8];
    int (*IsLocked)(Controller_822DDEC8 *self); /* 0xC8 */
} ControllerVt_822DDEC8;

struct Controller_822DDEC8 {
    ControllerVt_822DDEC8 *vt; /* 0x000 */
    char pad4[0xc8];
    int target; /* 0x0CC */
    char padD0[0x58c];
    int lookTarget; /* 0x65C */
    int lookSource; /* 0x660 */
};

typedef struct Unit_822DDEC8 {
    char pad0[0x1c];
    void *table; /* 0x01C */
    char pad20[4];
    int idle;   /* 0x024 */
    int source; /* 0x028 */
    int target; /* 0x02C */
    char pad30[0x1b4];
    int ready; /* 0x1E4 */
    char pad1E8[0x64];
    int f24c; /* 0x24C */
    char pad250[0x80];
    int f2d0; /* 0x2D0 */
    char pad2D4[0x6c];
    int hasAnimation; /* 0x340 */
} Unit_822DDEC8;

typedef struct Ref_822DDEC8 {
    struct {
        char pad0[0xac];
        int dirty; /* 0xAC */
    } *object;

    void *counter;
} Ref_822DDEC8;

typedef struct Actor_822DDEC8 {
    char pad0[0x10];
    Controller_822DDEC8 *controller; /* 0x10 */
    Unit_822DDEC8 *unit;             /* 0x14 */
    char pad18[0x18];
    int f30; /* 0x30 */
    char pad34[0x20];
    int f54; /* 0x54 */
    char pad58[0x3c];
    int f94; /* 0x94 */
    char pad98[8];
    int fa0; /* 0xA0 */
    char padA4[0x10];
    char fb4[8];   /* 0xB4 */
    int fbc;       /* 0xBC */
    int fc0;       /* 0xC0 */
    int fc4;       /* 0xC4 */
    int locked;    /* 0xC8 */
    int fcc;       /* 0xCC */
    int animation; /* 0xD0 */
    int fd4;       /* 0xD4 */
    float phase;   /* 0xD8 */
    char padDC[4];
    __vector4 position;    /* 0xE0 */
    __vector4 orientation; /* 0xF0 */
} Actor_822DDEC8;

typedef union RandomBits_822DDEC8 {
    unsigned int bits;
    float value;
} RandomBits_822DDEC8;

extern unsigned int lbl_83265A28;

extern void fn_824D2AE8(Ref_822DDEC8 *out, void *source);
extern void fn_822315A0(void *counter);
extern void fn_822CDCF8(Unit_822DDEC8 *unit, __vector4 *position, __vector4 *orientation);
extern void fn_822CF300(Unit_822DDEC8 *unit, int idleSet);
extern void *fn_822AA770(void *table);
extern int fn_822CFA38(Unit_822DDEC8 *unit, int kind);
extern int fn_822D14B8(Actor_822DDEC8 *self);

void fn_822DDEC8(Actor_822DDEC8 *self)
{
    Unit_822DDEC8 *unit;
    Controller_822DDEC8 *controller;
    int source;
    int target;

    self->f54 = 0;
    self->f30 = 0x18;
    self->f94 = 0;
    self->unit->f24c = 0;
    self->fa0 = 0x18;
    {
        Ref_822DDEC8 ref;

        fn_824D2AE8(&ref, self->fb4);
        if (ref.object != 0) {
            ref.object->dirty = 1;
        }
        if (ref.counter != 0) {
            fn_822315A0(ref.counter);
        }
    }
    self->unit->f2d0 = 0;
    self->fcc = 0;
    self->fbc = 0;
    self->fc4 = 0;
    fn_822CDCF8(self->unit, &self->position, &self->orientation);
    if (self->unit->idle == 0) {
        fn_822CF300(self->unit, 0);
    }
    self->fc0 = 0;
    unit = self->unit;
    if (fn_822AA770(unit->table) != 0) {
        controller = self->controller;
        source = unit->source;
        target = unit->target;
        if (controller->vt->IsLocked(controller) == 0 && target == controller->target) {
            controller->lookTarget = target;
            controller->lookSource = source;
        }
        self->locked = 1;
    }
    if (self->unit->hasAnimation != 0) {
        self->animation = fn_822CFA38(self->unit, 0xd);
    } else {
        self->animation = 0;
    }
    self->fd4 = fn_822D14B8(self);
    {
        RandomBits_822DDEC8 random;

        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
        self->phase = (random.value - 1.0f) * 2.0f - 1.0f;
    }
    self->unit->ready = 1;
}
