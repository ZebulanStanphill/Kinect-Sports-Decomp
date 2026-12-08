#include "xdk/vectorintrinsics.h"

extern float lbl_82186ED4;
extern float lbl_83181B00;
extern unsigned int lbl_8323B1A0[];

double fn_8307F168(double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11;
    double f0;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr;

    r11 = 2;
    r7 = ((unsigned int)stack) + (-16);
    r8 = (unsigned int)&lbl_82186ED4;
    r10 = (unsigned int)&lbl_8323B1A0;
    ctr = r11;
    r11 = (unsigned int)&lbl_83181B00;
    *(float *)((stack + (-16))) = (float)(f0);
    v0 = *(const __vector4 *)(r7);
    r7 = (unsigned int)&lbl_8323B1A0;
    f10 = (double)(*(const float *)((&lbl_82186ED4)));
    r8 = (unsigned int)&lbl_83181B00;
    v12 = __vspltw(v0, 0x0);
    f0 = f10;
    v13 = *(const __vector4 *)(r8);
    v0 = *(const __vector4 *)(r7);
L_8307F1BC:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v11 = *(const __vector4 *)(r11);
    v11 = __vspltw(v11, 0x0);
    *(__vector4 *)(r10) = v11;
    v11 = __vaddfp(v11, v0);
    v11 = __vmaddfp(v11, v12, v13);
    *(__vector4 *)(r9) = v11;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r7 = ((r8 >> 6) & 0x0000FFFFu);
    if (((r7) >= (11))) goto L_8307F204;
    f13 = f12;
    goto L_8307F208;
L_8307F204:
    f0 = f12;
L_8307F208:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v11 = *(const __vector4 *)(r11);
    v11 = __vspltw(v11, 0x0);
    *(__vector4 *)(r10) = v11;
    v11 = __vaddfp(v11, v0);
    v11 = __vmaddfp(v11, v12, v13);
    *(__vector4 *)(r9) = v11;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r7 = ((r8 >> 6) & 0x0000FFFFu);
    if (((r7) >= (11))) goto L_8307F250;
    f13 = f12;
    goto L_8307F254;
L_8307F250:
    f0 = f12;
L_8307F254:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v11 = *(const __vector4 *)(r11);
    v11 = __vspltw(v11, 0x0);
    *(__vector4 *)(r10) = v11;
    v11 = __vaddfp(v11, v0);
    v11 = __vmaddfp(v11, v12, v13);
    *(__vector4 *)(r9) = v11;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r7 = ((r8 >> 6) & 0x0000FFFFu);
    if (((r7) >= (11))) goto L_8307F29C;
    f13 = f12;
    goto L_8307F2A0;
L_8307F29C:
    f0 = f12;
L_8307F2A0:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v11 = *(const __vector4 *)(r11);
    v11 = __vspltw(v11, 0x0);
    *(__vector4 *)(r10) = v11;
    v11 = __vaddfp(v11, v0);
    v11 = __vmaddfp(v11, v12, v13);
    *(__vector4 *)(r9) = v11;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r7 = ((r8 >> 6) & 0x0000FFFFu);
    if (((r7) >= (11))) goto L_8307F2E8;
    f13 = f12;
    goto L_8307F2EC;
L_8307F2E8:
    f0 = f12;
L_8307F2EC:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v11 = *(const __vector4 *)(r11);
    v11 = __vspltw(v11, 0x0);
    *(__vector4 *)(r10) = v11;
    v11 = __vaddfp(v11, v0);
    v11 = __vmaddfp(v11, v12, v13);
    *(__vector4 *)(r9) = v11;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r7 = ((r8 >> 6) & 0x0000FFFFu);
    if (((r7) >= (11))) goto L_8307F334;
    f13 = f12;
    goto L_8307F338;
L_8307F334:
    f0 = f12;
L_8307F338:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v11 = *(const __vector4 *)(r11);
    v11 = __vspltw(v11, 0x0);
    *(__vector4 *)(r10) = v11;
    v11 = __vaddfp(v11, v0);
    v11 = __vmaddfp(v11, v12, v13);
    *(__vector4 *)(r9) = v11;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r7 = ((r8 >> 6) & 0x0000FFFFu);
    if (((r7) >= (11))) goto L_8307F380;
    f13 = f12;
    goto L_8307F384;
L_8307F380:
    f0 = f12;
L_8307F384:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v11 = *(const __vector4 *)(r11);
    v11 = __vspltw(v11, 0x0);
    *(__vector4 *)(r10) = v11;
    v11 = __vaddfp(v11, v0);
    v11 = __vmaddfp(v11, v12, v13);
    *(__vector4 *)(r9) = v11;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r7 = ((r8 >> 6) & 0x0000FFFFu);
    if (((r7) >= (11))) goto L_8307F3CC;
    f13 = f12;
    goto L_8307F3D0;
L_8307F3CC:
    f0 = f12;
L_8307F3D0:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v11 = *(const __vector4 *)(r11);
    v11 = __vspltw(v11, 0x0);
    *(__vector4 *)(r10) = v11;
    v11 = __vaddfp(v11, v0);
    v11 = __vmaddfp(v11, v12, v13);
    *(__vector4 *)(r9) = v11;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r7 = ((r8 >> 6) & 0x0000FFFFu);
    if (((r7) >= (11))) goto L_8307F418;
    f13 = f12;
    goto L_8307F41C;
L_8307F418:
    f0 = f12;
L_8307F41C:
    if (--ctr != 0) goto L_8307F1BC;
    r11 = 7;
    ctr = r11;
L_8307F428:
    f12 = (double)(float)(f0 + f13);
    r11 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f12 * f11);
    *(float *)((stack + (-32))) = (float)(f12);
    v11 = *(const __vector4 *)(r11);
    v11 = __vspltw(v11, 0x0);
    *(__vector4 *)(r10) = v11;
    v11 = __vaddfp(v11, v0);
    v11 = __vmaddfp(v11, v12, v13);
    *(__vector4 *)(r9) = v11;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r7 = ((r8 >> 6) & 0x0000FFFFu);
    if (((r7) >= (11))) goto L_8307F470;
    f13 = f12;
    goto L_8307F474;
L_8307F470:
    f0 = f12;
L_8307F474:
    if (--ctr != 0) goto L_8307F428;
    f0 = (double)(float)(f0 + f13);
    f1 = (double)(float)(f0 * f11 - f10);
    return f1;
}
