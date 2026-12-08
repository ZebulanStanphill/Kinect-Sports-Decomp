#include "xdk/vectorintrinsics.h"

extern int XMemCpy();
extern int fn_8251E4D0();
extern void fn_825A8140();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_825A7290(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r28 = r3 + (1536);
    r3 = r28;
    fn_825A8140(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    if (((r11) == (0))) goto L_825A7410;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r11) == (0))) goto L_825A72D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    goto L_825A72D4;
L_825A72D0:
    r11 = 1;
L_825A72D4:
    if (((r11) == (0))) goto L_825A7410;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    r10 = 0;
    r9 = (unsigned int)&lbl_821954B0;
    *(unsigned short *)(((char *)(r28) + (64))) = (unsigned short)(r10);
    r29 = r28 + (48);
    r10 = (unsigned int)&lbl_821954B0;
    *(unsigned int *)(((char *)(r28) + (52))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    f30 = (double)(*(const float *)(((char *)(r10) + (528))));
    f31 = f30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r10) == (0))) goto L_825A7318;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (160))));
    goto L_825A731C;
L_825A7318:
    r10 = 0;
L_825A731C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r11) == (0))) goto L_825A7330;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    goto L_825A7334;
L_825A7330:
    r11 = 0;
L_825A7334:
    if (((r10) == (0))) goto L_825A73E0;
    if (((r11) == (0))) goto L_825A73E0;
    if (((r10) >= (r11))) goto L_825A73E0;
    r11 = r11 - r10;
    r9 = 1376;
    r11 = r11 + (-1);
    r31 = r10 + (72);
    r11 = (r11 / r9);
    r30 = r11 + (1);
L_825A7364:
    r3 = r29;
    r3 = (unsigned int)fn_8251E4D0(r3);
    if (((r3) == (0))) goto L_825A73CC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (-70))));
    r10 = 600;
    r9 = 16;
    *(unsigned short *)((r3)) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned short *)((r31)));
    *(unsigned short *)(((char *)(r3) + (2))) = (unsigned short)(r11);
    r11 = (r11 & 0xFFFFu);
    f0 = (double)(*(const float *)(((char *)(r31) + (536))));
    r11 = (r11 & 0x1u);
    *(float *)(((char *)(r3) + (4))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (560))));
    *(float *)(((char *)(r3) + (8))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (560))));
    f13 = (double)(*(const float *)(((char *)(r31) + (604))));
    f0 = (double)(float)(f0 - f13);
    *(float *)(((char *)(r3) + (12))) = (float)(f0);
    v0 = *(const __vector4 *)(((const char *)(r31) + (600)));
    *(__vector4 *)(((const char *)(r3) + (16))) = v0;
    if (((r11) == (0))) goto L_825A73CC;
    f13 = (double)(float)(f31 - f0);
    f0 = (f13 >= 0.0) ? f0 : f31;
    f31 = ((double)(float)(f0));
L_825A73CC:
    r30 = r30 + (-1);
    r31 = r31 + (1376);
    if (((r30) != (0))) goto L_825A7364;
    if (((f31) != (f30))) goto L_825A73E8;
L_825A73E0:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_825A73E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    *(float *)(((char *)(r28) + (44))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r4 = r11 + (352);
    if (((r11) != (0))) goto L_825A7404;
    r4 = 0;
L_825A7404:
    r5 = 256;
    r3 = r28 + (68);
    r3 = (unsigned int)XMemCpy(r3, r4, r5);
L_825A7410:
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
