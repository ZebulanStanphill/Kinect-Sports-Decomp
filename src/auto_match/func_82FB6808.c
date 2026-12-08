#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82FA5060();
extern void fn_82FB6710();
extern int fn_82FB6C88();
extern int memcpy();
extern unsigned int lbl_831BC768[];

void fn_82FB6808(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[240];
    unsigned int r6, r7, r8, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r25 = r3;
    r24 = r4;
    r31 = r5;
    r21 = 1;
    fn_82FB6710(r3);
    r20 = 0;
    r26 = r20;
    if (((r24) == (0))) goto L_82FB69F4;
    r27 = (unsigned int)(*(const unsigned short *)((stack + (124))));
    r31 = r31 + (24);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r23 = (unsigned int)&lbl_831BC768;
    r22 = 52;
L_82FB684C:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (24))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (26))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-8))));
    r8 = (r8 & 0xFFFE0001u) | ((((r10 << 1) | (r10 >> 31))) & 0x0001FFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    r9 = (r11 << 1);
    r7 = (unsigned int)(*(const unsigned char *)((r31)));
    r5 = (r8 & 0x1FFFFu);
    r8 = (r10 << 1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-24))));
    r7 = (r7 & 0x00000001u) | ((((r6 << 1) | (r6 >> 31))) & 0xFFFFFFFEu);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-20))));
    r27 = (r27 & 0x00000FFFu) | ((((r5 << 12) | (r5 >> 20))) & 0xFFFFF000u);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-16))));
    r11 = r11 + r9;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-12))));
    r8 = r10 + r8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r28 = (r28 & 0x03FFFFFFu) | ((((r7 << 26) | (r7 >> 6))) & 0xFC000000u);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (r11 << 4);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r8 = (r8 << 4);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (27))));
    r27 = (r27 & 0xFFFFu);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    *(unsigned short *)((stack + (124))) = (unsigned short)(r27);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r8);
    if (((r4) == (0))) goto L_82FB697C;
    r4 = 32;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FB6A00;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (57))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r10 = (r10 & 0xBFFFFFFFu) | ((((r9 << 30) | (r9 >> 2))) & 0x40000000u);
    r8 = r10;
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r10);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (56))));
    r8 = (r8 & 0x7FFFFFFFu) | ((((r7 << 31) | (r7 >> 1))) & 0x80000000u);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r8);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r10 = (r11 << 1);
    r4 = r11 + r10;
    r11 = (r4 << 4);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = (r11 << 1);
    r8 = r11 + r10;
    r7 = (r8 << 4);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)((r3)) = (unsigned int)(r6);
    goto L_82FB6980;
L_82FB697C:
    *(unsigned int *)((stack + (128))) = (unsigned int)(r20);
L_82FB6980:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (160))));
    r30 = r25 + (160);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (164))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (168))));
    r8 = r10 - r11;
    r29 = (unsigned int)((int)r8 / (int)r22);
    if (((r29) < (r9))) goto L_82FB69B8;
    r4 = 1;
    r3 = r30;
    r3 = (unsigned int)fn_82FB6C88(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82FB6A00;
L_82FB69B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r29) >= (r11))) goto L_82FB6A00;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r3 + (52);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_82FB6A00;
    r4 = ((unsigned int)stack) + (80);
    r5 = 52;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r26 = r26 + (1);
    r31 = r31 + (84);
    if (((r26) < (r24))) goto L_82FB684C;
L_82FB69F4:
    r3 = r21;
    return;
L_82FB6A00:
    r3 = 2;
    return;
}
