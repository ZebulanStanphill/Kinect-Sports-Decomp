/* the random number generator's state */
extern unsigned int lbl_83265A28;

typedef union Timer_8234B238 {
    float seconds;
    unsigned int bits;
} Timer_8234B238;

typedef struct Light_8234B238 {
    char pad0[0xe8];
    int enabled; /* 0xe8 */
} Light_8234B238;

typedef struct Blinker_8234B238 {
    char pad0[0x24];
    Light_8234B238 *light; /* 0x24 */
    char pad28[0x38 - 0x28];
    int active;           /* 0x38 */
    int on;               /* 0x3c */
    Timer_8234B238 timer; /* 0x40 */
} Blinker_8234B238;

/* Returns a pseudo-random number in [0, 1). */
static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

static __forceinline void Countdown(float *timer, float dt)
{
    float remaining = *timer - dt;

    *timer = -remaining >= 0.0f ? 0.0f : remaining;
}

/* Toggles the light after random on and off times and passes the state on to the light. */
void fn_8234B238(Blinker_8234B238 *self, float dt)
{

    if (self->timer.bits != 0) {
        Countdown(&self->timer.seconds, dt);
        if (self->timer.seconds == 0.0f) {
            if (self->on != 0) {
                self->timer.seconds = RandomUnit() * 1.5f + 1.5f;
            } else {
                self->timer.seconds = RandomUnit() * 0.1f + 0.1f;
            }
            self->on ^= 1;
        }
    }
    if (self->light != 0) {
        self->light->enabled = self->on != 0 && self->active != 0;
    }
}
