/* Havok linear jacobian schema with limits (two pivots): linear part = constrained axis,
   angular parts = (pivotA - comA) x axis and axis x (pivotB - comB) rotated into each
   body's core frame, the diagonal from the accumulators' inverse masses, the rhs from the
   current separation along the axis and the two limits scaled by -rhsFactor. Writes one
   0x40-byte schema of type 8 and advances the schema pointer. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
void __stvewx(__vector4 v, void *base, int offset);

extern const __vector4 lbl_82132D10;   /* 1.0f x4 */

typedef struct Rotation_830A6890 {
    __vector4 col[3];
} Rotation_830A6890;

typedef struct Accumulator_830A6890 {
    char pad0[0x30];
    __vector4 invMasses;                /* 0x30 */
    __vector4 centerOfMass;             /* 0x40 */
    Rotation_830A6890 coreFromWorld;    /* 0x50 */
} Accumulator_830A6890;

typedef struct Info_830A6890 {
    __vector4 pivotA;                   /* 0x00 */
    __vector4 pivotB;                   /* 0x10 */
    __vector4 constrainedDof;           /* 0x20 */
    float min;                          /* 0x30 */
    float max;                          /* 0x34 */
} Info_830A6890;

typedef struct QueryIn_830A6890 {
    char pad0[0x1c];
    float rhsFactor;                    /* 0x1c */
    float virtMassFactor;               /* 0x20 */
    char pad24[0xc];
    const Accumulator_830A6890 *bodyA;  /* 0x30 */
    const Accumulator_830A6890 *bodyB;  /* 0x34 */
} QueryIn_830A6890;

typedef struct Schema_830A6890 {
    __vector4 linear0;                  /* 0x00 (byte 3: schema type) */
    __vector4 angular[2];               /* 0x10 */
    float minRhs;                       /* 0x30 */
    float maxRhs;                       /* 0x34 */
    int pad38[2];
} Schema_830A6890;

static __forceinline void SetRotatedDir(__vector4 *out, const Rotation_830A6890 *r, __vector4 b)
{
    __vector4 xb = __vspltw(b, 0);
    __vector4 yb = __vspltw(b, 1);
    __vector4 zb = __vspltw(b, 2);
    __vector4 t = __vmulfp(r->col[0], xb);
    t = __vmaddfp(r->col[1], yb, t);
    t = __vmaddfp(r->col[2], zb, t);
    *out = t;
}

static __forceinline void SetLimits(Schema_830A6890 *s, float lo, float hi, float f)
{
    s->minRhs = lo * f;
    s->maxRhs = hi * f;
}

void fn_830A6890(const Info_830A6890 *info, const QueryIn_830A6890 *in, Schema_830A6890 **schema)
{
    Schema_830A6890 *jac = *schema;
    const Accumulator_830A6890 *mA = in->bodyA;
    const Accumulator_830A6890 *mB = in->bodyB;
    float virtMass = in->virtMassFactor;
    float rhsFactor = in->rhsFactor;
    __vector4 rA, rB, cA, cB;
    __vector4 ang0, ang1, mass01, t;
    float diag, dist, negFactor;

    jac->linear0 = info->constrainedDof;
    rA = __vsubfp(info->pivotA, mA->centerOfMass);
    rB = __vsubfp(info->pivotB, mB->centerOfMass);
    {
        __vector4 dof = info->constrainedDof;
        __vector4 d99 = __vpermwi(dof, 99);
        __vector4 d135 = __vpermwi(dof, 135);
        cA = __vsubfp(__vmulfp(__vpermwi(rA, 99), d135), __vmulfp(__vpermwi(rA, 135), d99));
        cB = __vsubfp(__vmulfp(d99, __vpermwi(rB, 135)), __vmulfp(d135, __vpermwi(rB, 99)));
    }
    SetRotatedDir(&jac->angular[0], &mA->coreFromWorld, cA);
    SetRotatedDir(&jac->angular[1], &mB->coreFromWorld, cB);

    ang0 = __vmulfp(jac->angular[0], jac->angular[0]);
    ang1 = __vmulfp(jac->angular[1], jac->angular[1]);
    mass01 = __vaddfp(mA->invMasses, mB->invMasses);
    t = __vmulfp(ang1, mB->invMasses);
    t = __vmaddfp(ang0, mA->invMasses, t);
    t = __vrlimi(t, mass01, 1, 0);
    __stvewx(__vmsum4fp(t, lbl_82132D10), &diag, 0);
    diag = diag + 1.1920929e-07f;
    jac->angular[1].vector4_f32[3] = diag;
    jac->angular[0].vector4_f32[3] = virtMass / diag;

    __stvewx(__vmsum3fp(__vsubfp(info->pivotB, info->pivotA), info->constrainedDof), &dist, 0);
    jac->linear0.vector4_f32[3] = dist * rhsFactor;
    SetLimits(*schema, info->min, info->max, -in->rhsFactor);
    {
        Schema_830A6890 *s = *schema;
        *schema = s + 1;
        ((unsigned char *)s)[3] = 8;
    }
}
