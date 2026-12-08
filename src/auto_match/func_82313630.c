#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82313FA0[];
extern double lbl_821954B0;
extern unsigned int lbl_821AF528[];
extern unsigned int lbl_821AF548[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82313630(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v13, v77;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_821CA45C;
    v0 = v77;
    r9 = (unsigned int)&lbl_821AF528;
    v13 = v77;
    r8 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_821AF528;
    r11 = r3 + (16);
    r7 = 16;
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    r10 = (unsigned int)&lbl_821954B0;
    r6 = (unsigned int)&ltcg_pool_0_0f;
    *(float *)(((char *)(r3) + (56))) = (float)(f0);
    r8 = 160;
    r5 = 176;
    r30 = 0;
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    r9 = 255;
    f13 = (double)(*(const float *)(((char *)(r10) + (128))));
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r30);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned char *)(((char *)(r3) + (20))) = (unsigned char)(r30);
    r11 = (unsigned int)&fn_82313FA0;
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r30);
    r31 = r3;
    *(unsigned char *)(((char *)(r3) + (52))) = (unsigned char)(r9);
    r29 = r3 + (64);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r30);
    *(float *)(((char *)(r3) + (152))) = (float)(f13);
    *(float *)(((char *)(r3) + (204))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (192))) = (unsigned int)(r30);
    *(float *)(((char *)(r3) + (208))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (196))) = (unsigned int)(r30);
    *(float *)(((char *)(r3) + (212))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (200))) = (unsigned int)(r30);
    *(__vector4 *)(((const char *)(r3) + (160))) = v13;
    *(unsigned int *)(((char *)(r3) + (216))) = (unsigned int)(r30);
    *(__vector4 *)(((const char *)(r3) + (176))) = v77;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r28 = (unsigned int)&fn_82313FA0;
    if (((r3) == (0))) goto L_82313708;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r29 - r3;
    r9 = r10 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r30);
L_82313708:
    r11 = (unsigned int)&lbl_821AF548;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = r31;
    r11 = (unsigned int)&lbl_821AF548;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r29);
    *(unsigned char *)(((char *)(r31) + (88))) = (unsigned char)(r30);
    return;
}
