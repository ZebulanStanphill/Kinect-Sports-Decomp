#include "xdk/vectorintrinsics.h"

extern void fn_83095920();

void fn_83090E68(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r31 = r5;
    r9 = 0x80000000u;
    r11 = r11 + (1);
    r26 = 0;
    r10 = r5 + (36);
    r11 = (r11 << 1);
    if (((r5) == (0))) goto L_83090EA8;
    r8 = (r11 | r9);
    *(unsigned int *)((r5)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r5) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r5) + (8))) = (unsigned int)(r8);
L_83090EA8:
    r30 = r31 + (12);
    if (((r30) == (0))) goto L_83090ECC;
    r8 = (r11 << 2);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r26);
    r7 = (r11 | r9);
    r6 = r8 + r10;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r7);
    *(unsigned int *)((r30)) = (unsigned int)(r6);
L_83090ECC:
    r29 = r31 + (24);
    if (((r29) == (0))) goto L_83090EF0;
    r8 = (r11 << 3);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r26);
    r11 = (r11 | r9);
    r10 = r8 + r10;
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
    *(unsigned int *)((r29)) = (unsigned int)(r10);
L_83090EF0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r10 << 2);
    *(unsigned short *)((stack + (84))) = (unsigned short)(r26);
    *(unsigned short *)((stack + (86))) = (unsigned short)(r26);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_83090F14;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_83090F14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (r10 << 2);
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_83090F38;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_83090F38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r11 + r10;
    if (((r11) == (0))) goto L_83090F5C;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_83090F5C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r7 = r10 + (-1);
    if (((int)(r7) < (int)(0))) goto L_83091118;
L_83090F78:
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r5 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (172))));
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (8))));
    r10 = r10 + r9;
    r9 = r9 + r8;
    if (((r10) == (0))) goto L_83090FB0;
    r8 = (unsigned int)(*(const unsigned short *)((r9)));
    *(unsigned short *)((r10)) = (unsigned short)(r8);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r6);
L_83090FB0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    r10 = (r10 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (172))));
    r10 = r10 + r9;
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (10))));
    r9 = r9 + r8;
    if (((r10) == (0))) goto L_83090FF0;
    r8 = (unsigned int)(*(const unsigned short *)((r9)));
    *(unsigned short *)((r10)) = (unsigned short)(r8);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r6);
L_83090FF0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (184))));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (r5 << 2);
    r4 = (unsigned int)(*(const unsigned short *)((r6)));
    r10 = r10 + r9;
    r9 = r9 + r8;
    if (((r10) == (0))) goto L_83091034;
    r8 = (unsigned int)(*(const unsigned short *)((r9)));
    *(unsigned short *)((r10)) = (unsigned short)(r8);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r6);
L_83091034:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r10);
    r5 = (r10 & 0xFFFFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (184))));
    r10 = (r5 << 2);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r10 + r9;
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (4))));
    r9 = r9 + r8;
    if (((r10) == (0))) goto L_83091078;
    r8 = (unsigned int)(*(const unsigned short *)((r9)));
    *(unsigned short *)((r10)) = (unsigned short)(r8);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r6);
L_83091078:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r10);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (r5 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (196))));
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (2))));
    r10 = r10 + r9;
    r9 = r9 + r8;
    if (((r10) == (0))) goto L_830910BC;
    r8 = (unsigned int)(*(const unsigned short *)((r9)));
    *(unsigned short *)((r10)) = (unsigned short)(r8);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r6);
L_830910BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r10);
    r5 = (r10 & 0xFFFFFFFFu);
    r10 = (r5 << 2);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (196))));
    r10 = r10 + r9;
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (6))));
    r9 = r9 + r8;
    if (((r10) == (0))) goto L_83091100;
    r8 = (unsigned int)(*(const unsigned short *)((r9)));
    *(unsigned short *)((r10)) = (unsigned short)(r8);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r6);
L_83091100:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r7 = r7 + (-1);
    r11 = r11 + (4);
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r10);
    if (((int)(r7) >= (int)(0))) goto L_83090F78;
L_83091118:
    r28 = r31;
    r27 = 3;
L_83091120:
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r11 = r11 + (-1);
    *(unsigned char *)((r10)) = (unsigned char)(r26);
    r6 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    if (((int)(r11) <= (int)(1))) goto L_83091150;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r5 = r11 + (-1);
    r4 = 0;
    r3 = r10 + (4);
    fn_83095920(r3, r4, r5, r6);
L_83091150:
    r27 = r27 + (-1);
    r28 = r28 + (12);
    if (((r27) != (0))) goto L_83091120;
    r11 = -4;
    *(unsigned short *)((stack + (86))) = (unsigned short)(r26);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned short *)((stack + (84))) = (unsigned short)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r9 << 2);
    r11 = r11 + r10;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r11) == (0))) goto L_83091184;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_83091184:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r11 + r10;
    if (((r11) == (0))) goto L_830911A8;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_830911A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r8 << 2);
    r11 = r11 + r10;
    if (((r11) == (0))) goto L_830911CC;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_830911CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    return;
}
