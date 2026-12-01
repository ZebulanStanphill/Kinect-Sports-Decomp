/* Starts the animation that belongs to a spectator's new mode and records the mode. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);

typedef struct Vec3_82266628 {
    float x;
    float y;
    float z;
} Vec3_82266628;

typedef struct Model_82266628 {
    char pad000[0x19c];
    int moving; /* 0x19c */
} Model_82266628;

typedef struct Self_82266628 {
    char pad000[0x44];
    int row; /* 0x44 */
    char pad048[0x8];
    __vector4 position; /* 0x50 */
    float heading;      /* 0x60 */
    char pad064[0x1c];
    __vector4 seat; /* 0x80 */
    __vector4 exit; /* 0x90 */
    char pad0a0[0x3c];
    Model_82266628 *model; /* 0xdc */
    void *effect;          /* 0xe0 */
    char pad0e4[0x18];
    float delay; /* 0xfc */
    char pad100[0x42c];
    int mode;       /* 0x52c */
    float idleTime; /* 0x530 */
    float facing;   /* 0x534 */
} Self_82266628;

extern int fn_82559FF0(__vector4 direction, float *angle);
extern void fn_8252A1B0(Model_82266628 *model, Vec3_82266628 *rotation, int flag);
extern void fn_825327A8(Model_82266628 *model, const char *name);
extern void fn_8252D970(Model_82266628 *model, float position);
extern void fn_82529320(void *effect, int flag);
extern unsigned int lbl_83265A28;
extern float lbl_831DF1B0;
/* The idle animation names. symbols.txt has no symbol here yet: the table is the last 0x30 bytes
   of lbl_831CEF7C (lbl_831CEF7C+0x344), and the original's relocation carries that addend, which
   only a symbol of its own reproduces. The index is negative because lbl_831DF1B0 is -10.0f. */
extern const char *lbl_831CF2C0[12];

static __forceinline float Random(void)
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - 1.0f;
}

static __forceinline Vec3_82266628 MakeVec3(float x, float y, float z)
{
    Vec3_82266628 v;

    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

void fn_82266628(Self_82266628 *self, int mode, int action)
{
    switch (action) {
    default:
        __assume(0);
    case 0:
        self->delay = (6.0f - (float)self->row) * 0.3f;
        break;
    case 1:
        self->model->moving = 1;
        if (fn_82559FF0(__vsubfp(self->position, self->seat), &self->facing) != 0) {
            Vec3_82266628 rotation = MakeVec3(0.0f, self->facing, 0.0f);

            fn_8252A1B0(self->model, &rotation, 0);
        }
        fn_825327A8(self->model, "jog");
        break;
    case 2: {
        float time;
        float heading;

        self->model->moving = 0;
        time = Random() * 20.0f + 10.0f;
        heading = self->heading;
        {
            Vec3_82266628 rotation = MakeVec3(0.0f, heading, 0.0f);

            self->facing = heading;
            self->idleTime = time;
            fn_8252A1B0(self->model, &rotation, 0);
        }
        fn_825327A8(self->model, "idle1");
        if (self->mode == 2 || self->mode == 0) {
            fn_8252D970(self->model, Random());
        }
        break;
    }
    case 3:
        fn_825327A8(self->model, lbl_831CF2C0[-(int)(Random() * lbl_831DF1B0)]);
        break;
    case 4:
        break;
    case 5:
        self->delay = (5.0f - (float)self->row) * 0.2f;
        break;
    case 6:
        self->model->moving = 1;
        if (fn_82559FF0(__vsubfp(self->exit, self->position), &self->facing) != 0) {
            Vec3_82266628 rotation = MakeVec3(0.0f, self->facing, 0.0f);

            fn_8252A1B0(self->model, &rotation, 0);
        }
        fn_825327A8(self->model, "jog");
        if (self->effect != 0) {
            fn_82529320(self->effect, 0);
            self->effect = 0;
        }
        break;
    case 7:
        break;
    case 8:
        self->model->moving = 1;
        fn_825327A8(self->model, "stepforward");
        break;
    case 9:
        self->model->moving = 1;
        fn_825327A8(self->model, "stepback");
        break;
    }
    self->mode = mode;
}
