typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltish(int value);
__vector4 __vslb(__vector4 a, __vector4 b);
__vector4 __vadduhm(__vector4 a, __vector4 b);
__vector4 __vpkshus(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

void fn_82C8D480(unsigned char *dst, int unused, const __vector4 *block, int stride)
{
    __vector4 bias, r0, r1, r2, r3, r4, r5, r6, r7;

    bias = __vspltish(15);
    bias = __vslb(bias, bias);
    r0 = __vadduhm(bias, block[0]);
    r1 = __vadduhm(bias, block[1]);
    r2 = __vadduhm(bias, block[2]);
    r3 = __vadduhm(bias, block[3]);
    r4 = __vadduhm(bias, block[4]);
    r5 = __vadduhm(bias, block[5]);
    r6 = __vadduhm(bias, block[6]);
    r7 = __vadduhm(bias, block[7]);
    r0 = __vpkshus(r0, r0);
    __stvewx(r0, dst, 0);
    __stvewx(r0, dst, 4);
    r1 = __vpkshus(r1, r1);
    __stvewx(r1, dst + 1 * stride, 0);
    __stvewx(r1, dst + 1 * stride, 4);
    r2 = __vpkshus(r2, r2);
    __stvewx(r2, dst + 2 * stride, 0);
    __stvewx(r2, dst + 2 * stride, 4);
    r3 = __vpkshus(r3, r3);
    __stvewx(r3, dst + 3 * stride, 0);
    __stvewx(r3, dst + 3 * stride, 4);
    r4 = __vpkshus(r4, r4);
    __stvewx(r4, dst + 4 * stride, 0);
    __stvewx(r4, dst + 4 * stride, 4);
    r5 = __vpkshus(r5, r5);
    __stvewx(r5, dst + 5 * stride, 0);
    __stvewx(r5, dst + 5 * stride, 4);
    r6 = __vpkshus(r6, r6);
    __stvewx(r6, dst + 6 * stride, 0);
    __stvewx(r6, dst + 6 * stride, 4);
    r7 = __vpkshus(r7, r7);
    __stvewx(r7, dst + 7 * stride, 0);
    __stvewx(r7, dst + 7 * stride, 4);
}
