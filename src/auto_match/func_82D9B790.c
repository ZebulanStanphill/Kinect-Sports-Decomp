/* Havok hkpBoxMotion / hkpThinBoxMotion virtual (vtable slot 23, applyForce): linear velocity (+0xd0) +=
   impulse * scale * inverse mass (w of +0xc0). */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Motion_82D9B790 {
    char pad00[0xc0];
    __vector4 inertiaAndMassInv;   /* 0xc0 */
    __vector4 linearVelocity;      /* 0xd0 */
} Motion_82D9B790;

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

void fn_82D9B790(Motion_82D9B790 *self, float scale, const __vector4 *impulse)
{
    __vector4 v = __vmulfp(*impulse, Replicate(scale));

    self->linearVelocity = __vmaddfp(v, __vspltw(self->inertiaAndMassInv, 3), self->linearVelocity);
}
