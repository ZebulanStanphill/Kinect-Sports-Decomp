#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_8251E4D0();
extern float lbl_8218E8E8;
extern unsigned int lbl_831BF6F0[];
extern float ltcg_pool_0_0f;

void fn_82605B90(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v67, v77, v127;

    r12 = ((unsigned int)stack) + (-96);
    r11 = (unsigned int)&lbl_831BF6F0;
    r10 = (unsigned int)&lbl_8218E8E8;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)&lbl_831BF6F0;
    r26 = r3;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831BF6F0)));
    r29 = r4;
    f28 = (double)(*(const float *)((&lbl_8218E8E8)));
    r27 = r5;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r21 = r6;
    r24 = 32;
    r22 = 16;
    r23 = 0;
    r25 = (unsigned int)&lbl_8218E8E8;
    if (((r11) == (0))) goto L_82605CF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    if (((r11) != (0))) goto L_82605C08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r11) == (0))) goto L_82605CF8;
L_82605C08:
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r31) >= (r28))) goto L_82605CF8;
    f29 = (double)(*(const float *)(((char *)(r25) + (15576))));
L_82605C1C:
    f0 = (double)(*(const float *)(((char *)(r31) + (64))));
    f31 = f30;
    f13 = (double)(*(const float *)(((char *)(r31) + (96))));
    *(float *)((stack + (80))) = (float)(f30);
    if (((f0) <= (f30))) goto L_82605C64;
    f12 = (double)(*(const float *)(((char *)(r31) + (72))));
    f11 = (f12 < 0.0 ? -f12 : f12);
    f10 = (double)(*(const float *)(((char *)(r31) + (68))));
    f9 = (double)(*(const float *)(((char *)(r31) + (4))));
    f8 = (double)(*(const float *)(((char *)(r30) + (40))));
    f11 = (double)(float)(f11 * f10);
    f11 = (double)(float)(f11 * f9);
    f12 = (double)(float)(f11 * f12);
    f12 = (double)(float)(f12 * f8);
    f0 = (double)(float)(f12 * f0);
    f31 = (double)(float)(f0 * f29);
    *(float *)((stack + (80))) = (float)(f31);
L_82605C64:
    if (((f13) <= (f30))) goto L_82605C9C;
    f0 = (double)(*(const float *)(((char *)(r31) + (104))));
    f12 = (f0 < 0.0 ? -f0 : f0);
    f11 = (double)(*(const float *)(((char *)(r31) + (100))));
    f10 = (double)(*(const float *)(((char *)(r31) + (4))));
    f9 = (double)(*(const float *)(((char *)(r30) + (40))));
    f12 = (double)(float)(f12 * f11);
    f12 = (double)(float)(f12 * f10);
    f0 = (double)(float)(f12 * f0);
    f0 = (double)(float)(f0 * f9);
    f0 = (double)(float)(f0 * f13);
    f31 = (double)(float)(-(f0 * f28 - f31));
    *(float *)((stack + (80))) = (float)(f31);
L_82605C9C:
    if (((f31) == (f30))) goto L_82605CEC;
    r3 = r27;
    r3 = (unsigned int)fn_8251E4D0(r3);
    if (((r3) == (0))) goto L_82605CEC;
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = 48;
    f0 = (f31 < 0.0 ? -f31 : f31);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v13 = *(const __vector4 *)(((const char *)(r31) + (48)));
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    v0 = __vspltw(v0, 0x0);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r23);
    v12 = *(const __vector4 *)(((const char *)(r31) + (int)(r24)));
    *(float *)(((char *)(r3) + (4))) = (float)(f0);
    *(__vector4 *)(((const char *)(r3) + (int)(r22))) = v12;
    v0 = __vmulfp(v13, v0);
    *(__vector4 *)(((const char *)(r3) + (int)(r24))) = v0;
L_82605CEC:
    r31 = r31 + (128);
    if (((r31) < (r28))) goto L_82605C1C;
L_82605CF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) == (0))) goto L_82605EA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (72))));
    if (((r11) != (0))) goto L_82605D1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r11) == (0))) goto L_82605EA8;
L_82605D1C:
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    goto L_82605EA0;
L_82605D28:
    f13 = (double)(*(const float *)(((char *)(r31) + (76))));
    if (((f13) != (f30))) goto L_82605D40;
    f0 = (double)(*(const float *)(((char *)(r31) + (108))));
    if (((f0) == (f30))) goto L_82605E9C;
L_82605D40:
    f0 = (double)(*(const float *)(((char *)(r31) + (64))));
    v127 = v77;
    f12 = (double)(*(const float *)(((char *)(r31) + (96))));
    r11 = r23;
    if (((f0) <= (f30))) goto L_82605DBC;
    if (((f13) == (f30))) goto L_82605DBC;
    f11 = (double)(*(const float *)(((char *)(r31) + (72))));
    f10 = (f11 < 0.0 ? -f11 : f11);
    f9 = (double)(*(const float *)(((char *)(r31) + (68))));
    f8 = (double)(*(const float *)(((char *)(r25) + (12012))));
    f10 = (double)(float)(f10 * f9);
    f11 = (double)(float)(f10 * f11);
    f0 = (double)(float)(f11 * f0);
    f0 = (double)(float)(f0 * f28);
    f0 = (double)(float)(f0 / f13);
    *(float *)((stack + (80))) = (float)(f0);
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f8))) goto L_82605DBC;
    r10 = ((unsigned int)stack) + (80);
    v12 = v67;
    r9 = 80;
    v13 = v77;
    r11 = 1;
    v11 = __lvlx((const void *)(r10), (int)(0));
    v0 = *(const __vector4 *)(((const char *)(r31) + (80)));
    v12 = __vsel(v0, v13, v12);
    v11 = __vspltw(v11, 0x0);
L_82605DBC:
    if (((f12) <= (f30))) goto L_82605E2C;
    f0 = (double)(*(const float *)(((char *)(r31) + (108))));
    if (((f0) == (f30))) goto L_82605E2C;
    f13 = (double)(*(const float *)(((char *)(r31) + (104))));
    f11 = (f13 < 0.0 ? -f13 : f13);
    f10 = (double)(*(const float *)(((char *)(r31) + (100))));
    f9 = (double)(*(const float *)(((char *)(r25) + (12012))));
    f11 = (double)(float)(f11 * f10);
    f13 = (double)(float)(f11 * f13);
    f13 = (double)(float)(f13 * f12);
    f13 = (double)(float)(f13 * f28);
    f0 = (double)(float)(f13 / f0);
    *(float *)((stack + (80))) = (float)(f0);
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f9))) goto L_82605E2C;
    r10 = ((unsigned int)stack) + (80);
    v12 = v67;
    r9 = 112;
    v13 = v77;
    r11 = 1;
    v11 = __lvlx((const void *)(r10), (int)(0));
    v0 = *(const __vector4 *)(((const char *)(r31) + (112)));
    v12 = __vsel(v0, v13, v12);
    v11 = __vspltw(v11, 0x0);
L_82605E2C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82605E9C;
    r3 = r21;
    r3 = (unsigned int)fn_8251E4D0(r3);
    if (((r3) == (0))) goto L_82605E9C;
    v8 = __vmsum3fp(v127, v127);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    v0 = __vspltisw(0x1);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r23);
    v12 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (96);
    v10 = __vcfsx(v0, 0x1);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r24)));
    *(__vector4 *)(((const char *)(r3) + (int)(r22))) = v0;
    v0 = __vrsqrtefp(v8);
    *(__vector4 *)(((const char *)(r3) + (int)(r24))) = v127;
    v9 = __vcmpeqfp(v8, v12);
    v11 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v12;
    f0 = (double)(*(const float *)((stack + (96))));
    *(float *)(((char *)(r3) + (4))) = (float)(f0);
L_82605E9C:
    r31 = r31 + (128);
L_82605EA0:
    if (((r31) < (r30))) goto L_82605D28;
L_82605EA8:
    r12 = ((unsigned int)stack) + (-96);
    r3 = (unsigned int)__restfpr_28(r3);
    return;
}
