#include "xdk/vectorintrinsics.h"

extern float lbl_82193AD8;
extern unsigned int lbl_82196750[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8326B370[];
extern float ltcg_pool_0_0f;

void fn_82561778(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v77;

    r11 = 16;
    v0 = v77;
    r10 = 48;
    *(unsigned int *)(((char *)(r3) + (168))) = (unsigned int)(r5);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (r5 & 0x1u);
    f11 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(__vector4 *)(((const char *)(r3) + (16))) = v0;
    *(__vector4 *)(((const char *)(r3) + (48))) = v77;
    if (((r8) == (0))) goto L_825617B0;
    *(float *)(((char *)(r3) + (88))) = (float)(f11);
    *(float *)(((char *)(r3) + (84))) = (float)(f11);
    *(float *)(((char *)(r3) + (80))) = (float)(f11);
    goto L_825617C4;
L_825617B0:
    r11 = (unsigned int)&lbl_82196750;
    r10 = 64;
    r11 = (unsigned int)&lbl_82196750;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r3) + (64))) = v0;
L_825617C4:
    r11 = (unsigned int)&lbl_82193AD8;
    r8 = (unsigned int)&lbl_82193AD8;
    r11 = r3 + (132);
    r7 = 3;
    r10 = r11;
    r9 = r11 + (33);
    f0 = (double)(*(const float *)(((char *)(r8) + (-5208))));
    *(unsigned int *)(((char *)(r3) + (108))) = (unsigned int)(r7);
    f13 = (double)(*(const float *)(((char *)(r8) + (24))));
    r11 = r4 - r11;
    *(float *)(((char *)(r3) + (96))) = (float)(f0);
    *(float *)(((char *)(r3) + (100))) = (float)(f13);
    *(float *)(((char *)(r3) + (104))) = (float)(f12);
L_82561800:
    if (((r10) >= (r9))) goto L_8256181C;
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    *(unsigned char *)((r10)) = (unsigned char)(r8);
    r10 = r10 + (1);
    if (((r8) != (0))) goto L_82561800;
L_8256181C:
    r11 = 0;
    if (((r10) != (r9))) goto L_8256182C;
    *(unsigned char *)(((char *)(r10) + (-1))) = (unsigned char)(r11);
L_8256182C:
    r10 = (unsigned int)&lbl_8326B370;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)&lbl_8326B370;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (180))) = (unsigned int)(r11);
    r7 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)(((char *)(r3) + (184))) = (unsigned int)(r11);
    r9 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (192))));
    *(unsigned int *)(((char *)(r3) + (188))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r7) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (196))));
    *(float *)(((char *)(r3) + (196))) = (float)(f0);
    *(float *)(((char *)(r3) + (200))) = (float)(f11);
    *(unsigned int *)(((char *)(r3) + (192))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (204))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (208))) = (unsigned int)(r9);
    return;
}
