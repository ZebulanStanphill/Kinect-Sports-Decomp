#include "xdk/vectorintrinsics.h"

extern int fn_8257E190();
extern void fn_8265C9E0();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_824647D0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0;

    r31 = r3;
    r29 = r4;
    if (((r4) == (8))) goto L_824648C4;
    if (((r4) == (10))) goto L_82464804;
    if (((r4) == (11))) goto L_82464834;
    if (((r4) != (12))) goto L_82464940;
L_82464804:
    r3 = 128;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824648B4;
    r11 = (unsigned int)&lbl_821CA45C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = 0;
    f1 = (double)(*(const float *)(((char *)(r31) + (24))));
    r11 = (unsigned int)&lbl_821CA45C;
    f2 = (double)(*(const float *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_8257E190(r3, r4);
    goto L_824648B8;
L_82464834:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = 1;
    if (((r11) == (0))) goto L_82464850;
    r10 = 0;
    *(unsigned char *)(((char *)(r11) + (100))) = (unsigned char)(r30);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
L_82464850:
    f0 = (double)(*(const float *)(((char *)(r31) + (24))));
    r3 = 128;
    *(float *)(((char *)(r31) + (20))) = (float)(f0);
    fn_8265C9E0(r3);
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f2 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r3) == (0))) goto L_82464888;
    r7 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f1 = (double)(*(const float *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_8257E190(r3, r4);
    goto L_8246488C;
L_82464888:
    r3 = 0;
L_8246488C:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r3);
    *(unsigned char *)(((char *)(r3) + (103))) = (unsigned char)(r30);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(float *)(((char *)(r10) + (92))) = (float)(f2);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned char *)(((char *)(r10) + (102))) = (unsigned char)(r30);
    *(float *)(((char *)(r10) + (80))) = (float)(f0);
    *(float *)(((char *)(r10) + (96))) = (float)(f0);
    goto L_82464940;
L_824648B4:
    r3 = 0;
L_824648B8:
    r11 = 1;
    *(unsigned char *)(((char *)(r3) + (103))) = (unsigned char)(r11);
    goto L_82464940;
L_824648C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = 1;
    if (((r11) == (0))) goto L_824648E0;
    r10 = 0;
    *(unsigned char *)(((char *)(r11) + (100))) = (unsigned char)(r30);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
L_824648E0:
    f0 = (double)(*(const float *)(((char *)(r31) + (24))));
    r3 = 128;
    *(float *)(((char *)(r31) + (20))) = (float)(f0);
    fn_8265C9E0(r3);
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f2 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r3) == (0))) goto L_82464918;
    r7 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f1 = (double)(*(const float *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_8257E190(r3, r4);
    goto L_8246491C;
L_82464918:
    r3 = 0;
L_8246491C:
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned char *)(((char *)(r3) + (103))) = (unsigned char)(r30);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(float *)(((char *)(r11) + (92))) = (float)(f2);
    *(float *)(((char *)(r11) + (80))) = (float)(f0);
    *(unsigned char *)(((char *)(r11) + (102))) = (unsigned char)(r30);
    *(float *)(((char *)(r11) + (96))) = (float)(f0);
L_82464940:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    return f1;
}
