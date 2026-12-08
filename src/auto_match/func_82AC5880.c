#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82AC4950();
extern int memset();

void fn_82AC5880(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r7 = r3 + (65536);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (40))));
    r10 = r3 + (65536);
    r11 = r3 + (65536);
    r8 = r3 + (65536);
    r7 = r7 + (-32680);
    r10 = r10 + (-32676);
    r11 = r11 + (-32672);
    r8 = r8 + (-32668);
    r27 = 0;
    r30 = r3;
    *(unsigned int *)((r7)) = (unsigned int)(r27);
    *(unsigned int *)((r10)) = (unsigned int)(r27);
    *(unsigned int *)((r11)) = (unsigned int)(r27);
    *(unsigned int *)((r8)) = (unsigned int)(r27);
    if (((r9) == (0))) goto L_82AC5900;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    if (((r9) < (5))) goto L_82AC58F0;
L_82AC58E0:
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
L_82AC58E8:
    return;
L_82AC58F0:
    *(unsigned int *)((r7)) = (unsigned int)(r9);
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    goto L_82AC5944;
L_82AC5900:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r6 = 1;
    *(unsigned int *)((r11)) = (unsigned int)(r6);
    if (((r10) != (2))) goto L_82AC5920;
    *(unsigned int *)((r8)) = (unsigned int)(r6);
    goto L_82AC5928;
L_82AC5920:
    if (((r10) != (0))) goto L_82AC58E0;
L_82AC5928:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r11 = (r11 & 0x1Fu);
    if (((r11) > (16))) goto L_82AC58E0;
    r11 = r11 + (1);
    *(unsigned int *)((r7)) = (unsigned int)(r11);
L_82AC5944:
    r3 = 0x00100000u;
    r4 = 0x24870000u;
    r3 = r3 | 0xCu;
    fn_8265C940(r3, r4);
    r31 = r3;
    if (((r31) == (0))) goto L_82AC58E0;
    r3 = r31 + (12);
    *(unsigned int *)((r31)) = (unsigned int)(r27);
    r5 = 0x00100000u;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r27);
    r4 = 0;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r27);
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r31 + (16);
    r10 = (r10 & 0x1FFFu);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82AC58E0;
    r10 = 9;
    r9 = r11 + (-1);
    r8 = r27;
    ctr = r10;
L_82AC599C:
    *(unsigned char *)(((char *)(r9) + (1))) = (unsigned char)(r8);
    r9 = (unsigned int)(((char *)(r9) + (1)));
    if (--ctr != 0) goto L_82AC599C;
    r10 = 34;
    r28 = r30 + (84);
    *(unsigned char *)((r11)) = (unsigned char)(r10);
    r29 = 0x00010000u;
L_82AC59B4:
    r6 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r5 = r28;
    r4 = r31;
    r3 = (unsigned int)fn_82AC4950(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82AC5A10;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r11 + (1);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    if (((r11) >= (r29))) goto L_82AC5A10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) >= (r29))) goto L_82AC5A10;
    if (((r11) <= (r10))) goto L_82AC59B4;
    r10 = r10 + (1);
    if (((r11) != (r10))) goto L_82AC5A10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) != (0))) goto L_82AC5A2C;
L_82AC5A10:
    r30 = 0x80000000u;
    r30 = r30 | 0x4005u;
L_82AC5A18:
    r4 = 0x24870000u;
    r3 = r31;
    fn_8265C990(r3, r4);
    r3 = r30;
    goto L_82AC58E8;
L_82AC5A2C:
    r30 = r27;
    goto L_82AC5A18;
}
