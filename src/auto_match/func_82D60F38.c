// Havok hkpSymmetricAgent<AGENT>::processCollision: runs the wrapped agent (fn_82D60B60) with the
// two bodies swapped, then flips every contact point it added (position moved along the normal
// by the distance, normal negated) and, when the agent set a new time of impact, flips the TOI
// event (fn_82D550D0).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct ContactPoint_82D60F38 {
    __vector4 position;              // 0x00
    __vector4 separatingNormal;      // 0x10 (w = distance)
} ContactPoint_82D60F38;

typedef struct ProcessCdPoint_82D60F38 {
    ContactPoint_82D60F38 contact;   // 0x00
    int contactPointId;              // 0x20
} ProcessCdPoint_82D60F38;

typedef struct ToiEvent_82D60F38 {
    char pad[0x20];
    float time;                      // 0x20
} ToiEvent_82D60F38;

typedef struct ProcessCollisionOutput_82D60F38 {
    ProcessCdPoint_82D60F38 *firstFreeContactPoint;  // 0x0000
    char pad[0x300c];
    ToiEvent_82D60F38 toi;                           // 0x3010
} ProcessCollisionOutput_82D60F38;

extern const __vector4 lbl_82132790;     // sign bits of x, y and z

void fn_82D60B60(void *self, const void *bodyA, const void *bodyB, const void *input,
                 ProcessCollisionOutput_82D60F38 *output);
void fn_82D550D0(ToiEvent_82D60F38 *toi);

// hkVector4::getSimdAt: __vspltw needs a constant index, so the component is chosen by a switch.
// The load inside it is what gives the original its second `lvx` of the normal.
static __forceinline __vector4 SimdAt(const __vector4 *v, int i)
{
    switch (i) {
    case 0:
        return __vspltw(*v, 0);
    case 1:
        return __vspltw(*v, 1);
    case 2:
        return __vspltw(*v, 2);
    default:
        return __vspltw(*v, 3);
    }
}

static __forceinline void Flip(ContactPoint_82D60F38 *self)
{
    __vector4 distance = SimdAt(&self->separatingNormal, 3);
    __vector4 normal = self->separatingNormal;

    self->position = __vmaddfp(normal, distance, self->position);
    self->separatingNormal = __vxor(normal, lbl_82132790);
}

void fn_82D60F38(void *self, const void *bodyA, const void *bodyB, const void *input,
                 ProcessCollisionOutput_82D60F38 *output)
{
    ProcessCdPoint_82D60F38 *point = output->firstFreeContactPoint;
    float oldTime = output->toi.time;

    fn_82D60B60(self, bodyB, bodyA, input, output);
    for (; point < output->firstFreeContactPoint; point++) {
        Flip(&point->contact);
    }
    if (oldTime != output->toi.time) {
        fn_82D550D0(&output->toi);
    }
}
