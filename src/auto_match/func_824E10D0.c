#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern int fn_82F53CA0();
extern unsigned int lbl_821915F4[];
extern float ltcg_pool_0_0f;

void fn_824E10D0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9, r10, r11, r30, r31;
    double f0, f13;
    __vector4 v0, v77;

    r11 = (unsigned int)&lbl_821915F4;
    r31 = r3;
    r11 = (unsigned int)&lbl_821915F4;
    r30 = 0;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)((r3)) = (unsigned int)(r30);
    r9 = 2;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    f13 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r30);
    r3 = 2784;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r30);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (48))));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (72))));
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (76))));
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (52))));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (56))));
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (60))));
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (64))));
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (68))));
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (80))));
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (84))));
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (92))));
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (88))));
    *(float *)(((char *)(r31) + (96))) = (float)(f0);
    *(float *)(((char *)(r31) + (104))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r30);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824E11BC;
    r3 = (unsigned int)fn_82F53CA0(r3);
    goto L_824E11C0;
L_824E11BC:
    r3 = r30;
L_824E11C0:
    r11 = 144;
    v0 = v77;
    r10 = 160;
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (140))) = (unsigned int)(r30);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (176))) = (unsigned int)(r30);
    *(__vector4 *)(((const char *)(r31) + (144))) = v0;
    *(__vector4 *)(((const char *)(r31) + (160))) = v77;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
