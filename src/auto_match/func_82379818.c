#include "xdk/vectorintrinsics.h"

extern int fn_82379660();
extern float fn_8255DA40();
extern unsigned int lbl_82192730[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831D1B28;
extern float ltcg_pool_0_0f;

double fn_82379818(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f6 = 0.0, f7 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;

    r11 = 48;
    r9 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_82192730;
    r8 = 32;
    v0 = *(const __vector4 *)(((const char *)(r3) + (48)));
    r10 = (unsigned int)&lbl_82192730;
    *(__vector4 *)(r9) = v0;
    r11 = 0;
    f12 = (double)(*(const float *)((stack + (88))));
    f13 = (f12 < 0.0 ? -f12 : f12);
    f0 = (double)(*(const float *)(((char *)(r10) + (-15136))));
    r31 = r3;
    v0 = *(const __vector4 *)(((const char *)(r3) + (32)));
    r30 = r4;
    r29 = r6;
    *(unsigned int *)((r4)) = (unsigned int)(r11);
    *(unsigned int *)((r5)) = (unsigned int)(r11);
    *(__vector4 *)(r7) = v0;
    *(unsigned int *)((r6)) = (unsigned int)(r11);
    if (((f13) >= (f0))) goto L_82379884;
    f1 = (double)(*(const float *)(((char *)(r10) + (4))));
    goto L_82379950;
L_82379884:
    r11 = (unsigned int)&lbl_831D1B28;
    f11 = (double)(*(const float *)((stack + (88))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r28 = (unsigned int)&lbl_831D1B28;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r28) + (76))));
    f0 = (double)(float)(f0 - f11);
    f6 = (double)(float)(f0 / f12);
    if (((f6) <= (f13))) goto L_8237994C;
    r4 = r31;
    f1 = f6;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82379660(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f7 = (double)(*(const float *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_823798D8;
    r3 = r11;
    f1 = fn_8255DA40(r3);
    goto L_823798E4;
L_823798D8:
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
L_823798E4:
    f0 = (double)(*(const float *)(((char *)(r28) + (68))));
    f0 = (double)(float)(f0 + f1);
    if (((f7) < (f0))) goto L_82379910;
    f0 = (double)(*(const float *)(((char *)(r28) + (72))));
    f0 = (double)(float)(f0 + f1);
    if (((f7) >= (f0))) goto L_82379910;
    r11 = 1;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    goto L_8237994C;
L_82379910:
    f0 = (double)(*(const float *)(((char *)(r28) + (60))));
    f0 = (double)(float)(f0 - f1);
    if (((f7) < (f0))) goto L_8237993C;
    f13 = (double)(*(const float *)(((char *)(r28) + (64))));
    f13 = (double)(float)(f13 + f1);
    if (((f7) >= (f13))) goto L_8237993C;
    r11 = 1;
    *(unsigned int *)((r5)) = (unsigned int)(r11);
    goto L_8237994C;
L_8237993C:
    if (((f7) >= (f0))) goto L_8237994C;
    r11 = 1;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
L_8237994C:
    f1 = f6;
L_82379950:
    return f1;
}
