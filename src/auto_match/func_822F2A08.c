typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Player_822F2A08 {
    char pad0[0x80];
    __vector4 position; /* 0x80 */
    char pad90[0x200];
    __vector4 aim; /* 0x290 */
} Player_822F2A08;

typedef struct Teams_822F2A08 {
    void **teams; /* 0x00 */
    char pad4[0xC];
    int current; /* 0x10 */
} Teams_822F2A08;

typedef struct Round_822F2A08 {
    char pad0[0x1C];
    Teams_822F2A08 *teams; /* 0x1c */
    char pad20[8];
    unsigned int side; /* 0x28 */
    int facingRight;   /* 0x2c */
    char pad30[0x50];
    __vector4 ball; /* 0x80 */
} Round_822F2A08;

typedef struct Kick_822F2A08 {
    char pad0[0xC];
    Round_822F2A08 *round; /* 0xc */
} Kick_822F2A08;

typedef struct Tuning_822F2A08 {
    float curve;     /* 0x0 */
    float threshold; /* 0x4 */
} Tuning_822F2A08;

extern Tuning_822F2A08 lbl_831CCF70;

extern double fabs(double value);
extern Player_822F2A08 *fn_822ABA88(void *team, unsigned int index);

static __forceinline __vector4 ToLocal(Round_822F2A08 *round, __vector4 v)
{
    if (round->facingRight == 0) {
        v.vector4_f32[0] *= -1.0f;
        v.vector4_f32[2] *= -1.0f;
    }
    return v;
}

static __forceinline float Sign(float x)
{
    return x >= 0.0f ? 1.0f : -1.0f;
}

float fn_822F2A08(Kick_822F2A08 *self)
{
    __vector4 ball;
    __vector4 aim;
    __vector4 target;
    Teams_822F2A08 *teams;
    Round_822F2A08 *round;

    ball = ToLocal(self->round, self->round->ball);
    round = self->round;
    aim = fn_822ABA88(round->teams->teams[round->teams->current], round->side ^ 1)->aim;
    target =
        ToLocal(round, fn_822ABA88(round->teams->teams[round->teams->current], round->side ^ 1)->position);
    aim = ToLocal(round, aim);
    if (Sign(ball.vector4_f32[0]) == Sign(aim.vector4_f32[0]) &&
        (float)fabs(aim.vector4_f32[0]) > lbl_831CCF70.threshold)
        return -(Sign(target.vector4_f32[0]) * lbl_831CCF70.curve);
    if (ball.vector4_f32[0] > target.vector4_f32[0])
        return lbl_831CCF70.curve;
    return -lbl_831CCF70.curve;
}
