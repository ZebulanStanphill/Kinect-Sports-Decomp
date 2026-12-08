/* Havok-style constraint atom jacobian builder: linear part = direction, angular parts = the pivot-to-centre
   arms crossed with the direction rotated into each body, diagonal from the inverse masses, then the
   linear w (velocity target) from the pivot difference along the direction; advances the schema by 0x30. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
void __stvewx(__vector4 v, void *base, int offset);

extern const __vector4 lbl_82132D10;

typedef struct Rotation_830A6170 {
    __vector4 col[3];
} Rotation_830A6170;

typedef struct Accumulator_830A6170 {
    char pad0[0x30];
    __vector4 invMasses;            /* 0x30 */
    __vector4 center;               /* 0x40 */
    Rotation_830A6170 rotation;     /* 0x50 */
} Accumulator_830A6170;

typedef struct QueryIn_830A6170 {
    char pad0[0x1c];
    float tau;                          /* 0x1c */
    float damping;                      /* 0x20 */
    int pad24[3];
    const Accumulator_830A6170 *bodyA;  /* 0x30 */
    const Accumulator_830A6170 *bodyB;  /* 0x34 */
} QueryIn_830A6170;

typedef struct Atom_830A6170 {
    __vector4 pivotA;       /* 0x00 */
    __vector4 pivotB;       /* 0x10 */
    __vector4 direction;    /* 0x20 */
} Atom_830A6170;

typedef struct Jacobian_830A6170 {
    __vector4 linear;       /* 0x00 */
    __vector4 angular[2];   /* 0x10 */
} Jacobian_830A6170;

static __forceinline void SetRotatedDir(__vector4 *out, const Rotation_830A6170 *r, __vector4 v)
{
    __vector4 t;

    t = __vmulfp(r->col[0], __vspltw(v, 0));
    t = __vmaddfp(r->col[1], __vspltw(v, 1), t);
    *out = __vmaddfp(r->col[2], __vspltw(v, 2), t);
}

static __forceinline float Dot3(__vector4 a, __vector4 b)
{
    float r;
    __stvewx(__vmsum3fp(a, b), &r, 0);
    return r;
}

void fn_830A6170(const Atom_830A6170 *self, const QueryIn_830A6170 *in, char **schema)
{
    Jacobian_830A6170 *jac = (Jacobian_830A6170 *)*schema;
    const Accumulator_830A6170 *bodyA = in->bodyA;
    const Accumulator_830A6170 *bodyB = in->bodyB;
    float damping = in->damping;
    float tau = in->tau;
    __vector4 pos, dir, rA, rB, d99, d135, cA, cB, a0, a1, sum;
    float diag, inv, d;
    char *s;

    jac->linear = self->direction;
    pos = self->pivotA;
    dir = self->direction;
    rA = __vsubfp(pos, bodyA->center);
    rB = __vsubfp(pos, bodyB->center);
    d99 = __vpermwi(dir, 99);
    d135 = __vpermwi(dir, 135);
    cA = __vsubfp(__vmulfp(__vpermwi(rA, 99), d135), __vmulfp(__vpermwi(rA, 135), d99));
    cB = __vsubfp(__vmulfp(d99, __vpermwi(rB, 135)), __vmulfp(d135, __vpermwi(rB, 99)));
    SetRotatedDir(&jac->angular[0], &bodyA->rotation, cA);
    SetRotatedDir(&jac->angular[1], &bodyB->rotation, cB);
    a0 = __vmulfp(jac->angular[0], jac->angular[0]);
    a1 = __vmulfp(jac->angular[1], jac->angular[1]);
    a1 = __vmulfp(a1, bodyB->invMasses);
    sum = __vmaddfp(a0, bodyA->invMasses, a1);
    sum = __vrlimi(sum, __vaddfp(bodyA->invMasses, bodyB->invMasses), 1, 0);
    __stvewx(__vmsum4fp(sum, lbl_82132D10), &diag, 0);
    d = diag + 1.1920929e-07f;
    inv = damping / d;
    jac->angular[1].vector4_f32[3] = d;
    jac->angular[0].vector4_f32[3] = inv;
    jac->linear.vector4_f32[3] = Dot3(__vsubfp(self->pivotA, self->pivotA), self->direction) * tau;
    jac->linear.vector4_f32[3] = in->tau * Dot3(__vsubfp(self->pivotB, self->pivotA), self->direction);
    s = *schema;
    s[3] = 5;
    *schema = s + 0x30;
}
