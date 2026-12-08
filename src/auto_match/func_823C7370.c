#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern float fn_8255A2F8(__vector4, __vector4);
extern double fn_82F65018();
extern unsigned int lbl_82192730[];
extern unsigned int lbl_831D2D90[];
extern float lbl_831DEAC0;
extern float lbl_831DEAC4;
extern float lbl_831DEAC8;
extern float lbl_831DEACC;
extern float ltcg_pool_0_0f;

double fn_823C7370(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v13, v126, v127;

    r12 = ((unsigned int)stack) + (-64);
    r11 = ((unsigned int)stack) + (288);
    v127 = v1;
    r29 = r3;
    v126 = v2;
    r26 = (r8 & 0xFFu);
    *(__vector4 *)(r11) = v127;
    r11 = (unsigned int)&lbl_831D2D90;
    r25 = r5;
    r27 = (unsigned int)&lbl_831D2D90;
    r11 = r27 + (624);
    if (((r26) != (0))) goto L_823C73C4;
    r11 = r27 + (604);
L_823C73C4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r10 = (unsigned int)&lbl_82192730;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    r28 = (unsigned int)&lbl_82192730;
    f12 = (double)(*(const float *)(((char *)(r11) + (8))));
    f13 = (double)(*(const float *)(((char *)(r11) + (12))));
    f28 = (double)(*(const float *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (44))));
    *(float *)((stack + (96))) = (float)(f10);
    f11 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r28) + (4))));
    *(float *)((stack + (104))) = (float)(f13);
    *(float *)((stack + (100))) = (float)(f12);
    *(float *)((stack + (88))) = (float)(f11);
    if (((r11) == (0))) goto L_823C7430;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (576))));
    r10 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f12 = (double)(*(const float *)((stack + (120))));
    f13 = (double)(float)(f13 - f12);
    f13 = (double)(float)(f13 * f0 + f12);
    *(float *)((stack + (104))) = (float)(f13);
L_823C7430:
    r11 = (r7 & 0xFFu);
    if (((r11) == (0))) goto L_823C7470;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (608))));
    if (((r11) == (0))) goto L_823C745C;
    f13 = (double)(*(const float *)((stack + (288))));
    r11 = 1;
    if (((f13) > (f11))) goto L_823C7458;
    r11 = 0;
L_823C7458:
    *(unsigned int *)(((char *)(r29) + (696))) = (unsigned int)(r11);
L_823C745C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (696))));
    if (((r11) == (0))) goto L_823C7470;
    f0 = (double)(float)(f10 * f0);
    *(float *)((stack + (96))) = (float)(f0);
L_823C7470:
    f0 = (double)(*(const float *)(((char *)(r28) + (-1892))));
    if (((r26) == (0))) goto L_823C7480;
    f0 = (double)(*(const float *)(((char *)(r28) + (-1120))));
L_823C7480:
    f13 = (double)(*(const float *)(((char *)(r29) + (668))));
    r11 = 1;
    if (((f13) < (f0))) goto L_823C7494;
    r11 = 0;
L_823C7494:
    r10 = ((unsigned int)stack) + (112);
    f29 = f11;
    r30 = (r6 & 0xFFu);
    r31 = (r11 & 0xFFu);
    *(__vector4 *)(r10) = v127;
    if (((r30) == (0))) goto L_823C74BC;
    r11 = ((unsigned int)stack) + (112);
    r31 = 0;
    *(__vector4 *)(r11) = v126;
    goto L_823C7500;
L_823C74BC:
    r11 = (r31 & 0xFFu);
    if (((r11) != (0))) goto L_823C7500;
    r11 = (r4 & 0xFFu);
    if (((r11) == (0))) goto L_823C7500;
    r11 = 448;
    v0 = *(const __vector4 *)(((const char *)(r29) + (448)));
    v2 = __vsubfp(v126, v0);
    v1 = __vsubfp(v127, v0);
    f1 = fn_8255A2F8(v1, v2);
    r11 = -15944;
    v0 = __vsubfp(v126, v127);
    r10 = ((unsigned int)stack) + (112);
    f29 = f1;
    v13 = __lvlx((const void *)(r28), (int)(-15944));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmaddfp(v0, v13, v127);
    *(__vector4 *)(r10) = v0;
L_823C7500:
    r11 = ((unsigned int)stack) + (96);
    f13 = (double)(*(const float *)((stack + (116))));
    r10 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r28) + (-1920))));
    f0 = (double)(float)(f13 + f0);
    *(float *)((stack + (116))) = (float)(f0);
    r9 = ((unsigned int)stack) + (112);
    v127 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r10);
    v0 = __vsubfp(v0, v127);
    *(__vector4 *)(r9) = v0;
    f31 = (double)(*(const float *)((stack + (120))));
    f30 = (double)(*(const float *)((stack + (112))));
    f1 = (-f30);
    f2 = (-f31);
    f1 = fn_82F65018(f1, f2);
    f0 = (double)(float)(f31 * f31);
    f13 = ((double)(float)(f1));
    f1 = (double)(*(const float *)((stack + (116))));
    *(float *)((stack + (84))) = (float)(f13);
    f0 = (double)(float)(f30 * f30 + f0);
    f1 = fn_82F65018(f1, f2);
    r11 = (r25 & 0xFFu);
    f0 = ((double)(float)(f1));
    *(float *)((stack + (80))) = (float)(f0);
    if (((r11) == (0))) goto L_823C758C;
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_823C7580;
    r11 = (unsigned int)&lbl_831DEAC0;
    f0 = (double)(*(const float *)((&lbl_831DEAC0)));
    goto L_823C75C4;
L_823C7580:
    r11 = (unsigned int)&lbl_831DEAC4;
    f0 = (double)(*(const float *)((&lbl_831DEAC4)));
    goto L_823C75C4;
L_823C758C:
    if (((r26) != (0))) goto L_823C75AC;
    if (((r30) == (0))) goto L_823C75A4;
    f0 = (double)(*(const float *)(((char *)(r28) + (-1024))));
    goto L_823C75C4;
L_823C75A4:
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_823C75B8;
L_823C75AC:
    r11 = (unsigned int)&lbl_831DEAC8;
    f0 = (double)(*(const float *)((&lbl_831DEAC8)));
    goto L_823C75C4;
L_823C75B8:
    r11 = (unsigned int)&lbl_831DEACC;
    f0 = (double)(*(const float *)((&lbl_831DEACC)));
    f0 = (double)(float)(-(f29 * f0 - f28));
L_823C75C4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r8 = 416;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    f13 = (double)(*(const float *)(((char *)(r27) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(float *)(((char *)(r29) + (700))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r27) + (24))));
    *(float *)(((char *)(r29) + (704))) = (float)(f13);
    *(float *)(((char *)(r29) + (552))) = (float)(f0);
    *(unsigned int *)(((char *)(r29) + (532))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r29) + (536))) = (unsigned int)(r10);
    *(__vector4 *)(((const char *)(r29) + (416))) = v127;
    *(unsigned int *)(((char *)(r29) + (540))) = (unsigned int)(r9);
    r12 = ((unsigned int)stack) + (-64);
    r3 = (unsigned int)__restfpr_28();
    return f1;
}
