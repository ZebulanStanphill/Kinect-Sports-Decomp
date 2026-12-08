typedef struct Body_825DEE10 {
    char pad0[0x40];
    float velocityX; /* 0x40 */
    float pad44;
    float velocityZ; /* 0x48 */
    char pad4C[4];
    float spin;          /* 0x50 */
    float targetHeading; /* 0x54 */
    char pad58[0x38];
    float heading; /* 0x90 */
    float pad94;
    float moveHeading; /* 0x98 */
    char pad9C[4];
    float speed;    /* 0xa0 */
    float distance; /* 0xa4 */
} Body_825DEE10;

typedef struct Team_825DEE10 {
    char pad0[0x34];
    float heading; /* 0x34 */
} Team_825DEE10;

typedef struct Input_825DEE10 {
    char pad0[0x81];
    unsigned char turning; /* 0x81 */
    char pad82[0xA];
    int locked; /* 0x8c */
} Input_825DEE10;

typedef struct State_825DEE10 {
    char pad0[0x24];
    int finished; /* 0x24 */
} State_825DEE10;

typedef struct Timers_825DEE10 {
    char pad0[0x38];
    float aligned; /* 0x38 */
    char pad3C[0x10];
    float turn; /* 0x4c */
} Timers_825DEE10;

typedef struct Steering_825DEE10 {
    Body_825DEE10 *body; /* 0x00 */
    Team_825DEE10 *team; /* 0x04 */
    char pad8[0x18];
    Input_825DEE10 *input; /* 0x20 */
    char pad24[0x18];
    State_825DEE10 *state;   /* 0x3c */
    Timers_825DEE10 *timers; /* 0x40 */
} Steering_825DEE10;

extern float lbl_831E4E38;

#include <math.h>
extern double __fctid(double);
extern double __fcfid(double);
extern int fn_8255A780(float a, float b, float tolerance);

/* Wraps an angle into one turn. */
static __forceinline float WrapAngle(float angle)
{
    double turns = (float)(angle * 0.15915494f);

    return (float)((turns - (float)__fcfid(__fctid(turns))) * 6.2831855f);
}

int fn_825DEE10(Steering_825DEE10 *self, float turn, float dt)
{
    Body_825DEE10 *body;
    float speed;
    int facing;
    int turning;
    int aligned;
    float heading;
    float tolerance;
    float remaining;

    body = self->body;
    speed = (float)sqrt(body->velocityX * body->velocityX + body->velocityZ * body->velocityZ);
    if (self->state->finished != 0)
        return 1;
    tolerance = lbl_831E4E38;
    facing = fn_8255A780(fabsf(body->spin), tolerance, 0.15f);
    remaining = self->timers->turn - dt;
    self->timers->turn = remaining >= 0.0f ? self->timers->turn - dt : 0.0f;
    if ((self->body->speed > 1.5f || (float)fabs(turn) > 0.1f) && self->input->locked == 0)
        self->timers->turn = 0.0f;
    turning = self->input->turning != 0 || self->timers->turn > 0.0f;
    heading = self->body->heading;
    if (facing)
        self->timers->aligned += dt;
    else
        self->timers->aligned = 0.0f;
    if (self->timers->aligned > 3.0f && speed > 1.5f)
        heading = self->body->moveHeading;
    body = self->body;
    aligned = fn_8255A780(body->heading, body->moveHeading, tolerance) &&
              !fn_8255A780(body->targetHeading, body->heading, tolerance) && speed > 1.5f;
    if (!facing && !aligned)
        heading = body->targetHeading;
    else if (!turning) {
        if (body->distance > 2.0f)
            heading = body->moveHeading;
        else
            heading = self->team->heading;
    }
    body->heading = WrapAngle(heading);
    return turning;
}
