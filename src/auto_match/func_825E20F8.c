typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

extern double sqrt(double value);

typedef struct Frame_825E20F8 {
    __vector4 position;        /* 0x00 */
    __vector4 velocity;        /* 0x10 */
    __vector4 rotation;        /* 0x20 */
    __vector4 targetRotation;  /* 0x30 */
    __vector4 angularVelocity; /* 0x40 */
} Frame_825E20F8;

typedef struct Solver_825E20F8 {
    char pad0[0x10];
} Solver_825E20F8;

typedef struct Character_825E20F8 {
    char pad0[0x1c0];
    int attached; /* 0x1c0 */
    char pad1c4[0x5c];
    int mode; /* 0x220 */
    char pad224[0x1c];
    char pose[0x50];          /* 0x240 */
    __vector4 anchorPosition; /* 0x290 */
    __vector4 anchorRotation; /* 0x2a0 */
    char pad2b0[0x60];
    unsigned int flags; /* 0x310 */
    int grounded;       /* 0x314 */
    char pad318[0xd8];
    Frame_825E20F8 frame; /* 0x3f0 */
    char pad440[0x8];
    float lean;    /* 0x448 */
    float heading; /* 0x44c */
    char pad450[0x10];
    Solver_825E20F8 solver; /* 0x460 */
} Character_825E20F8;

typedef struct State_825E20F8 {
    char pad0[0x34];
    float speed; /* 0x34 */
    float turn;  /* 0x38 */
    char pad3c[0x5c];
    int frozen; /* 0x98 */
    char pad9c[0x38];
    int crouching; /* 0xd4 */
    char padd8[0x8];
    int riding; /* 0xe0 */
} State_825E20F8;

typedef struct Sample_825E20F8 {
    char pad0[0x18];
    float x; /* 0x18 */
    float y; /* 0x1c */
    char pad20[0x8];
} Sample_825E20F8;

typedef struct History_825E20F8 {
    int current;                /* 0x00 */
    Sample_825E20F8 samples[1]; /* 0x04 */
} History_825E20F8;

typedef struct Input_825E20F8 {
    char pad0[0x10];
    History_825E20F8 history; /* 0x10 */
} Input_825E20F8;

typedef struct Settings_825E20F8 {
    char pad0[0x1c];
    void *replay; /* 0x1c */
} Settings_825E20F8;

extern char lbl_831BF528[];
extern Settings_825E20F8 lbl_8326B4BC;

extern void fn_8261E600(Character_825E20F8 *self, void *table);
extern void fn_8255CFD0(void *skeleton, void *pose);
extern void fn_825E2870(State_825E20F8 *state, Character_825E20F8 *self, Input_825E20F8 *input, float dt,
                        void *world, Solver_825E20F8 *solver, Frame_825E20F8 *frame,
                        __vector4 *targetRotation, void *skeleton, float *outA, float *outB);
extern __vector4 fn_8261DCB8(__vector4 position, __vector4 targetRotation);
extern void fn_8261E158(Character_825E20F8 *self, float *heading, float *lean, unsigned int limited,
                        Input_825E20F8 *input, float dt, float limit, float rate, float range);
extern void fn_825E34E8(Character_825E20F8 *self, State_825E20F8 *state, void *skeleton,
                        Input_825E20F8 *input, float dt);
extern float fn_8261FD18(Input_825E20F8 *input);
extern void fn_82620420(Solver_825E20F8 *solver, Frame_825E20F8 *frame, void *world, void *skeleton, float dt,
                        int flags);
extern void fn_82620720(Solver_825E20F8 *solver, Frame_825E20F8 *frame, float dt);
extern float fn_82809D40(float y, float x);
extern float fn_825E2618(Character_825E20F8 *self, Input_825E20F8 *input, void *skeleton, float angle,
                         float speed, float turn);
extern void fn_825E2E40(Solver_825E20F8 *solver, Frame_825E20F8 *frame, float angle);

/* Converts a rotation quaternion to Euler angles and returns the Z angle. */
static __forceinline float AngleZ(__vector4 q)
{
    float x2 = q.vector4_f32[0] * 2.0f;
    float y2 = q.vector4_f32[1] * 2.0f;
    float z2 = q.vector4_f32[2] * 2.0f;
    float wz = q.vector4_f32[3] * z2;
    float xx = q.vector4_f32[0] * x2;
    float xy = q.vector4_f32[0] * y2;
    float xz = q.vector4_f32[0] * z2;
    float yy = q.vector4_f32[1] * y2;
    float yz = q.vector4_f32[1] * z2;
    float zz = q.vector4_f32[2] * z2;
    float wx = q.vector4_f32[3] * x2;
    float wy = q.vector4_f32[3] * y2;
    float m00 = 1.0f - (yy + zz);
    float m01 = xy + wz;
    float m10 = xy - wz;
    float m11 = 1.0f - (xx + zz);
    float m20 = xz + wy;
    float m21 = yz - wx;
    float m22 = 1.0f - (xx + yy);
    float cosY = (float)sqrt(m22 * m22 + m20 * m20);
    float angleX;
    float angleY;
    float angleZ;

    if (cosY > 1.0e-06f) {
        angleX = fn_82809D40(m01, m11);
        angleY = fn_82809D40(-m21, cosY);
        angleZ = fn_82809D40(m20, m22);
    } else {
        angleX = fn_82809D40(-m10, m00);
        angleY = fn_82809D40(-m21, cosY);
        angleZ = 0.0f;
    }
    return angleZ;
}

static __forceinline float CurrentY(History_825E20F8 *history)
{
    return history->samples[history->current].y;
}

static __forceinline float StickY(Input_825E20F8 *input)
{
    if (lbl_8326B4BC.replay == 0)
        return CurrentY(&input->history);
    return 0.0f;
}

static __forceinline __vector4 *FramePosition(Character_825E20F8 *self)
{
    return &self->frame.position;
}

static __forceinline int IsClimbing(Character_825E20F8 *self)
{
    return self->mode == 2;
}

void fn_825E20F8(State_825E20F8 *state, Character_825E20F8 *self, Input_825E20F8 *input, float dt,
                 void *world, void *skeleton)
{
    float outA = 0.0f;
    float outB = 0.0f;
    unsigned int flags;
    unsigned int limited;
    int anchored;
    __vector4 zero;
    __vector4 result;

    fn_8261E600(self, lbl_831BF528);
    fn_8255CFD0(skeleton, self->pose);
    if (state->riding == 0 && (self->grounded == 0 || state->speed != 1.0f))
        fn_825E2870(state, self, input, dt, world, &self->solver, &self->frame, &self->frame.targetRotation,
                    skeleton, &outA, &outB);
    if (self->attached != 0 && state->riding == 0) {
        zero = __VMXGetReg(77);
        self->frame.velocity = zero;
        self->frame.angularVelocity = __VMXGetReg(77);
        self->frame.rotation = fn_8261DCB8(*FramePosition(self), self->frame.targetRotation);
        return;
    }
    flags = self->flags;
    if ((flags & 0x100) != 0)
        anchored = 1;
    else
        anchored = self->mode == 2;
    if (anchored) {
        *FramePosition(self) = self->anchorPosition;
        limited = flags & 0x20;
        fn_8261E158(self, &self->heading, &self->lean, limited, input, dt, limited ? 55.0f : 0.0f, 45.0f,
                    160.0f);
        self->frame.rotation = self->anchorRotation;
        return;
    }
    if (state->riding != 0) {
        fn_825E34E8(self, state, skeleton, input, dt);
        return;
    }
    if (self->grounded != 0 && state->speed == 1.0f) {
        if (input != 0 && (fn_8261FD18(input), StickY(input) < -0.4f))
            state->crouching = 1;
        else
            state->crouching = 0;
        return;
    }
    fn_82620420(&self->solver, &self->frame, world, skeleton, dt, 0);
    fn_82620720(&self->solver, &self->frame, dt);
    if (state->frozen == 0) {
        fn_825E2E40(
            &self->solver, &self->frame,
            fn_825E2618(self, input, skeleton, AngleZ(self->frame.rotation), state->speed, state->turn));
        self->frame.position = result;
    }
}
