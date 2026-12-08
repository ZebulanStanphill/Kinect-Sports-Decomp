#include "xdk/vectorintrinsics.h"

extern int fn_82E2E0D0();
extern int fn_82E56698();
extern unsigned int lbl_82154978[];
extern unsigned int lbl_82154C18[];

void fn_82E30080(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[144];
    unsigned int r5, r6, r9, r10, r11, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r28 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = r4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
    r27 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r3 = r11;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    r9 = (unsigned int)&lbl_82154C18;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r28);
    r5 = ((unsigned int)stack) + (84);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r4 = (unsigned int)&lbl_82154C18;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_82E301D0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)&lbl_82154978;
    r5 = ((unsigned int)stack) + (88);
    r29 = (unsigned int)&lbl_82154978;
    r4 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_82E301D0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) == (0))) goto L_82E30124;
    r3 = r27 + (364);
    r5 = 0;
    r4 = r11 + (-1);
    r3 = (unsigned int)fn_82E2E0D0(r3, r4);
    if (((r3) == (0))) goto L_82E301C8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82E30124:
    r31 = r28;
    if (((r11) == (0))) goto L_82E301D0;
L_82E30130:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_82E30150;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
L_82E30150:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = r29;
    r6 = ((unsigned int)stack) + (80);
    r5 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_82E301D0;
    r4 = ((unsigned int)stack) + (92);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_82E56698(r3, r4);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_82E301D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (468))));
    r3 = r27 + (364);
    if (((r31) >= (r11))) goto L_82E301C8;
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = (unsigned int)fn_82E2E0D0(r3, r4);
    if (((r3) == (0))) goto L_82E301C8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r31 = r31 + (1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    if (((r31) < (r11))) goto L_82E30130;
    goto L_82E301D0;
L_82E301C8:
    r30 = 0x80070000u;
    r30 = r30 | 0xEu;
L_82E301D0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82E301F0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
L_82E301F0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_82E30210;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
L_82E30210:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_82E3022C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82E3022C:
    r3 = r30;
    return;
}
