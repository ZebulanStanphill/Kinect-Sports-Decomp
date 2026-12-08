#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_823AFE00(unsigned int, __vector4);
extern void fn_8265C9E0();
extern unsigned int lbl_821AE598[];
extern unsigned int lbl_821CA45C[];

__vector4 fn_823B35B8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v12, v13;

    *(double *)((stack + (-72))) = (double)(f31);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (692))));
    r28 = r3;
    f31 = f1;
    r25 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (r9))) goto L_823B360C;
    r10 = (r10 & 0xFFFFFFFFu);
    f0 = (double)(*(const float *)(((char *)(r10) + (16))));
    if (((f1) < (f0))) goto L_823B360C;
    r10 = (r9 & 0xFFFFFFFFu);
    f0 = (double)(*(const float *)(((char *)(r10) + (-16))));
    if (((f1) < (f0))) goto L_823B3614;
L_823B360C:
    r30 = 0;
    goto L_823B3734;
L_823B3614:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r25;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r27 = 32;
    r9 = r9 - r8;
    r9 = (unsigned int)((int)r9 >> 5);
    if (((r9) <= (1))) goto L_823B366C;
    r9 = r27;
L_823B3638:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = r8 + r9;
    f0 = (double)(*(const float *)(((char *)(r8) + (16))));
    if (((f0) >= (f31))) goto L_823B366C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r9 + (32);
    r8 = r8 - r7;
    r8 = (unsigned int)((int)r8 >> 5);
    if (((r10) < (r8))) goto L_823B3638;
L_823B366C:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 5);
    f0 = (double)(*(const float *)(((char *)(r28) + (176))));
    r8 = ((unsigned int)stack) + (80);
    r30 = r10 + r9;
    f13 = (double)(*(const float *)(((char *)(r28) + (312))));
    r31 = r10 + r9;
    f13 = (double)(float)(f13 + f0);
    r11 = r9;
    r29 = r30 + (-32);
    r9 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r30) + (-16))));
    r3 = r28;
    f12 = (double)(*(const float *)(((char *)(r31) + (16))));
    f11 = (double)(float)(f31 - f0);
    f0 = (double)(float)(f12 - f0);
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r11)));
    v0 = *(const __vector4 *)(r29);
    r11 = ((unsigned int)stack) + (96);
    v13 = __vsubfp(v13, v0);
    f0 = (double)(float)(f11 / f0);
    *(float *)((stack + (80))) = (float)(f0);
    v12 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v12, v13, v0);
    *(__vector4 *)(r9) = v0;
    f0 = (double)(*(const float *)((stack + (100))));
    f12 = (double)(float)(f0 - f13);
    f0 = (f12 >= 0.0) ? f0 : f13;
    f0 = ((double)(float)(f0));
    *(float *)((stack + (100))) = (float)(f0);
    v1 = *(const __vector4 *)(r11);
    fn_823AFE00(r3, v1);
    f0 = (double)(*(const float *)(((char *)(r30) + (-16))));
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)(((char *)(r31) + (16))));
    r10 = ((unsigned int)stack) + (80);
    f13 = (double)(float)(f13 - f0);
    r11 = (unsigned int)&lbl_821CA45C;
    v13 = *(const __vector4 *)(r31);
    r30 = r25;
    v0 = *(const __vector4 *)(r29);
    v0 = __vsubfp(v13, v0);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 / f13);
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v0, v13);
    *(__vector4 *)(((const char *)(r28) + (int)(r27))) = v0;
L_823B3734:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_823B3770;
L_823B3744:
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    if (((f31) < (f0))) goto L_823B3760;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = r25;
    if (((r10) == (0))) goto L_823B3764;
L_823B3760:
    r10 = 0;
L_823B3764:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_823B3778;
    r31 = r31 + (12);
L_823B3770:
    if (((r31) != (r9))) goto L_823B3744;
L_823B3778:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r31) == (r11))) goto L_823B37F4;
    r3 = 24;
    fn_8265C9E0(r3);
    r11 = r3;
    if (((r11) == (0))) goto L_823B37CC;
    r9 = (unsigned int)&lbl_821AE598;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r25);
    r10 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r25);
    r9 = (unsigned int)&lbl_821AE598;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    if (((r10) == (0))) goto L_823B37D0;
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r9);
    goto L_823B37D0;
L_823B37CC:
    r11 = 0;
L_823B37D0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (708))));
    r10 = r11 + (12);
    *(unsigned int *)(((char *)(r28) + (708))) = (unsigned int)(r11);
    r9 = r28 + (704);
    *(unsigned int *)(((char *)(r28) + (704))) = (unsigned int)(r10);
    if (((r3) == (0))) goto L_823B37F0;
    fn_822315A0(r3);
L_823B37F0:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r25);
L_823B37F4:
    r3 = r30;
    f31 = (double)(*(const double *)((stack + (-72))));
    return v1;
}
