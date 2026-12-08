typedef union Timer_822A2C28 {
    float value;
    unsigned int bits;
} Timer_822A2C28;

typedef struct Step_822A2C28 {
    int id;
    float delay;
} Step_822A2C28;

typedef struct Steps_822A2C28 {
    Step_822A2C28 *first;
    Step_822A2C28 *last;
    Step_822A2C28 *end;
    void *allocator;
} Steps_822A2C28;

typedef struct Sequence_822A2C28 Sequence_822A2C28;

struct Sequence_822A2C28 {
    int state; /* 0x000 */
    char pad4[0x18 - 0x4];
    Timer_822A2C28 introTimer; /* 0x018 */
    char pad1c[0x21c - 0x1c];
    Timer_822A2C28 stepTimer; /* 0x21c */
    char pad220[0x224 - 0x220];
    Steps_822A2C28 steps[8]; /* 0x224 */
    unsigned int index;      /* 0x2a4 */
    int triggered;           /* 0x2a8 */
};

extern float lbl_831CE850;

extern void fn_822A2FE8(Sequence_822A2C28 *self);

static __forceinline int CountDown(Timer_822A2C28 *timer, float dt)
{
    float value = timer->value - dt;

    value = -value >= 0.0f ? 0.0f : value;
    timer->value = value;
    return value == 0.0f;
}

static __forceinline unsigned int Size(Steps_822A2C28 *steps)
{
    return steps->last - steps->first;
}

void fn_822A2C28(Sequence_822A2C28 *self, float dt)
{
    float delay;
    Steps_822A2C28 *steps;

    self->triggered = 0;
    switch (self->state) {
    case 1:
        if (self->introTimer.bits != 0) {
            if (CountDown(&self->introTimer, dt)) {
                fn_822A2FE8(self);
                self->triggered = 1;
                self->introTimer.value = lbl_831CE850;
            }
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        if (self->stepTimer.bits != 0) {
            if (CountDown(&self->stepTimer, dt)) {
                steps = &self->steps[self->state];
                if (Size(&self->steps[self->state]) > 1) {
                    self->index = (self->index + 1) % Size(steps);
                    delay = 0.0f;
                    switch (self->state) {
                    case 2:
                        delay = steps->first[self->index].delay;
                        break;
                    case 3:
                        delay = steps->first[self->index].delay;
                        break;
                    case 4:
                        delay = steps->first[self->index].delay;
                        break;
                    case 5:
                        delay = steps->first[self->index].delay;
                        break;
                    case 6:
                        delay = steps->first[self->index].delay;
                        break;
                    case 7:
                        delay = steps->first[self->index].delay;
                        break;
                    }
                    self->stepTimer.value = delay;
                    self->triggered = 1;
                }
            }
        }
        break;
    }
}
