#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D10[];

void fn_830A59B0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r30 = 0;
    f11 = f9;
    f0 = f9;
    if (((int)(r3) <= (int)(0))) goto L_830A5AE8;
    r4 = r8 + (-4);
    ctr = r3;
    r31 = 48;
    r10 = (unsigned int)&lbl_82132D10;
    r9 = r6 + (4);
    r29 = r3 + (-1);
    r11 = r5 + (16);
    r6 = r31;
    r5 = 16;
    r27 = 32;
    r28 = -16;
    r3 = (unsigned int)&lbl_82132D10;
L_830A5A0C:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r5)));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    v11 = __vmulfp(v0, v0);
    v10 = *(const __vector4 *)(r11);
    r10 = r10 + r7;
    v12 = __vmulfp(v10, v10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (-4))));
    v13 = *(const __vector4 *)(r3);
    r26 = ((unsigned int)stack) + (-64);
    f13 = f9;
    r8 = r8 + r7;
    v9 = *(const __vector4 *)(((const char *)(r10) + (int)(r6)));
    v0 = *(const __vector4 *)(((const char *)(r8) + (int)(r31)));
    v8 = __vaddfp(v0, v9);
    v11 = __vmulfp(v11, v9);
    v11 = __vrlimi(v11, v8, 0x1, 0);
    v7 = __vmsum4fp(v11, v13);
    __stvewx(v7, (void *)(r26), (int)(0));
    f10 = (double)(*(const float *)((stack + (-64))));
    f8 = (double)(float)(f10 + f1);
    f10 = (double)(float)(f8 + f12);
    if (((int)(r30) >= (int)(r29))) goto L_830A5AA8;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    r8 = ((unsigned int)stack) + (-60);
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    v10 = __vmulfp(v12, v0);
    v9 = *(const __vector4 *)(((const char *)(r11) + (int)(r5)));
    v8 = __vmulfp(v9, v11);
    v7 = *(const __vector4 *)(((const char *)(r10) + (int)(r31)));
    v6 = __vspltw(v7, 0x3);
    v5 = __vmulfp(v6, v10);
    v4 = __vmulfp(v8, v7);
    v3 = __vsubfp(v4, v5);
    v2 = __vmsum3fp(v3, v13);
    __stvewx(v2, (void *)(r8), (int)(0));
    f13 = (double)(*(const float *)((stack + (-60))));
L_830A5AA8:
    f0 = (double)(float)(-(f0 * f11 - f10));
    *(float *)(((char *)(r4) + (4))) = (float)(f11);
    *(float *)(((char *)(r4) + (8))) = (float)(f0);
    f11 = f13;
    r30 = r30 + (1);
    r9 = r9 + (4);
    r11 = r11 + (48);
    r6 = r31;
    f8 = (double)(float)(f0 - f12);
    f10 = f0;
    f7 = (f8 >= 0.0) ? f0 : f12;
    *(float *)(((char *)(r4) + (8))) = (float)(f7);
    f0 = (double)(float)(f13 / f7);
    *(float *)(((char *)(r4) + (12))) = (float)(f0);
    f6 = f7;
    if (--ctr != 0) goto L_830A5A0C;
L_830A5AE8:
    return;
}
