#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern float lbl_821922C0;
extern unsigned int lbl_821BEA64[];
extern float ltcg_pool_0_0f;

void fn_8248B928(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-104))) = (double)(f30);
    *(double *)((stack + (-96))) = (double)(f31);
    r24 = r8;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r4);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821BEA64;
    r8 = (unsigned int)&lbl_821922C0;
    r31 = r3;
    r10 = (unsigned int)&lbl_821BEA64;
    r8 = (unsigned int)&lbl_821922C0;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r22 = 1;
    *(float *)(((char *)(r3) + (16))) = (float)(f31);
    r30 = 0;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r22);
    r27 = 320;
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r30);
    r28 = 256;
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r30);
    r23 = 2;
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r30);
    f30 = (double)(*(const float *)(((char *)(r8) + (16))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r5);
    r3 = 104;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r30);
    r29 = r4;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r30);
    r26 = r6;
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (112))) = (float)(f30);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r9);
    r25 = r7;
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r24);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8248BA50;
    *(unsigned int *)((r3)) = (unsigned int)(r29);
    r11 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r30);
    *(float *)(((char *)(r3) + (48))) = (float)(f31);
    *(float *)(((char *)(r3) + (60))) = (float)(f31);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r26);
    *(float *)(((char *)(r3) + (64))) = (float)(f30);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (52))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (92))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r3) + (96))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (100))) = (unsigned int)(r24);
    goto L_8248BA54;
L_8248BA50:
    r11 = r30;
L_8248BA54:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r30);
    f30 = (double)(*(const double *)((stack + (-104))));
    f31 = (double)(*(const double *)((stack + (-96))));
    return;
}
