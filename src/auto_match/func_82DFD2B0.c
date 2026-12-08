// Havok: forwards a (linear, angular) pair to the embedded motion object at owner+0xe0: the
// angular part (+0x20) is first rotated by the motion's rotation (hkVector4::setRotatedDir,
// inlined) and applied through vtable slot 17, then the linear part (+0x10) through slot 16.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Rotation_82DFD2B0 {
    __vector4 col[3];
} Rotation_82DFD2B0;

typedef struct Motion_82DFD2B0 Motion_82DFD2B0;
typedef struct MotionVtbl_82DFD2B0 {
    void *pad[16];
    void (*setLinear)(Motion_82DFD2B0 *self, const __vector4 *v);     // slot 16
    void (*setAngular)(Motion_82DFD2B0 *self, const __vector4 *v);    // slot 17
} MotionVtbl_82DFD2B0;
struct Motion_82DFD2B0 {
    MotionVtbl_82DFD2B0 *vt;        // 0x00
    char pad04[0xc];
    Rotation_82DFD2B0 rotation;     // 0x10
};

typedef struct Owner_82DFD2B0 {
    char pad[0xe0];
    Motion_82DFD2B0 motion;         // 0xe0
} Owner_82DFD2B0;

typedef struct Obj_82DFD2B0 {
    char pad[0x18];
    Owner_82DFD2B0 *owner;          // 0x18
} Obj_82DFD2B0;

typedef struct Pair_82DFD2B0 {
    __vector4 pad00;
    __vector4 linear;               // 0x10
    __vector4 angular;              // 0x20
} Pair_82DFD2B0;

static __forceinline void RotatedDir(__vector4 *self, const Rotation_82DFD2B0 *r, const __vector4 *b)
{
    __vector4 b0 = __vspltw(*b, 0);
    __vector4 r0 = __vmulfp(r->col[0], b0);
    __vector4 b1 = __vspltw(*b, 1);
    __vector4 b2 = __vspltw(*b, 2);
    __vector4 r1 = __vmaddfp(r->col[1], b1, r0);
    *self = __vmaddfp(r->col[2], b2, r1);
}

void fn_82DFD2B0(Obj_82DFD2B0 *self, const Pair_82DFD2B0 *pair)
{
    Motion_82DFD2B0 *motion = &self->owner->motion;
    __vector4 angular;

    RotatedDir(&angular, &motion->rotation, &pair->angular);
    motion->vt->setAngular(motion, &angular);
    motion->vt->setLinear(motion, &pair->linear);
}
