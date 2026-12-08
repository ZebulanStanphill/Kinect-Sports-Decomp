#include "xdk/vectorintrinsics.h"

extern float lbl_82192604;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82304DF8(unsigned int r3)
{
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v77;

    r9 = 32;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)&lbl_821CA45C;
    r8 = 144;
    r6 = (unsigned int)&lbl_821CA45C;
    r7 = (unsigned int)&ltcg_pool_0_0f;
    r5 = (unsigned int)&lbl_82192604;
    *(__vector4 *)(((const char *)(r3) + (32))) = v77;
    r4 = 48;
    v0 = *(const __vector4 *)(((const char *)(r10) + (144)));
    r11 = 0;
    r10 = -1;
    f13 = (double)(*(const float *)(((char *)(r6) + (4))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((&lbl_82192604)));
    *(unsigned int *)(((char *)(r3) + (96))) = (unsigned int)(r10);
    *(float *)(((char *)(r3) + (64))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (100))) = (unsigned int)(r11);
    *(float *)(((char *)(r3) + (84))) = (float)(f13);
    *(float *)(((char *)(r3) + (88))) = (float)(f0);
    *(float *)(((char *)(r3) + (92))) = (float)(f12);
    *(__vector4 *)(((const char *)(r3) + (48))) = v0;
    return;
}
