#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_82132D10[];

void fn_82DE5E38(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    v0 = *(const __vector4 *)(r5);
    v13 = __vxor(v0, v0);
    r9 = ((unsigned int)stack) + (-16);
    r8 = (unsigned int)&lbl_8209AB20;
    r11 = r3;
    r7 = (unsigned int)&lbl_8209AB20;
    *(__vector4 *)(r5) = v13;
    v12 = *(const __vector4 *)(r6);
    *(float *)((stack + (-16))) = (float)(f0);
    v11 = *(const __vector4 *)(r9);
    v0 = __vspltw(v11, 0x0);
    v10 = __vxor(v12, v12);
    *(__vector4 *)(r6) = v10;
    v13 = *(const __vector4 *)(r7);
    v13 = __vxor(v0, v13);
    if (((int)(r4) <= (int)(0))) goto L_82DE5EA0;
    ctr = r4;
L_82DE5E88:
    v12 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v0 = __vminfp(v12, v0);
    v13 = __vmaxfp(v12, v13);
    if (--ctr != 0) goto L_82DE5E88;
L_82DE5EA0:
    v10 = __vsubfp(v13, v0);
    r10 = (unsigned int)&lbl_82132D10;
    r8 = (unsigned int)&lbl_82132D10;
    v9 = __lvlx((const void *)(r9), (int)(0));
    v8 = __vspltw(v9, 0x0);
    v11 = *(const __vector4 *)(r8);
    v12 = __vspltw(v8, 0x0);
    v7 = __vsubfp(v11, v12);
    v0 = __vmulfp(v7, v0);
    v0 = __vmaddfp(v12, v13, v0);
    *(__vector4 *)(r5) = v0;
    *(__vector4 *)(r6) = v10;
    return;
}
