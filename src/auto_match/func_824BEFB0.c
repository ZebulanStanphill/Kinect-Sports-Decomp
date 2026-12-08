#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern float fn_8248A9A8();
extern int fn_824BE400();
extern int fn_824BE598();
extern unsigned int lbl_831C6308[];
extern unsigned int lbl_8326B900[];

double fn_824BEFB0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1296))));
    r31 = r3;
    if (((r11) == (0))) goto L_824BF144;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((r11) == (0))) goto L_824BF144;
    r29 = r3 + (272);
    r3 = r29;
    f1 = fn_8248A9A8(r3);
    r3 = r31;
    f31 = f1;
    r3 = (unsigned int)fn_824BE400(r3);
    r11 = (unsigned int)&lbl_8326B900;
    r28 = 0;
    r27 = (unsigned int)&lbl_8326B900;
    if (((r3) == (0))) goto L_824BF074;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_824BF074;
    r5 = 40;
    r4 = 0;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    *(float *)((stack + (132))) = (float)(f31);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r30);
    r10 = r11 + (1);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r28);
    r4 = ((unsigned int)stack) + (128);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r27) + (8))));
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    *(float *)((stack + (164))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1292))));
    r3 = r31 + (36);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r11);
L_824BF074:
    r8 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1292))));
    r7 = 1;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r4 = 0;
    f1 = f31;
    r3 = r31;
    r3 = (unsigned int)fn_824BE598(r3, r4, r5);
    if (((r3) == (0))) goto L_824BF144;
    r5 = 40;
    r4 = 0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r10 = (unsigned int)&lbl_831C6308;
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831C6308)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = r11 + (1);
    *(unsigned int *)((&lbl_831C6308)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    f1 = fn_8248A9A8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1348))));
    *(float *)((stack + (84))) = (float)(f1);
    if (((r11) == (0))) goto L_824BF0EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1352))));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    goto L_824BF0F0;
L_824BF0EC:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
L_824BF0F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r10 = 1;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1292))));
    r8 = r11 + (1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r8);
    f0 = (double)(*(const float *)(((char *)(r27) + (8))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(float *)((stack + (116))) = (float)(f0);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = ((unsigned int)stack) + (80);
    r3 = r31 + (4);
L_824BF144:
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
