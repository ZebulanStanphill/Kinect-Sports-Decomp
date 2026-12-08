typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Body_82D9D498 {
    char pad0[0x60];
    __vector4 position;       /* 0x60 */
    char pad70[0x60];
    __vector4 linearAxis;     /* 0xd0 */
    __vector4 angularAxis;    /* 0xe0 */
} Body_82D9D498;

static __forceinline __vector4 Cross(__vector4 a, __vector4 b)
{
    __vector4 t0 = __vmulfp(__vpermwi(a, 135), __vpermwi(b, 99));
    __vector4 t1 = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vsubfp(t1, t0);
}

void fn_82D9D498(const Body_82D9D498 *self, const __vector4 *point, const __vector4 *direction, float *value,
                 float *derivative)
{
    __vector4 arm;
    __vector4 result;
    float projected;

    arm = __vsubfp(*point, self->position);
    result = __vaddfp(__vmsum3fp(Cross(*direction, arm), self->angularAxis),
                      __vmsum3fp(self->linearAxis, *direction));
    __stvewx(result, &projected, 0);
    *value = projected;
    *derivative = 0.0f;
}
