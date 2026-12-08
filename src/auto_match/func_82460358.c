#include "xdk/vectorintrinsics.h"

extern int fn_8246B2A8();
extern unsigned int lbl_831C6D60[];
extern float ltcg_pool_0_0f;

void fn_82460358(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-40))) = (double)(f31);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r11 = (unsigned int)&lbl_831C6D60;
    r31 = 0;
    r29 = (unsigned int)&lbl_831C6D60;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_82460380:
    r11 = (r31 << 6);
    r10 = r11 + r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (52))));
    if (((r11) == (0))) goto L_82460404;
    r8 = 32;
    f0 = (double)(*(const float *)(((char *)(r10) + (48))));
    *(float *)((stack + (80))) = (float)(f31);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(float *)((stack + (84))) = (float)(f0);
    r9 = r11 + (16);
    r5 = 160;
    *(float *)((stack + (88))) = (float)(f31);
    r4 = 0;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    v0 = *(const __vector4 *)(((const char *)(r10) + (32)));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r4);
    *(float *)(((char *)(r11) + (32))) = (float)(f0);
    *(__vector4 *)(r9) = v0;
    *(__vector4 *)(((const char *)(r11) + (160))) = v0;
    *(unsigned int *)(((char *)(r11) + (184))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (180))) = (unsigned int)(r8);
    r4 = r30 + (148);
    *(unsigned int *)(((char *)(r11) + (176))) = (unsigned int)(r6);
    if (((r31) == (0))) goto L_824603F0;
    r4 = r30 + (144);
L_824603F0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (52))));
    f0 = (double)(*(const float *)(((char *)(r29) + (16))));
    *(float *)(((char *)(r3) + (140))) = (float)(f0);
    *(float *)(((char *)(r3) + (144))) = (float)(f31);
    r3 = (unsigned int)fn_8246B2A8(r3, r4, r5);
L_82460404:
    r31 = r31 + (1);
    if (((r31) < (2))) goto L_82460380;
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
