// Four-tap (-1, 9, 9, -1) half-sample filter over rows of eight 16-bit samples (row stride 0x30):
// one row per step, or (mode != 0) a pair of rows per step, in place; rounded with `round` and
// shifted right by `shift`. Returns whether any result has bits set in its high byte.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltish(int value);
__vector4 __vspltisb(int value);
__vector4 __vslh(__vector4 a, __vector4 b);
__vector4 __vsrah(__vector4 a, __vector4 b);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vadduhm(__vector4 a, __vector4 b);
__vector4 __vsubshs(__vector4 a, __vector4 b);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vcmpgtuhR(__vector4 a, __vector4 b, unsigned int *cr);

static __forceinline __vector4 Filter(__vector4 a, __vector4 b, __vector4 three, __vector4 zero,
                                      __vector4 round, __vector4 shift)
{
    __vector4 t4, t2, t6, inner, outer;

    t4 = __vsldoi(a, b, 4);
    t2 = __vsldoi(a, b, 2);
    t6 = __vsldoi(a, b, 6);
    inner = __vadduhm(t2, t4);
    outer = __vadduhm(a, t6);
    inner = __vadduhm(inner, __vslh(inner, three));
    inner = __vadduhm(inner, round);
    inner = __vadduhm(inner, __vsubshs(zero, outer));
    return __vsrah(inner, shift);
}

int fn_830DD210(__vector4 *rows, int mode, __vector4 shift, __vector4 round)
{
    __vector4 eight = __vspltish(8);
    __vector4 ones = __vspltish(-1);
    __vector4 zero = __vspltisb(0);
    __vector4 three = __vspltish(3);
    __vector4 any = __vspltish(0);
    __vector4 high = __vslh(ones, eight);
    __vector4 *p = rows;
    int count = (mode + 1) * 8;
    int i;
    unsigned int cr;

    if (mode == 0) {
        for (i = 0; i < count; i++) {
            __vector4 r = Filter(p[0], p[1], three, zero, round, shift);
            p[0] = r;
            any = __vor(any, r);
            p += 3;
        }
    } else {
        for (p = rows + 1, i = 0; i < count; i++) {
            __vector4 r1 = Filter(p[0], p[1], three, zero, round, shift);
            __vector4 r0 = Filter(p[-1], p[0], three, zero, round, shift);
            p[-1] = r0;
            p[0] = r1;
            any = __vor(any, r0);
            any = __vor(any, r1);
            p += 3;
        }
    }
    __vcmpgtuhR(__vand(any, high), zero, &cr);
    return (cr & 0x20) == 0;
}
