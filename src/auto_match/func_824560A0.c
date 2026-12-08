#include "xdk/vectorintrinsics.h"

extern int fn_822B98A8();
extern void fn_8252CAF8();
extern int fn_825327A8();
extern unsigned int lbl_8326B370[];
extern float ltcg_pool_0_0f;

void fn_824560A0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    unsigned int r9, r10, r11, r26, r27, r28, r29, r30, r31;
    double f0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r31 = r3;
    r30 = r4;
    r29 = r5;
    r28 = r6;
    r27 = r7;
    r26 = r8;
    r11 = r3 + (32);
    if (((r10) < (16))) goto L_824560D8;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_824560D8:
    r4 = r11;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_825327A8(r3, r4);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = 2;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r10);
    r4 = 1;
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r9);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (88))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r11 = ((r11 >> 5) & 0x00000001u);
    r11 = r11 ^ 0x1u;
    r5 = r11 + (1);
    fn_8252CAF8(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (124))));
    r3 = (unsigned int)fn_822B98A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    if (((r3) == (0))) goto L_82456140;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r3);
    goto L_82456150;
L_82456140:
    r10 = (unsigned int)&lbl_8326B370;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
L_82456150:
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r26);
    return;
}
