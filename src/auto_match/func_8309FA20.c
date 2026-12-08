typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

extern const __vector4 lbl_8209AB20;
extern const __vector4 lbl_82132D10;

typedef struct Rotation_8309FA20 {
    __vector4 col[3];
} Rotation_8309FA20;

typedef struct Accumulator_8309FA20 {
    char pad0[0x30];
    __vector4 invMasses;            /* 0x30 */
    char pad40[0x10];
    Rotation_8309FA20 rotation;     /* 0x50 */
} Accumulator_8309FA20;

typedef struct QueryIn_8309FA20 {
    char pad0[0x8];
    float tau;                          /* 0x08 */
    char padc[0x24];
    const Accumulator_8309FA20 *bodyA;  /* 0x30 */
    const Accumulator_8309FA20 *bodyB;  /* 0x34 */
} QueryIn_8309FA20;

typedef struct Info_8309FA20 {
    __vector4 axis;         /* 0x00 */
    float error[3];         /* 0x10 */
    float strength;         /* 0x1c */
} Info_8309FA20;

typedef struct Jacobian_8309FA20 {
    __vector4 angular[2];   /* 0x00 */
    float rhs[2];           /* 0x20 */
    float strength;         /* 0x28 */
    int pad2c;
} Jacobian_8309FA20;

typedef struct Out_8309FA20 {
    Jacobian_8309FA20 *jacobians;
} Out_8309FA20;

static __forceinline void SetRotatedDir(__vector4 *out, const Rotation_8309FA20 *r, __vector4 v)
{
    __vector4 t;

    t = __vmulfp(r->col[0], __vspltw(v, 0));
    t = __vmaddfp(r->col[1], __vspltw(v, 1), t);
    *out = __vmaddfp(r->col[2], __vspltw(v, 2), t);
}

void fn_8309FA20(const Info_8309FA20 *info, const QueryIn_8309FA20 *in, Out_8309FA20 *out)
{
    const Accumulator_8309FA20 *bodyA = in->bodyA;
    const Accumulator_8309FA20 *bodyB = in->bodyB;
    Jacobian_8309FA20 *jac = out->jacobians;
    __vector4 dir, neg, a0, a1, sum;
    float diag, strength, k, e0, e1, e2;

    strength = info->strength;
    dir = info->axis;
    neg = __vxor(dir, lbl_8209AB20);
    SetRotatedDir(&jac->angular[0], &bodyA->rotation, dir);
    SetRotatedDir(&jac->angular[1], &bodyB->rotation, neg);
    a0 = __vmulfp(jac->angular[0], jac->angular[0]);
    a1 = __vmulfp(jac->angular[1], jac->angular[1]);
    a1 = __vmulfp(a1, bodyB->invMasses);
    sum = __vmaddfp(a0, bodyA->invMasses, a1);
    __stvewx(__vmsum3fp(sum, lbl_82132D10), &diag, 0);
    jac->angular[0].vector4_f32[3] = strength / (diag + 1.1920929e-07f);
    k = -in->tau;
    e0 = info->error[0] * k;
    e1 = info->error[1] * k;
    e2 = info->error[2] * k;
    jac->angular[1].vector4_f32[3] = e2;
    jac = out->jacobians;
    jac->rhs[0] = e0 * strength;
    jac->rhs[1] = e1 * strength;
    jac->strength = strength;
    out->jacobians = jac + 1;
    ((unsigned char *)jac)[3] = 13;
}
