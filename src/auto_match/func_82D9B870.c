// Havok hkpBoxMotion::applyPointImpulse(const hkVector4 &imp, const hkVector4 &p): linear velocity
// += impulse * inverse mass; cross(p - centre of mass, impulse) is rotated into the body frame,
// scaled by the inverse inertia, rotated back and added to the angular velocity.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);

typedef struct Rotation_82D9B870 {
    __vector4 col[3];
} Rotation_82D9B870;

typedef struct Motion_82D9B870 {
    char pad0[0x10];
    Rotation_82D9B870 rotation;     /* 0x10, motion state transform */
    __vector4 translation;          /* 0x40 */
    char pad50[0x10];
    __vector4 centerOfMassInWorld;  /* 0x60 */
    char pad70[0x50];
    __vector4 inertiaAndMassInv;    /* 0xc0 */
    __vector4 linearVelocity;       /* 0xd0 */
    __vector4 angularVelocity;      /* 0xe0 */
} Motion_82D9B870;

extern const __vector4 lbl_82132D00;    /* (0, 0, 0, 0) */

static __forceinline void AddMul4(__vector4 *self, __vector4 r, const __vector4 *a)
{
    *self = __vmaddfp(*a, r, *self);
}

static __forceinline void SetCross(__vector4 *self, const __vector4 *a, const __vector4 *b)
{
    __vector4 a135 = __vpermwi(*a, 135);
    __vector4 b99 = __vpermwi(*b, 99);
    __vector4 b135 = __vpermwi(*b, 135);
    __vector4 a99 = __vpermwi(*a, 99);
    *self = __vsubfp(__vmulfp(a99, b135), __vmulfp(a135, b99));
}

static __forceinline void RotatedInverseDir(__vector4 *self, const Rotation_82D9B870 *r, const __vector4 *b)
{
    __vector4 d0 = __vmsum3fp(r->col[0], *b);
    __vector4 d1 = __vmsum3fp(r->col[1], *b);
    __vector4 d2 = __vmsum3fp(r->col[2], *b);

    *self = __vmrghw(__vmrghw(d0, d2), __vmrghw(d1, lbl_82132D00));
}

void fn_82D9B870(Motion_82D9B870 *self, const __vector4 *imp, const __vector4 *p)
{
    __vector4 relMassCenter;
    __vector4 crossWs;
    __vector4 local;
    __vector4 dangVel;
    __vector4 world;
    Rotation_82D9B870 r;
    __vector4 b0, b1, b2, r0, r1;

    AddMul4(&self->linearVelocity, __vspltw(self->inertiaAndMassInv, 3), imp);
    { const __vector4 *com = &self->centerOfMassInWorld; relMassCenter = __vsubfp(*p, *com); }
    SetCross(&crossWs, &relMassCenter, imp);
    RotatedInverseDir(&local, &self->rotation, &crossWs);
    dangVel = __vmulfp(self->inertiaAndMassInv, local);
    r = self->rotation;
    b0 = __vspltw(dangVel, 0);
    b1 = __vspltw(dangVel, 1);
    b2 = __vspltw(dangVel, 2);
    r0 = __vmulfp(r.col[0], b0);
    r1 = __vmaddfp(r.col[1], b1, r0);
    world = __vmaddfp(r.col[2], b2, r1);
    self->angularVelocity = __vaddfp(self->angularVelocity, world);
}
