#include "xdk/vectorintrinsics.h"

extern void fn_822301D0();
extern int fn_824A7F80();
extern void fn_824A7FF8();
extern void fn_8265C9E0();
extern int fn_82F622A8();

void fn_824A8118(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[736];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r26 = r3;
    if (((r11) < (2))) goto L_824A833C;
    r27 = 0;
    r3 = 16;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824A8350;
    *(unsigned int *)((r3)) = (unsigned int)(r3);
    r29 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r3);
    r30 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r31 = 25;
L_824A8164:
    r3 = r30;
    r3 = (unsigned int)fn_824A7F80(r3);
    r31 = r31 + (-1);
    r30 = r30 + (12);
    if (((int)(r31) >= (int)(0))) goto L_824A8164;
    r28 = 0;
    goto L_824A82C8;
L_824A8180:
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r9) == (r26))) goto L_824A81C4;
    r8 = 0x1FFF0000u;
    r8 = r8 | 0xFFFEu;
    r8 = r8 - r27;
    if (((r8) < (1))) goto L_824A8344;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r27 = r27 + (1);
    r8 = r8 + (-1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r8);
L_824A81C4:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r30 = 0;
    *(unsigned int *)((r8)) = (unsigned int)(r10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)((r8)) = (unsigned int)(r11);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((r8)) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r8);
    if (((r28) == (0))) goto L_824A8284;
    r31 = ((unsigned int)stack) + (112);
L_824A8204:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_824A8264;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r11 = ((unsigned int)stack) + (80);
    if (((r31) == (r11))) goto L_824A824C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r29 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    goto L_824A8254;
L_824A824C:
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_824A8254:
    r30 = r30 + (1);
    r31 = r31 + (12);
    if (((r30) < (r28))) goto L_824A8204;
L_824A8264:
    if (((r30) != (25))) goto L_824A8284;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (400);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_824A82C8;
L_824A8284:
    r10 = (unsigned int)((int)r30 * (12));
    r11 = ((unsigned int)stack) + (112);
    r9 = ((unsigned int)stack) + (80);
    r11 = r10 + r11;
    if (((r11) == (r9))) goto L_824A82BC;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r11)) = (unsigned int)(r29);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r29 = r10;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r27 = r9;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
L_824A82BC:
    if (((r30) != (r28))) goto L_824A82C8;
    r28 = r28 + (1);
L_824A82C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r11) != (0))) goto L_824A8180;
    if (((r28) <= (1))) goto L_824A82FC;
    r31 = ((unsigned int)stack) + (124);
    r30 = r28 + (-1);
L_824A82E4:
    r4 = r31 + (-12);
    r3 = r31;
    r30 = r30 + (-1);
    r31 = r31 + (12);
    if (((r30) != (0))) goto L_824A82E4;
L_824A82FC:
    r10 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)((int)r28 * (12));
    r4 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = r11 + r10;
    r3 = r26;
    r5 = r11 + (-12);
    r11 = (unsigned int)&fn_824A7FF8;
    r5 = 26;
    r6 = (unsigned int)&fn_824A7FF8;
    r4 = 12;
    r3 = ((unsigned int)stack) + (112);
    fn_822301D0(r3, r4, r5, r6);
    r3 = ((unsigned int)stack) + (80);
    fn_824A7FF8(r3);
L_824A833C:
    return;
L_824A8344:
    r3 = (unsigned int)fn_82F622A8(r3, r4, r5);
L_824A8350:
    r10 = 0;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
}
