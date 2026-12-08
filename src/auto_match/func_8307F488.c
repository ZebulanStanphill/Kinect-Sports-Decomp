#include "xdk/vectorintrinsics.h"

extern float lbl_82186ED4;
extern unsigned int lbl_8323B1A0[];

double fn_8307F488(double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11;
    double f0;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr;

    r11 = 2;
    r7 = ((unsigned int)stack) + (-16);
    r8 = (unsigned int)&lbl_82186ED4;
    ctr = r11;
    r11 = (unsigned int)&lbl_8323B1A0;
    r9 = (unsigned int)&lbl_8323B1A0;
    *(float *)((stack + (-16))) = (float)(f0);
    v0 = *(const __vector4 *)(r7);
    v13 = __vspltw(v0, 0x0);
    f10 = (double)(*(const float *)((&lbl_82186ED4)));
    f0 = f10;
    v0 = *(const __vector4 *)(r9);
L_8307F4D0:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v12 = *(const __vector4 *)(r11);
    v12 = __vspltw(v12, 0x0);
    v11 = __vaddfp(v12, v0);
    *(__vector4 *)(r9) = v12;
    v10 = __vmulfp(v11, v13);
    *(__vector4 *)(r10) = v10;
    f9 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(int)(f9);
    *(double *)((stack + (-48))) = (double)(f8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-44))));
    if (((r8) >= (11))) goto L_8307F520;
    f13 = f12;
    goto L_8307F524;
L_8307F520:
    f0 = f12;
L_8307F524:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v12 = *(const __vector4 *)(r11);
    v12 = __vspltw(v12, 0x0);
    v11 = __vaddfp(v12, v0);
    *(__vector4 *)(r9) = v12;
    v10 = __vmulfp(v11, v13);
    *(__vector4 *)(r10) = v10;
    f9 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(int)(f9);
    *(double *)((stack + (-48))) = (double)(f8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-44))));
    if (((r8) >= (11))) goto L_8307F574;
    f13 = f12;
    goto L_8307F578;
L_8307F574:
    f0 = f12;
L_8307F578:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v12 = *(const __vector4 *)(r11);
    v12 = __vspltw(v12, 0x0);
    v11 = __vaddfp(v12, v0);
    *(__vector4 *)(r9) = v12;
    v10 = __vmulfp(v11, v13);
    *(__vector4 *)(r10) = v10;
    f9 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(int)(f9);
    *(double *)((stack + (-48))) = (double)(f8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-44))));
    if (((r8) >= (11))) goto L_8307F5C8;
    f13 = f12;
    goto L_8307F5CC;
L_8307F5C8:
    f0 = f12;
L_8307F5CC:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v12 = *(const __vector4 *)(r11);
    v12 = __vspltw(v12, 0x0);
    v11 = __vaddfp(v12, v0);
    *(__vector4 *)(r9) = v12;
    v10 = __vmulfp(v11, v13);
    *(__vector4 *)(r10) = v10;
    f9 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(int)(f9);
    *(double *)((stack + (-48))) = (double)(f8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-44))));
    if (((r8) >= (11))) goto L_8307F61C;
    f13 = f12;
    goto L_8307F620;
L_8307F61C:
    f0 = f12;
L_8307F620:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v12 = *(const __vector4 *)(r11);
    v12 = __vspltw(v12, 0x0);
    v11 = __vaddfp(v12, v0);
    *(__vector4 *)(r9) = v12;
    v10 = __vmulfp(v11, v13);
    *(__vector4 *)(r10) = v10;
    f9 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(int)(f9);
    *(double *)((stack + (-48))) = (double)(f8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-44))));
    if (((r8) >= (11))) goto L_8307F670;
    f13 = f12;
    goto L_8307F674;
L_8307F670:
    f0 = f12;
L_8307F674:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v12 = *(const __vector4 *)(r11);
    v12 = __vspltw(v12, 0x0);
    v11 = __vaddfp(v12, v0);
    *(__vector4 *)(r9) = v12;
    v10 = __vmulfp(v11, v13);
    *(__vector4 *)(r10) = v10;
    f9 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(int)(f9);
    *(double *)((stack + (-48))) = (double)(f8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-44))));
    if (((r8) >= (11))) goto L_8307F6C4;
    f13 = f12;
    goto L_8307F6C8;
L_8307F6C4:
    f0 = f12;
L_8307F6C8:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v12 = *(const __vector4 *)(r11);
    v12 = __vspltw(v12, 0x0);
    v11 = __vaddfp(v12, v0);
    *(__vector4 *)(r9) = v12;
    v10 = __vmulfp(v11, v13);
    *(__vector4 *)(r10) = v10;
    f9 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(int)(f9);
    *(double *)((stack + (-48))) = (double)(f8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-44))));
    if (((r8) >= (11))) goto L_8307F718;
    f13 = f12;
    goto L_8307F71C;
L_8307F718:
    f0 = f12;
L_8307F71C:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v12 = *(const __vector4 *)(r11);
    v12 = __vspltw(v12, 0x0);
    v11 = __vaddfp(v12, v0);
    *(__vector4 *)(r9) = v12;
    v10 = __vmulfp(v11, v13);
    *(__vector4 *)(r10) = v10;
    f9 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(int)(f9);
    *(double *)((stack + (-48))) = (double)(f8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-44))));
    if (((r8) >= (11))) goto L_8307F76C;
    f13 = f12;
    goto L_8307F770;
L_8307F76C:
    f0 = f12;
L_8307F770:
    if (--ctr != 0) goto L_8307F4D0;
    r11 = 7;
    ctr = r11;
L_8307F77C:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v12 = *(const __vector4 *)(r11);
    v12 = __vspltw(v12, 0x0);
    v11 = __vaddfp(v12, v0);
    *(__vector4 *)(r9) = v12;
    v10 = __vmulfp(v11, v13);
    *(__vector4 *)(r10) = v10;
    f9 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(int)(f9);
    *(double *)((stack + (-48))) = (double)(f8);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-44))));
    if (((r8) >= (11))) goto L_8307F7CC;
    f13 = f12;
    goto L_8307F7D0;
L_8307F7CC:
    f0 = f12;
L_8307F7D0:
    if (--ctr != 0) goto L_8307F77C;
    f0 = (double)(float)(f0 + f13);
    f1 = (double)(float)(f0 * f11 - f10);
    return f1;
}
