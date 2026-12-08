typedef struct Body_824602A0 {
    int reserved00;
    float position; /* 0x04 */
    char reserved08[0x118];
    float target; /* 0x120 */
} Body_824602A0;

typedef struct State_824602A0 {
    char reserved00[0x34];
    int active; /* 0x34 */
    char reserved38[0x3c];
    int ready; /* 0x74 */
} State_824602A0;

typedef struct Mover_824602A0 {
    char reserved00[0x3c];
    Body_824602A0 *body; /* 0x3c */
    char reserved40[0x10];
    State_824602A0 *state; /* 0x50 */
    char reserved54[0x20];
    float upDelay; /* 0x74 */
    float upTime;  /* 0x78 */
    int movingUp;  /* 0x7c */
    char reserved80[4];
    float downDelay; /* 0x84 */
    float downTime;  /* 0x88 */
    int movingDown;  /* 0x8c */
} Mover_824602A0;

extern float lbl_831C6E2C[];

void fn_824602A0(Mover_824602A0 *self)
{
    float target;
    float position;
    float delay;
    float tolerance;
    float time;

    if (self->state->active == 0) {
        return;
    }
    if (self->state->ready == 0) {
        return;
    }
    tolerance = 0.1f;
    target = self->body->target;
    position = self->body->position;
    if (position < target - tolerance || position > target + tolerance) {
        delay = lbl_831C6E2C[8];
        if (position > target) {
            self->movingUp = 1;
            self->movingDown = 0;
        } else {
            self->movingDown = 1;
            self->movingUp = 0;
        }
    } else {
        self->movingUp = 1;
        self->movingDown = 1;
        delay = lbl_831C6E2C[8];
    }
    self->downDelay = delay;
    self->upDelay = delay;
    time = 0.003f;
    self->downTime = time;
    self->upTime = time;
}
