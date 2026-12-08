#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82192730[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_8260F0C8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2364))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r5) + (16))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r10 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (72))));
    f12 = (double)(*(const float *)(((char *)(r11) + (52))));
    r9 = (unsigned int)&lbl_82192730;
    r10 = (unsigned int)&lbl_821CA45C;
    f12 = (double)(float)(f0 - f12);
    f10 = (double)(*(const float *)(((char *)(r11) + (56))));
    r9 = (unsigned int)&lbl_82192730;
    f11 = (double)(*(const float *)(((char *)(r11) + (76))));
    f11 = (double)(float)(f11 - f10);
    *(float *)(((char *)(r11) + (68))) = (float)(f13);
    f10 = (double)(*(const float *)(((char *)(r11) + (80))));
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f9 = (double)(float)(f0 / f13);
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    f13 = (double)(float)(f9 * f13);
    *(float *)(((char *)(r11) + (84))) = (float)(f13);
    f13 = (double)(float)(f12 * f9);
    *(float *)(((char *)(r11) + (60))) = (float)(f13);
    f13 = (double)(float)(f11 * f9);
    *(float *)(((char *)(r11) + (64))) = (float)(f13);
    if (((f10) <= (f0))) goto L_8260F150;
    *(float *)(((char *)(r11) + (80))) = (float)(f0);
L_8260F150:
    r10 = 1;
    *(unsigned char *)(((char *)(r11) + (48))) = (unsigned char)(r10);
    return;
}
