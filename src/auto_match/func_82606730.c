#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern void fn_82606610();
extern void fn_826066A0();
extern unsigned int lbl_821CE890[];
extern unsigned int lbl_831BF6F0[];
extern float ltcg_pool_0_0f;

void fn_82606730(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v77;
    unsigned int ctr = 0;

    r30 = 0;
    r29 = 1;
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r30);
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r30);
    fn_82606610(r3);
    r3 = r31;
    fn_826066A0(r3);
    r11 = (unsigned int)&lbl_831BF6F0;
    r10 = (unsigned int)&lbl_821CE890;
    r8 = (unsigned int)&lbl_831BF6F0;
    r9 = (unsigned int)&lbl_821CE890;
    r11 = 6;
    r7 = (unsigned int)&ltcg_pool_0_0f;
    r6 = 144;
    r5 = 304;
    f13 = (double)(*(const float *)(((char *)(r8) + (48))));
    r4 = -1;
    *(float *)(((char *)(r31) + (136))) = (float)(f13);
    r10 = r31 + (328);
    v0 = *(const __vector4 *)(r9);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    ctr = r11;
    r9 = r30;
    r11 = r10 + (-4);
    f13 = (double)(*(const float *)(((char *)(r8) + (56))));
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (140))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (320))) = (unsigned int)(r29);
    *(float *)(((char *)(r31) + (276))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (324))) = (unsigned int)(r4);
    *(float *)(((char *)(r31) + (280))) = (float)(f0);
    *(float *)(((char *)(r31) + (284))) = (float)(f0);
    *(float *)(((char *)(r31) + (292))) = (float)(f0);
    *(__vector4 *)(((const char *)(r31) + (144))) = v0;
    *(__vector4 *)(((const char *)(r31) + (304))) = v77;
L_826067D4:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_826067D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r5 = 256;
    *(unsigned short *)(((char *)(r31) + (176))) = (unsigned short)(r30);
    r4 = 0;
    r3 = r31 + (352);
    *(unsigned int *)(((char *)(r31) + (164))) = (unsigned int)(r11);
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    return;
}
