#include "xdk/vectorintrinsics.h"

extern int fn_82ADF910();

void fn_82ADFFA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack[144];
    unsigned int r10, r11, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r27 = r3;
    *(unsigned int *)((stack + (188))) = (unsigned int)(r6);
    r29 = r4;
    r28 = r5;
    r30 = r7;
    r26 = r8;
    r31 = r9;
    if (((r7) != (0))) goto L_82AE0010;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (192))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (192))));
    r9 = (r11 & 0x7u);
    r8 = (r10 & 0x7u);
    r9 = r8 + r9;
    r9 = r9 - r31;
    if (((r9) > (4))) goto L_82AE0010;
    r11 = ((r11) & 0x40000000u);
    if (((r11) != (0))) goto L_82AE0010;
    r11 = ((r10) & 0x40000000u);
    if (((r11) != (0))) goto L_82AE0010;
L_82AE0008:
    r3 = 1;
    goto L_82AE0140;
L_82AE0010:
    r7 = r6;
    r10 = r31;
    r9 = r26;
    r8 = r30;
    r6 = r28;
    r5 = r29;
    r4 = r27;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82ADF910(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = ((r11) & 0x000F0000u);
    if (((r11) != (0))) goto L_82AE0008;
    if (((r31) == (0))) goto L_82AE0050;
    r3 = 0;
    goto L_82AE0140;
L_82AE0050:
    r11 = ((unsigned int)stack) + (80);
    r10 = 0;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    if (((r30) == (0))) goto L_82AE0108;
    r11 = 4;
    ctr = r30;
    r5 = 2;
    r8 = -1;
L_82AE0074:
    r10 = r11 + (3);
    r9 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r10 = (r10 & 0x1Fu);
    r7 = ((unsigned int)stack) + (188);
    r10 = (r5 << (r10 & 31));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r4 = (r11 & 0x1Fu);
    r10 = r10 + (-1);
    r7 = r11 + (-4);
    r3 = (r10 & r6);
    r31 = (r8 << (r4 & 31));
    r10 = ((((r7 << 29) | (r7 >> 3))) & 0x1FFFFFFCu);
    r3 = (r3 & r31);
    r6 = ((unsigned int)stack) + (80);
    r31 = (r7 & 0x1Fu);
    r7 = (r3 >> (r4 & 31));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r6))));
    r7 = (r7 << (r31 & 31));
    r7 = (r7 | r3);
    r3 = r11 + (-1);
    *(unsigned int *)(((const char *)(r10) + (int)(r6))) = (unsigned int)(r7);
    r6 = ((unsigned int)stack) + (188);
    r7 = (r3 & 0x1Fu);
    r3 = (r8 << (r31 & 31));
    r7 = (r5 << (r7 & 31));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r6))));
    r7 = r7 + (-1);
    r10 = ((unsigned int)stack) + (80);
    r7 = (r7 & r6);
    r11 = r11 + (8);
    r7 = (r7 & r3);
    r7 = (r7 >> (r31 & 31));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r7 = (r7 << (r4 & 31));
    r7 = (r7 | r6);
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r7);
    if (--ctr != 0) goto L_82AE0074;
L_82AE0108:
    r10 = 0;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = r26;
    r8 = r30;
    r6 = r29;
    r5 = r28;
    r4 = r27;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82ADF910(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = ((r11) & 0x000F0000u);
    r11 = r11 + (0);
    r10 = r11 + (-1);
L_82AE0140:
    return;
}
