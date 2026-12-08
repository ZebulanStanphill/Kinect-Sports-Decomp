typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

extern const __vector4 lbl_82132D10;    /* 1.0 */
extern const __vector4 lbl_8209AB20;    /* sign mask */

typedef struct Rotation_830A5EA8 {
    __vector4 col[3];
} Rotation_830A5EA8;

typedef struct Accumulator_830A5EA8 {
    char pad0[0x30];
    __vector4 invMasses;            /* 0x30 */
    __vector4 center;               /* 0x40 */
    Rotation_830A5EA8 rotation;     /* 0x50 */
} Accumulator_830A5EA8;

typedef struct QueryIn_830A5EA8 {
    char pad0[0x4];
    float tau;                          /* 0x04 */
    float damping;                      /* 0x08 */
    char padC[0x24];
    const Accumulator_830A5EA8 *bodyA;  /* 0x30 */
    const Accumulator_830A5EA8 *bodyB;  /* 0x34 */
} QueryIn_830A5EA8;

typedef struct Jacobian_830A5EA8 {
    __vector4 angular[2];   /* 0x00 */
    float rhs;              /* 0x20 */
    char pad24[0xc];
} Jacobian_830A5EA8;

typedef struct Error_830A5EA8 {
    float min;
    float value;
} Error_830A5EA8;

typedef struct Atom_830A5EA8 {
    const __vector4 *axes;          /* 0x0 */
    const Error_830A5EA8 *errors;   /* 0x4 */
    float strength;                 /* 0x8 */
    int count;                      /* 0xc */
} Atom_830A5EA8;

typedef struct Out_830A5EA8 {
    Jacobian_830A5EA8 *schema;
} Out_830A5EA8;

static __forceinline void SetRotatedDir(__vector4 *out, const Rotation_830A5EA8 *r, __vector4 v)
{
    __vector4 t;

    t = __vmulfp(r->col[0], __vspltw(v, 0));
    t = __vmaddfp(r->col[1], __vspltw(v, 1), t);
    *out = __vmaddfp(r->col[2], __vspltw(v, 2), t);
}

void fn_830A5EA8(const Atom_830A5EA8 *atom, const QueryIn_830A5EA8 *in, Out_830A5EA8 *out)
{
    const __vector4 *axis = atom->axes;
    const Error_830A5EA8 *error = atom->errors;
    Jacobian_830A5EA8 *jac = out->schema;
    int i;

    for (i = atom->count - 1; i >= 0; i--, axis++, error++, jac++) {
        const Accumulator_830A5EA8 *bodyB = in->bodyB;
        const Accumulator_830A5EA8 *bodyA = in->bodyA;
        __vector4 a = *axis;
        __vector4 n = __vxor(a, lbl_8209AB20);
        __vector4 a0, a1, sum;
        float diag;

        SetRotatedDir(&jac->angular[0], &bodyA->rotation, a);
        SetRotatedDir(&jac->angular[1], &bodyB->rotation, n);
        a0 = __vmulfp(jac->angular[0], jac->angular[0]);
        a1 = __vmulfp(jac->angular[1], jac->angular[1]);
        a1 = __vmulfp(a1, bodyB->invMasses);
        sum = __vmaddfp(a0, bodyA->invMasses, a1);
        __stvewx(__vmsum3fp(sum, lbl_82132D10), &diag, 0);
        jac->angular[0].vector4_f32[3] = 1.0f / (diag + 1.1920929e-07f);
        jac->angular[1].vector4_f32[3] = error->value * in->damping;
        {
            float k = atom->strength;
            jac->rhs = k * in->tau;
        }
        ((unsigned char *)jac)[3] = 0xe;
    }
    out->schema = jac;
}
