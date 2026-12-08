typedef struct Controller_8232D2D0 Controller_8232D2D0;

typedef struct ControllerVtable_8232D2D0 {
    void *slots[5];
    void (*change)(Controller_8232D2D0 *self, int oldState, int state); /* 0x14 */
} ControllerVtable_8232D2D0;

struct Controller_8232D2D0 {
    ControllerVtable_8232D2D0 *vtable; /* 0x00 */
    int unused;                        /* 0x04 */
    int state;                         /* 0x08 */
    int mode;                          /* 0x0c */
    int step;                          /* 0x10 */
    int phase;                         /* 0x14 */
    char pad18[0x78 - 0x18];
    float chance; /* 0x78 */
};

typedef struct Owner_8232D2D0 {
    char pad000[0x5c0];
    unsigned int activeState; /* 0x5c0 */
    char pad5c4[0x6c4 - 0x5c4];
    unsigned int altState; /* 0x6c4 */
    char pad6c8[0x7ac - 0x6c8];
    int paused; /* 0x7ac */
} Owner_8232D2D0;

typedef struct Idle_8232D2D0 {
    char pad00[0x8];
    Owner_8232D2D0 *owner;           /* 0x08 */
    Controller_8232D2D0 *controller; /* 0x0c */
    char pad10[0x34 - 0x10];
    float idleDelay;  /* 0x34 */
    float idleChance; /* 0x38 */
    float minWait;    /* 0x3c */
    float maxWait;    /* 0x40 */
    float altMinWait; /* 0x44 */
    float altMaxWait; /* 0x48 */
    char pad4c[0x7c - 0x4c];
    unsigned int lastState; /* 0x7c */
    float waitTime;         /* 0x80 */
    float waitLimit;        /* 0x84 */
    float idleTime;         /* 0x88 */
    int cooling;            /* 0x8c */
    float coolTime;         /* 0x90 */
} Idle_8232D2D0;

extern unsigned int lbl_83265A28;
extern int fn_82520780(unsigned int *seed, float chance);
extern void fn_8232C528(Controller_8232D2D0 *controller, int mode);

static __forceinline float RandomRange(float low, float high)
{
    union {
        unsigned int bits;
        float value;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (high - low) * (random.value - 1.0f) + low;
}

void fn_8232D2D0(Idle_8232D2D0 *self, float delta)
{
    unsigned int state;

    if (self->owner->paused == 0) {
        self->idleTime += delta;
    }
    if (self->cooling != 0 && *(unsigned int *)&self->coolTime != 0) {
        float time = self->coolTime - delta;

        self->coolTime = -time >= 0.0f ? 0.0f : time;
        if (self->coolTime == 0.0f) {
            Controller_8232D2D0 *controller = self->controller;
            int oldState = controller->state;

            controller->state = 2;
            controller->vtable->change(controller, oldState, 2);
        }
    }
    state = self->owner->activeState;
    if (state != self->lastState) {
        self->waitTime = 0.0f;
        if (state == self->owner->altState) {
            self->waitLimit = RandomRange(self->altMinWait, self->altMaxWait);
        } else {
            self->waitLimit = RandomRange(self->minWait, self->maxWait);
        }
    }
    self->lastState = state;
    if (state != 0) {
        self->waitTime += delta;
        if (self->waitTime > self->waitLimit) {
            Controller_8232D2D0 *controller = self->controller;
            int chosen = fn_82520780(&lbl_83265A28, controller->chance);

            controller->step = 0;
            controller->phase = 3;
            controller->mode = chosen ? 0 : 2;
        }
    } else if (self->idleTime > self->idleDelay) {
        if (fn_82520780(&lbl_83265A28, self->idleChance) != 0) {
            fn_8232C528(self->controller, 0);
        } else {
            fn_8232C528(self->controller, 2);
        }
    }
}
