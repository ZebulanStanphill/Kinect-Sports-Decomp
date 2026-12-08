// Havok hkpBoxMotion::applyAngularImpulse(const hkVector4 &imp) (vtable ??_7hkpBoxMotion@@6B@ +0x54,
// shared with hkpThinBoxMotion): the impulse is rotated into the body frame, scaled by the inverse
// inertia and rotated back, then added to the angular velocity.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);

typedef struct Rotation_82D9B950 {
    __vector4 col[3];
} Rotation_82D9B950;

typedef struct Motion_82D9B950 {
    char pad0[0x10];
    Rotation_82D9B950 rotation;     // 0x10, motion state transform
    __vector4 translation;          // 0x40
    char pad50[0x70];
    __vector4 inertiaAndMassInv;    // 0xc0
    char padd0[0x10];
    __vector4 angularVelocity;      // 0xe0
} Motion_82D9B950;

extern const __vector4 lbl_82132D00;    // (0, 0, 0, 0)

static __forceinline void RotatedInverseDir(__vector4 *self, const Rotation_82D9B950 *r, const __vector4 *b)
{
    __vector4 d0 = __vmsum3fp(r->col[0], *b);
    __vector4 d1 = __vmsum3fp(r->col[1], *b);
    __vector4 d2 = __vmsum3fp(r->col[2], *b);

    *self = __vmrghw(__vmrghw(d0, d2), __vmrghw(d1, lbl_82132D00));
}

static __forceinline void RotatedDir(__vector4 *self, Rotation_82D9B950 r, const __vector4 *b)
{
    __vector4 b0 = __vspltw(*b, 0);
    __vector4 b1 = __vspltw(*b, 1);
    __vector4 b2 = __vspltw(*b, 2);
    __vector4 r0 = __vmulfp(r.col[0], b0);
    __vector4 r1 = __vmaddfp(r.col[1], b1, r0);
    *self = __vmaddfp(r.col[2], b2, r1);
}

void fn_82D9B950(Motion_82D9B950 *self, const __vector4 *imp)
{
    __vector4 local;
    __vector4 dangVel;
    __vector4 world;
    Rotation_82D9B950 r;
    __vector4 b0, b1, b2, r0, r1;

    RotatedInverseDir(&local, &self->rotation, imp);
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
