#include "xdk/vectorintrinsics.h"

unsigned int fn_829ECE40(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v12, v13, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r10 = ((unsigned int)stack) + (-16);
    v63 = __lvlx((const void *)(r4), (int)(0));
    r11 = (r6 & 0xFFFFu);
    v12 = __vcfsx(v63, 0x0);
    v0 = __vspltisw(0x0);
    r9 = r4 + (15);
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (-12))) = (unsigned int)(r11);
    r8 = (r9 & 0xFFFFFFF0u);
    *(unsigned int *)((stack + (-8))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (-4))) = (unsigned int)(r11);
    v62 = *(const __vector4 *)(r10);
    v61 = __vcfsx(v62, 0x0);
    r7 = r8 - r4;
    v13 = __vrefp(v61);
    r6 = (r7 >> 2);
    r11 = (r5 << 2);
    r5 = r5 - r6;
    r9 = r11 + r4;
    r11 = (unsigned int)((int)r5 >> 2);
    r10 = (r6 << 2);
    r3 = r10 + r4;
    v12 = __vmaddfp(v13, v12, v0);
    v60 = __vctsxs(v12, 0x0);
    __stvlx(v60, (void *)(r4), (int)(0));
    if (((int)(r11) <= (int)(0))) goto L_829ECED0;
    ctr = r11;
L_829ECEB4:
    v59 = *(const __vector4 *)(r3);
    v12 = __vcfsx(v59, 0x0);
    v12 = __vmaddfp(v13, v12, v0);
    v58 = __vctsxs(v12, 0x0);
    *(__vector4 *)(r3) = v58;
    r3 = r3 + (16);
    if (--ctr != 0) goto L_829ECEB4;
L_829ECED0:
    v57 = __lvrx((const void *)(r9), (int)(0));
    v12 = __vcfsx(v57, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    v56 = __vctsxs(v0, 0x0);
    __stvrx(v56, (void *)(r9), (int)(0));
    return r3;
}
