typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float values[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 value, int component);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vcmpbfpR(__vector4 a, __vector4 b, unsigned int *condition);
__vector4 __VMXGetReg(int reg);

typedef struct Mover_822E5640 {
    char padding[0x10];
    __vector4 velocity; /* 0x10 */
} Mover_822E5640;

typedef struct Body_822E5640 {
    char padding[0x50];
    Mover_822E5640 mover; /* 0x50 */
} Body_822E5640;

typedef struct Mode_822E5640 {
    char padding[0x18];
    unsigned int kind; /* 0x18 */
} Mode_822E5640;

typedef struct Target_822E5640 {
    char padding[0x2c];
    int facing; /* 0x2c */
    char padding30[0x50];
    __vector4 goal; /* 0x80 */
    char padding90[0x30];
    char path[0x50];     /* 0xc0 */
    Mode_822E5640 *mode; /* 0x110 */
    Body_822E5640 *body; /* 0x114 */
    char padding118[0x178];
    __vector4 position; /* 0x290 */
    int unused;
    int state; /* 0x2a4 */
} Target_822E5640;

extern const float lbl_821911C8[33];
extern int fn_822E5C90(Target_822E5640 *target);
extern void fn_822C6D68(Mover_822E5640 *mover, __vector4 *goal, void *path, __vector4 position);

static __forceinline __vector4 Replicate_822E5640(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

void fn_822E5640(Target_822E5640 *self)
{
    Mover_822E5640 *mover;
    __vector4 *position;
    __vector4 delta;
    __vector4 tolerance;
    __vector4 velocity;
    unsigned int condition;

    if (self->state == 0) {
        position = &self->position;
        delta = __vsubfp(self->goal, *position);
        tolerance = Replicate_822E5640(lbl_821911C8[12]);
        condition = 0;
        delta = __vrlimi(delta, tolerance, 1, 0);
        __vcmpbfpR(delta, tolerance, &condition);
        if ((condition & 0x20) == 0x20) {
            self->state = 1;
        } else {
            mover = &self->body->mover;
            if (fn_822E5C90(self) != 0 && self->mode->kind != 2) {
                if (self->facing != 0) {
                    velocity = __VMXGetReg(71);
                } else {
                    velocity = __VMXGetReg(68);
                }
                mover->velocity = velocity;
            } else {
                fn_822C6D68(mover, &self->goal, self->path, *position);
            }
        }
    }
}
