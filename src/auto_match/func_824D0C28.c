#include "xdk/vectorintrinsics.h"

extern int fn_82809868();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_824D0C28(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-64))) = (double)(f29);
    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r28 = (unsigned int)((int)r4 * (7184));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14848))));
    f1 = (double)(*(const float *)(((char *)(r10) + (600))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r30 = r28 + r3;
    r29 = r3;
    r31 = 1;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f31 = (double)(*(const float *)(((char *)(r30) + (840))));
    f30 = f0;
    f29 = f0;
    r3 = (unsigned int)fn_82809868();
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 - f1);
    f0 = (-f0);
    goto L_824D0CE8;
L_824D0C88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (7568))));
    r10 = 100;
    r11 = r11 - r31;
    r10 = (r11 / r10);
    r10 = (unsigned int)((int)r10 * (100));
    r11 = r11 - r10;
    r11 = (r11 << 6);
    r11 = r11 + r28;
    r11 = r11 + r29;
    r11 = r11 + (1168);
    if (((int)(r31) >= (int)(100))) goto L_824D0CF0;
    r10 = 32;
    f31 = (double)(*(const float *)(((char *)(r11) + (48))));
    r9 = 864;
    f30 = (double)(float)(f29 + f30);
    r8 = 16;
    r7 = 880;
    r31 = r31 + (1);
    v0 = *(const __vector4 *)(((const char *)(r11) + (32)));
    *(__vector4 *)(((const char *)(r30) + (864))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    *(__vector4 *)(((const char *)(r30) + (880))) = v0;
    f29 = (double)(*(const float *)((r11)));
L_824D0CE8:
    if (((f31) < (f0))) goto L_824D0C88;
L_824D0CF0:
    *(float *)(((char *)(r30) + (860))) = (float)(f31);
    *(unsigned int *)(((char *)(r30) + (900))) = (unsigned int)(r31);
    *(float *)(((char *)(r30) + (896))) = (float)(f30);
    f29 = (double)(*(const double *)((stack + (-64))));
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return f1;
}
