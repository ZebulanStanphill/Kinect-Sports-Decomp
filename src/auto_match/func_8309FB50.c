/* Havok 2-angular jacobian: angular[0] = rotA * axis, angular[1] = rotB * -axis, then
   angular[0].w = 1 / (dot3(ang0^2 * invMassA + ang1^2 * invMassB, 1) + FLT_EPSILON), also returned in *out.
   lbl_8209AB20 is the sign mask, lbl_82132D10 Havok's one vector. */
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

typedef struct Rotation_8309FB50 {
    __vector4 col[3];
} Rotation_8309FB50;

typedef struct Accumulator_8309FB50 {
    char pad0[0x30];
    __vector4 invMasses;            /* 0x30 */
    char pad40[0x10];
    Rotation_8309FB50 rotation;     /* 0x50 */
} Accumulator_8309FB50;

typedef struct QueryIn_8309FB50 {
    char pad0[0x30];
    const Accumulator_8309FB50 *bodyA;  /* 0x30 */
    const Accumulator_8309FB50 *bodyB;  /* 0x34 */
} QueryIn_8309FB50;

typedef struct Jacobian_8309FB50 {
    __vector4 angular[2];
} Jacobian_8309FB50;

static __forceinline void SetRotatedDir(__vector4 *out, const Rotation_8309FB50 *r, __vector4 v)
{
    __vector4 t;

    t = __vmulfp(r->col[0], __vspltw(v, 0));
    t = __vmaddfp(r->col[1], __vspltw(v, 1), t);
    *out = __vmaddfp(r->col[2], __vspltw(v, 2), t);
}

void fn_8309FB50(const __vector4 *axis, const QueryIn_8309FB50 *in, Jacobian_8309FB50 *jac, float *out)
{
    const Accumulator_8309FB50 *bodyA = in->bodyA;
    const Accumulator_8309FB50 *bodyB = in->bodyB;
    __vector4 dir, neg, a0, a1, sum;
    float diag, inv;

    dir = *axis;
    neg = __vxor(dir, lbl_8209AB20);
    SetRotatedDir(&jac->angular[0], &bodyA->rotation, dir);
    SetRotatedDir(&jac->angular[1], &bodyB->rotation, neg);
    a0 = __vmulfp(jac->angular[0], jac->angular[0]);
    a1 = __vmulfp(jac->angular[1], jac->angular[1]);
    a1 = __vmulfp(a1, bodyB->invMasses);
    sum = __vmaddfp(a0, bodyA->invMasses, a1);
    __stvewx(__vmsum3fp(sum, lbl_82132D10), &diag, 0);
    inv = 1.0f / (diag + 1.1920929e-07f);
    jac->angular[0].vector4_f32[3] = inv;
    *out = inv;
}
