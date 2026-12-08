typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vspltisb(int value);
__vector4 __vmrghb(__vector4 a, __vector4 b);
__vector4 __vaddshs(__vector4 a, __vector4 b);
__vector4 __vpkshus(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

void fn_830C0538(const __vector4 *block, unsigned char *dst, int stride)
{
    __vector4 zero, p0, p1, p2, p3, p4, p5, p6, p7;
    __vector4 r0, r1, r2, r3, r4, r5, r6, r7;

    int stride2 = stride * 2;
    int stride3 = stride2 + stride;
    int stride4 = stride * 4;
    zero = __vspltisb(0);
    p0 = __vor(__lvlx(dst, 0), __lvrx(dst, 16));
    p1 = __vor(__lvlx(dst + (stride), 0), __lvrx(dst + (stride), 16));
    p2 = __vor(__lvlx(dst + (stride2), 0), __lvrx(dst + (stride2), 16));
    p3 = __vor(__lvlx(dst + (stride3), 0), __lvrx(dst + (stride3), 16));
    p4 = __vor(__lvlx(dst + (stride4), 0), __lvrx(dst + (stride4), 16));
    p5 = __vor(__lvlx(dst + (stride4 + stride), 0), __lvrx(dst + (stride4 + stride), 16));
    p6 = __vor(__lvlx(dst + (stride4 + stride2), 0), __lvrx(dst + (stride4 + stride2), 16));
    p7 = __vor(__lvlx(dst + (stride4 + stride3), 0), __lvrx(dst + (stride4 + stride3), 16));
    r0 = __vaddshs(block[0], __vmrghb(zero, p0));
    r1 = __vaddshs(block[1], __vmrghb(zero, p1));
    r2 = __vaddshs(block[2], __vmrghb(zero, p2));
    r3 = __vaddshs(block[3], __vmrghb(zero, p3));
    r4 = __vaddshs(block[4], __vmrghb(zero, p4));
    r5 = __vaddshs(block[5], __vmrghb(zero, p5));
    r6 = __vaddshs(block[6], __vmrghb(zero, p6));
    r7 = __vaddshs(block[7], __vmrghb(zero, p7));
    r0 = __vpkshus(r0, r0);
    __stvewx(r0, dst, 0);
    __stvewx(r0, dst, 4);
    r1 = __vpkshus(r1, r1);
    __stvewx(r1, dst + (stride), 0);
    __stvewx(r1, dst + (stride), 4);
    r2 = __vpkshus(r2, r2);
    __stvewx(r2, dst + (stride2), 0);
    __stvewx(r2, dst + (stride2), 4);
    r3 = __vpkshus(r3, r3);
    __stvewx(r3, dst + (stride3), 0);
    __stvewx(r3, dst + (stride3), 4);
    r4 = __vpkshus(r4, r4);
    __stvewx(r4, dst + (stride4), 0);
    __stvewx(r4, dst + (stride4), 4);
    r5 = __vpkshus(r5, r5);
    __stvewx(r5, dst + (stride4 + stride), 0);
    __stvewx(r5, dst + (stride4 + stride), 4);
    r6 = __vpkshus(r6, r6);
    __stvewx(r6, dst + (stride4 + stride2), 0);
    __stvewx(r6, dst + (stride4 + stride2), 4);
    r7 = __vpkshus(r7, r7);
    __stvewx(r7, dst + (stride4 + stride3), 0);
    __stvewx(r7, dst + (stride4 + stride3), 4);
}
