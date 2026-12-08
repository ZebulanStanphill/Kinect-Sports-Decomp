#include "xdk/vectorintrinsics.h"

extern int fn_8261FA78(unsigned int, __vector4, double, double, double, double, unsigned int, unsigned int);
extern float ltcg_pool_0_0f;

__vector4 fn_825E13D8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v1;

    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r29 = 32;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    r30 = r4;
    f30 = (double)(*(const float *)(((char *)(r11) + (48))));
    f0 = (double)(*(const float *)(((char *)(r11) + (52))));
    f13 = (double)(*(const float *)(((char *)(r10) + (192))));
    *(float *)(((char *)(r11) + (56))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(float *)((stack + (96))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r11) + (60))));
    f12 = (double)(*(const float *)(((char *)(r11) + (48))));
    f12 = (double)(float)(f12 - f30);
    f13 = (double)(float)(f12 + f13);
    *(float *)(((char *)(r11) + (60))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (144))));
    f4 = (double)(*(const float *)(((char *)(r10) + (192))));
    f3 = (double)(*(const float *)(((char *)(r11) + (48))));
    f2 = (double)(*(const float *)(((char *)(r11) + (52))));
    f1 = (double)(*(const float *)(((char *)(r11) + (56))));
    v1 = *(const __vector4 *)(((const char *)(r11) + (32)));
    if (((r9) == (0))) goto L_825E146C;
    r9 = 0;
    r8 = ((unsigned int)stack) + (96);
    r3 = r4;
    r3 = (unsigned int)fn_8261FA78(r3, v1, f1, f2, f3, f4, r4, r5);
    f0 = (double)(*(const float *)((stack + (96))));
    goto L_825E1470;
L_825E146C:
    r3 = 0;
L_825E1470:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_825E149C;
    f13 = (double)(*(const float *)(((char *)(r11) + (52))));
    f13 = (double)(float)(f0 - f13);
    f12 = (double)(*(const float *)(((char *)(r11) + (64))));
    f13 = (double)(float)(f13 + f12);
    *(float *)(((char *)(r11) + (64))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(float *)(((char *)(r11) + (52))) = (float)(f0);
    goto L_825E1524;
L_825E149C:
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (144))));
    f2 = (double)(*(const float *)(((char *)(r11) + (52))));
    f1 = (double)(*(const float *)(((char *)(r11) + (56))));
    v1 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    f4 = (double)(*(const float *)(((char *)(r9) + (192))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r8) == (0))) goto L_825E14E0;
    r9 = 1;
    f3 = f31;
    r8 = ((unsigned int)stack) + (96);
    r3 = r30;
    r3 = (unsigned int)fn_8261FA78(r3, v1, f1, f2, f3, f4, r4, r5);
    f0 = (double)(*(const float *)((stack + (96))));
    goto L_825E14E4;
L_825E14E0:
    r3 = 0;
L_825E14E4:
    if (((r3) == (0))) goto L_825E1524;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (52))));
    f13 = (double)(float)(f0 - f13);
    f12 = (double)(*(const float *)(((char *)(r11) + (64))));
    f13 = (double)(float)(f13 + f12);
    *(float *)(((char *)(r11) + (64))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(float *)(((char *)(r11) + (52))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f0 = (double)(*(const float *)(((char *)(r11) + (60))));
    f0 = (double)(float)(f0 - f30);
    *(float *)(((char *)(r11) + (60))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(float *)(((char *)(r11) + (48))) = (float)(f31);
L_825E1524:
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
