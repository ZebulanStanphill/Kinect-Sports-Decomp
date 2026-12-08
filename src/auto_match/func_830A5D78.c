/* Havok hk1dAngularBilateralBuildJacobian shape: angular jacobian of a constrained axis for both
   bodies (rotated into each body's core frame), inverse diagonal against the accumulators'
   inverse masses and the rhs from the two error axes. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

extern const __vector4 lbl_8209AB20;   /* sign mask (0x80000000 x4) */
extern const __vector4 lbl_82132D10;   /* 1.0f x4 */

typedef struct Rotation_830A5D78 {
    __vector4 col[3];
} Rotation_830A5D78;

typedef struct Accumulator_830A5D78 {
    char pad0[0x30];
    __vector4 invMasses;                /* 0x30 */
    char pad40[0x10];
    Rotation_830A5D78 coreFromWorld;    /* 0x50 */
} Accumulator_830A5D78;

typedef struct Info_830A5D78 {
    __vector4 zeroErrorAxisA;           /* 0x00 */
    __vector4 constrainedDof;           /* 0x10 */
    __vector4 perpZeroErrorAxisB;       /* 0x20 */
} Info_830A5D78;

typedef struct QueryIn_830A5D78 {
    char pad0[0x1c];
    float rhsFactor;                    /* 0x1c */
    float virtMassFactor;               /* 0x20 */
    char pad24[0xc];
    const Accumulator_830A5D78 *bodyA;  /* 0x30 */
    const Accumulator_830A5D78 *bodyB;  /* 0x34 */
} QueryIn_830A5D78;

typedef struct Jacobian_830A5D78 {
    __vector4 angular[2];
} Jacobian_830A5D78;

typedef struct QueryOut_830A5D78 {
    Jacobian_830A5D78 *jacobians;       /* 0x00 */
} QueryOut_830A5D78;

static __forceinline void SetRotatedDir(__vector4 *out, const Rotation_830A5D78 *r, __vector4 b)
{
    __vector4 xb = __vspltw(b, 0);
    __vector4 yb = __vspltw(b, 1);
    __vector4 zb = __vspltw(b, 2);
    __vector4 t = __vmulfp(r->col[0], xb);
    t = __vmaddfp(r->col[1], yb, t);
    t = __vmaddfp(r->col[2], zb, t);
    *out = t;
}

static __forceinline float GetAngularDiag(const Jacobian_830A5D78 *jac, const Accumulator_830A5D78 *a,
                                          const Accumulator_830A5D78 *b)
{
    __vector4 ang0 = __vmulfp(jac->angular[0], jac->angular[0]);
    __vector4 ang1 = __vmulfp(jac->angular[1], jac->angular[1]);
    __vector4 t = __vmulfp(ang1, b->invMasses);
    float r;

    t = __vmaddfp(ang0, a->invMasses, t);
    __stvewx(__vmsum3fp(t, lbl_82132D10), &r, 0);
    return r;
}

static __forceinline float Dot3(const __vector4 *a, const __vector4 *b)
{
    return -(a->vector4_f32[0] * b->vector4_f32[0] + a->vector4_f32[1] * b->vector4_f32[1] + a->vector4_f32[2] * b->vector4_f32[2]);
}

void fn_830A5D78(const Info_830A5D78 *info, const QueryIn_830A5D78 *in, QueryOut_830A5D78 *out)
{
    const Accumulator_830A5D78 *mA = in->bodyA;
    const Accumulator_830A5D78 *mB = in->bodyB;
    float virtMass = in->virtMassFactor;
    const __vector4 *axis = &info->constrainedDof;
    __vector4 neg = __vxor(*axis, lbl_8209AB20);
    Jacobian_830A5D78 *jac = out->jacobians;
    float diag;
    Jacobian_830A5D78 *next;

    SetRotatedDir(&jac->angular[0], &mA->coreFromWorld, *axis);
    SetRotatedDir(&jac->angular[1], &mB->coreFromWorld, neg);
    diag = GetAngularDiag(jac, mA, mB);
    jac->angular[0].vector4_f32[3] = virtMass / (diag + 1.1920929e-07f);
    {
        const float *pb = info->perpZeroErrorAxisB.vector4_f32;
        const float *za = info->zeroErrorAxisA.vector4_f32;
        float d = -(za[0] * pb[0] + za[1] * pb[1] + za[2] * pb[2]);
        jac->angular[1].vector4_f32[3] = d * in->rhsFactor;
    }
    next = out->jacobians;
    out->jacobians = next + 1;
    ((unsigned char *)next)[3] = 12;
}
