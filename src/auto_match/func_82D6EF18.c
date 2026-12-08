// Havok hkpSymmetricAgent<AGENT>::processCollision: runs the wrapped agent with the two bodies
// swapped, flips every contact point it added (position moved along the normal by the
// distance, normal negated) and flips the TOI event when the agent changed it.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct ProcessCdPoint_82D6EF18 {
    __vector4 position;              // 0x00
    __vector4 separatingNormal;      // 0x10 (w = distance)
    char pad20[0x10];
} ProcessCdPoint_82D6EF18;

typedef struct ToiEvent_82D6EF18 {
    char pad00[0x20];
    float time;                      // 0x20
} ToiEvent_82D6EF18;

typedef struct ProcessCollisionOutput_82D6EF18 {
    ProcessCdPoint_82D6EF18 *firstFreeContactPoint;   // 0x0000
    char pad04[0x300c];
    ToiEvent_82D6EF18 toi;                            // 0x3010
} ProcessCollisionOutput_82D6EF18;

extern const __vector4 lbl_82132790;     // sign bits of x, y and z

void fn_82D6DED8(void *self, const void *bodyA, const void *bodyB, const void *input,
                 ProcessCollisionOutput_82D6EF18 *output);
void fn_82D550D0(ToiEvent_82D6EF18 *toi);

// hkVector4::getSimdAt
static __forceinline __vector4 GetSimdAt(const __vector4 *v, int i)
{
    switch (i) {
    case 0: return __vspltw(*v, 0);
    case 1: return __vspltw(*v, 1);
    case 2: return __vspltw(*v, 2);
    default: return __vspltw(*v, 3);
    }
}

void fn_82D6EF18(void *self, const void *bodyA, const void *bodyB, const void *input,
                 ProcessCollisionOutput_82D6EF18 *output)
{
    ProcessCdPoint_82D6EF18 *point = output->firstFreeContactPoint;
    float oldToi = output->toi.time;

    fn_82D6DED8(self, bodyB, bodyA, input, output);
    for (; point < output->firstFreeContactPoint; point++) {
        __vector4 distance = GetSimdAt(&point->separatingNormal, 3);
        __vector4 normal = point->separatingNormal;

        point->position = __vmaddfp(normal, distance, point->position);
        point->separatingNormal = __vxor(normal, lbl_82132790);
    }
    if (oldToi != output->toi.time) {
        fn_82D550D0(&output->toi);
    }
}
