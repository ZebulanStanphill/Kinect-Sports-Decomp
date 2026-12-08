typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float lanes[4];
} __vector4;

extern __vector4 __vspltisb(int value);
extern __vector4 __vslb(__vector4 value, __vector4 shift);

extern __vector4 __vsububm(__vector4 a, __vector4 b);
extern __vector4 __vsrab(__vector4 a, __vector4 b);
extern __vector4 __vaddubm(__vector4 a, __vector4 b);

void fn_82C8EE60(__vector4 *packed, __vector4 *left, __vector4 *right, int count)
{
    __vector4 shift = __vspltisb(15);
    __vector4 sign = __vslb(shift, shift);
    int blocks = count >> 4;
    __vector4 one = __vspltisb(1);
    int i;

    for (i = 0; i < blocks; ++i) {
        __vector4 c = __vsububm(packed[2], sign);
        __vector4 a = __vsububm(packed[0], sign);
        __vector4 b = __vsububm(packed[1], sign);
        __vector4 d = __vsububm(packed[3], sign);
        __vector4 l = __vsububm(*left, sign);
        __vector4 r = __vsububm(*right, sign);

        c = __vsrab(c, one);
        a = __vsrab(a, one);
        b = __vsrab(b, one);
        d = __vsrab(d, one);
        l = __vsrab(l, one);
        r = __vsrab(r, one);

        packed[0] = __vaddubm(a, sign);
        packed[1] = __vaddubm(b, sign);
        packed[2] = __vaddubm(c, sign);
        packed[3] = __vaddubm(d, sign);
        *left++ = __vaddubm(l, sign);
        *right++ = __vaddubm(r, sign);
        packed += 4;
    }
}
