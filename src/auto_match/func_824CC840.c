#include "xdk/vectorintrinsics.h"

extern int fn_8225F160();
extern int fn_824A2308();
extern int fn_824CD030();
extern void fn_8265C9E0();
extern unsigned int lbl_821C0B48[];
extern float ltcg_pool_0_0f;

void fn_824CC840(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v75, v77;

    r11 = (unsigned int)&lbl_821C0B48;
    v0 = v77;
    r30 = 0;
    v13 = v77;
    r11 = (unsigned int)&lbl_821C0B48;
    v12 = v77;
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r30);
    r31 = r3;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r9 = 64;
    *(unsigned int *)(((char *)(r3) + (40))) = (unsigned int)(r11);
    r8 = 80;
    r7 = 96;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (40))));
    r6 = 112;
    v11 = v77;
    r5 = 128;
    v10 = v77;
    r3 = 144;
    v9 = v77;
    r29 = 160;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r28 = 192;
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
    r11 = -1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    r10 = 1;
    *(__vector4 *)(((const char *)(r31) + (144))) = v10;
    *(float *)(((char *)(r31) + (184))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (176))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (180))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r10);
    *(__vector4 *)(((const char *)(r31) + (64))) = v0;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    *(__vector4 *)(((const char *)(r31) + (80))) = v13;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r31) + (96))) = v75;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r31) + (112))) = v12;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r4);
    *(__vector4 *)(((const char *)(r31) + (128))) = v11;
    r3 = r31;
    *(__vector4 *)(((const char *)(r31) + (160))) = v9;
    *(__vector4 *)(((const char *)(r31) + (192))) = v77;
    r3 = (unsigned int)fn_824CD030(r3);
    if (((r3) == (0))) goto L_824CC954;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = (unsigned int)fn_8225F160(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r11);
    if (((r29) != (0))) goto L_824CC944;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r11);
    goto L_824CC964;
L_824CC944:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r11);
    goto L_824CC964;
L_824CC954:
    r3 = (unsigned int)fn_8225F160(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (88))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r3) + (88))) = (unsigned int)(r11);
L_824CC964:
    r3 = 28;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824CC980;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = (unsigned int)fn_824A2308(r3, r4, r5);
    goto L_824CC984;
L_824CC980:
    r3 = r30;
L_824CC984:
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r3);
    r3 = r31;
    return;
}
