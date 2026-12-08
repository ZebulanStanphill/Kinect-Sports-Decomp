typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

void __stvewx(__vector4, void *, int);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vpermwi(__vector4, int);

typedef struct Motion_82D9CC38 {
    char pad[0x60];
    __vector4 center;
    char pad70[0x5c];
    float inverseMass;
    __vector4 linearVelocity;
    __vector4 angularVelocity;
} Motion_82D9CC38;

void fn_82D9CC38(const Motion_82D9CC38 *self, const __vector4 *point, const __vector4 *direction,
                 float *velocity, float *inverseMass)
{
    __vector4 offset = __vsubfp(*point, self->center);
    __vector4 first = __vmulfp(__vpermwi(*direction, 135), __vpermwi(offset, 99));
    __vector4 second = __vmulfp(__vpermwi(*direction, 99), __vpermwi(offset, 135));
    __vector4 cross = __vsubfp(second, first);
    __vector4 linear = __vmsum3fp(self->linearVelocity, *direction);
    __vector4 angular = __vmsum3fp(cross, self->angularVelocity);
    __vector4 result = __vaddfp(angular, linear);
    float scalar;
    __stvewx(result, &scalar, 0);
    *velocity = scalar;
    *inverseMass = self->inverseMass;
}
