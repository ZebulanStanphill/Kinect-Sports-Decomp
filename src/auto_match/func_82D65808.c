#include "xdk/vectorintrinsics.h"

extern int fn_82D76848();

void fn_82D65808(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r28 = r5;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r5 = r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r30 = r7;
    r31 = (unsigned int)(*(const unsigned int *)((r4)));
    r26 = 16;
    r27 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = 32;
    r6 = 48;
    v11 = *(const __vector4 *)(r8);
    r9 = 3;
    r29 = r11 + (48);
    v10 = *(const __vector4 *)(((const char *)(r8) + (16)));
    r10 = ((unsigned int)stack) + (160);
    v9 = *(const __vector4 *)(((const char *)(r8) + (32)));
    r11 = r31 + (64);
    v8 = *(const __vector4 *)(((const char *)(r8) + (48)));
    ctr = r9;
L_82D65860:
    v0 = *(const __vector4 *)(r11);
    r11 = r11 + (-16);
    v7 = __vspltw(v0, 0x0);
    v13 = __vspltw(v0, 0x1);
    v12 = __vspltw(v0, 0x2);
    v0 = __vmulfp(v11, v7);
    v0 = __vmaddfp(v10, v13, v0);
    v0 = __vmaddfp(v9, v12, v0);
    v6 = __vaddfp(v0, v8);
    *(__vector4 *)(r10) = v6;
    r10 = r10 + (-16);
    if (--ctr != 0) goto L_82D65860;
    r7 = 0;
    r6 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (128);
    r3 = r29;
    r3 = (unsigned int)fn_82D76848(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r31) + (16))));
    f13 = (double)(*(const float *)(((char *)(r27) + (16))));
    f13 = (double)(float)(f13 + f0);
    f11 = (double)(*(const float *)(((char *)(r28) + (8))));
    f12 = (double)(*(const float *)((stack + (112))));
    f10 = (double)(float)(f11 + f13);
    if (((f12) >= (f10))) goto L_82D65910;
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(float)(f0 - f12);
    r10 = ((unsigned int)stack) + (96);
    *(float *)((stack + (80))) = (float)(f0);
    v12 = *(const __vector4 *)(r29);
    f13 = (double)(float)(f12 - f13);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v0, 0x0);
    v0 = *(const __vector4 *)(r10);
    r11 = r8 ^ 0x1u;
    v13 = __vmaddfp(v0, v13, v12);
    *(__vector4 *)(((const char *)(r30) + (int)(r26))) = v0;
    r3 = r11 + (1);
    *(__vector4 *)(r30) = v13;
    *(float *)(((char *)(r30) + (28))) = (float)(f13);
    return;
L_82D65910:
    r3 = 0;
    return;
}
