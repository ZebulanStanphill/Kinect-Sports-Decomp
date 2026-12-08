typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vcmpgtuh(__vector4 a, __vector4 b);
__vector4 __vadduhm(__vector4 a, __vector4 b);
__vector4 __vsubuhm(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);

typedef union Halves_8308A2F8 {
    unsigned short u16[8];
    unsigned int u32[4];
    __vector4 v;
} Halves_8308A2F8;

void fn_8308A2F8(void *self, __vector4 *data, int count, const unsigned short *limits)
{
    Halves_8308A2F8 lo, hi, mask;
    unsigned short a0, a1, a2, a3, a4, a5;
    __vector4 *p;
    __vector4 *end;

    a0 = limits[0] - 1;
    a4 = limits[4] - 1;
    a1 = limits[1] - 1;
    a5 = limits[5] - 2;
    a2 = limits[2] - 2;
    a3 = limits[3] - 2;
    lo.u16[0] = a0;
    lo.u16[2] = a0;
    lo.u16[4] = a4;
    lo.u16[5] = a4;
    lo.u16[1] = a1;
    lo.u16[3] = a1;
    hi.u16[4] = a5;
    hi.u16[5] = a5;
    hi.u16[0] = a2;
    hi.u16[2] = a2;
    hi.u16[1] = a3;
    hi.u16[3] = a3;
    mask.u32[0] = 0xffffffff;
    mask.u32[1] = 0xffffffff;
    mask.u32[2] = 0xffffffff;
    mask.u32[3] = 0;
    end = data + count;
    for (p = data; p < end; p++) {
        __vector4 v = *p;
        __vector4 over = __vadduhm(__vcmpgtuh(v, lo.v), __vcmpgtuh(v, hi.v));
        *p = __vsubuhm(v, __vand(over, mask.v));
    }
}
