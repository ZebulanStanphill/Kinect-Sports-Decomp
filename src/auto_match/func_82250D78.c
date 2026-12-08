#include "xdk/vectorintrinsics.h"

extern float ltcg_pool_0_0f;

void fn_82250D78(unsigned int r3)
{
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0;
    __vector4 v0, v77;

    r9 = (unsigned int)&ltcg_pool_0_0f;
    v0 = v77;
    r6 = 16;
    r5 = 64;
    r10 = r3 + (80);
    r7 = 0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = -1;
    r4 = -1;
    *(float *)(((char *)(r3) + (40))) = (float)(f0);
    r9 = r10 + (4);
    *(float *)(((char *)(r3) + (48))) = (float)(f0);
    r8 = r10 + (32);
    *(unsigned int *)((r3)) = (unsigned int)(r4);
    *(__vector4 *)(((const char *)(r3) + (16))) = v0;
    *(unsigned char *)(((char *)(r3) + (32))) = (unsigned char)(r7);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r3) + (64))) = v77;
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r11);
    r10 = r9;
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r7);
    if (((r9) == (r8))) goto L_82250DE4;
L_82250DD4:
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r10 = r10 + (4);
    if (((r10) != (r8))) goto L_82250DD4;
L_82250DE4:
    r9 = r3 + (112);
    *(unsigned int *)(((char *)(r3) + (112))) = (unsigned int)(r7);
    r10 = r9 + (4);
    r9 = r9 + (32);
    goto L_82250E00;
L_82250DF8:
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r10 = r10 + (4);
L_82250E00:
    if (((r10) != (r9))) goto L_82250DF8;
    return;
}
