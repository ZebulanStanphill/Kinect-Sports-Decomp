typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Input_824F8890 {
    char pad00[0x44];
    int active; /* 0x44 */
    char pad48[0x50 - 0x48];
    __vector4 value; /* 0x50 */
} Input_824F8890;

typedef struct Stop_824F8890 {
    float angle; /* 0x00 */
    float value; /* 0x04 */
    char pad08[8];
} Stop_824F8890;

typedef struct Lever_824F8890 {
    char pad000[0x70];
    int state; /* 0x070 */
    char pad074[0x218 - 0x74];
    float angle;        /* 0x218 */
    float value;        /* 0x21c */
    float velocity;     /* 0x220 */
    float sideVelocity; /* 0x224 */
    char pad228[0x2b8 - 0x228];
    Stop_824F8890 stops[2]; /* 0x2b8 */
    int stop;               /* 0x2d8 */
    float valueBase;        /* 0x2dc */
    char pad2e0[0x300 - 0x2e0];
    Input_824F8890 *inputA; /* 0x300 */
    Input_824F8890 *inputB; /* 0x304 */
    unsigned int nameA;     /* 0x308 */
    unsigned int nameB;     /* 0x30c */
} Lever_824F8890;

typedef struct Tuning_824F8890 {
    float gain;     /* 0x00 */
    float maxSpeed; /* 0x04 */
    float unk08[2];
    float restSpeed; /* 0x10 */
    float tolerance; /* 0x14 */
    float unk18[2];
    float damping; /* 0x20 */
} Tuning_824F8890;

extern Tuning_824F8890 lbl_831D42F8;

extern unsigned int fn_82F4EC30(int index);
extern Input_824F8890 *fn_82F53418(unsigned int manager, unsigned int *name, int create);
extern void fn_824FA188(Lever_824F8890 *self, int state);
extern float fn_824FA0F8(Lever_824F8890 *self);
extern int fn_8255A780(float a, float b, float tolerance);

static __forceinline float Clamp(float v, float lo, float hi)
{
    v = v - lo >= 0.0f ? v : lo;
    return v - hi >= 0.0f ? hi : v;
}

void fn_824F8890(Lever_824F8890 *self)
{
    Input_824F8890 *input;
    Input_824F8890 *found;
    int activeA;
    int activeB;
    __vector4 a;
    __vector4 b;
    unsigned int manager;
    float value;
    float velocity;
    float angle;
    Stop_824F8890 *stop;

    if (self->inputA == 0) {
        manager = fn_82F4EC30(0);
        found = fn_82F53418(manager, &self->nameA, 1);
        input = 0;
        if (found != 0) {
            input = found;
        }
        self->inputA = input;
    }
    if (self->inputB == 0) {
        manager = fn_82F4EC30(0);
        found = fn_82F53418(manager, &self->nameB, 1);
        input = 0;
        if (found != 0) {
            input = found;
        }
        self->inputB = input;
    }
    activeA = self->inputA->active;
    a = self->inputA->value;
    b = self->inputB->value;
    activeB = self->inputB->active;
    if (activeA != 0) {
        if (activeB != 0) {
            self->velocity = 0.0f;
        } else if (a.vector4_f32[0] != 0.0f) {
            self->velocity = -(lbl_831D42F8.gain * a.vector4_f32[0]);
            self->sideVelocity = lbl_831D42F8.gain * a.vector4_f32[1];
            fn_824FA188(self, 2);
        }
    } else if (activeB != 0 && b.vector4_f32[0] != 0.0f) {
        self->velocity = -(lbl_831D42F8.gain * b.vector4_f32[0]);
        self->sideVelocity = lbl_831D42F8.gain * b.vector4_f32[1];
        fn_824FA188(self, 2);
    }
    self->velocity = Clamp(self->velocity, -lbl_831D42F8.maxSpeed, lbl_831D42F8.maxSpeed);
    self->sideVelocity = Clamp(self->velocity, -lbl_831D42F8.maxSpeed, lbl_831D42F8.maxSpeed);
    value = fn_824FA0F8(self);
    self->value = value;
    switch (self->state) {
    case 3:
        stop = &self->stops[self->stop];
        velocity = self->velocity;
        self->angle = velocity + self->angle;
        if ((self->velocity > 0.0f && self->angle > stop->angle) ||
            (velocity < 0.0f && self->angle < stop->angle)) {
            self->angle = stop->angle;
            self->velocity = 0.0f;
        }
        if (fn_8255A780(value, stop->value, lbl_831D42F8.tolerance + 0.1f) != 0) {
            if (self->velocity == 0.0f) {
                fn_824FA188(self, 1);
            }
        } else {
            self->value = self->valueBase + value;
        }
        break;
    case 2:
        self->velocity = self->velocity * lbl_831D42F8.damping;
        self->angle = self->velocity + self->angle;
        if (self->angle > 3.1415927f) {
            self->angle = self->angle - 6.2831855f;
        } else if (self->angle < -3.1415927f) {
            self->angle = self->angle + 6.2831855f;
        }
        if (self->velocity >= -lbl_831D42F8.restSpeed && self->velocity < lbl_831D42F8.restSpeed) {
            fn_824FA188(self, 3);
        }
        break;
    }
}
