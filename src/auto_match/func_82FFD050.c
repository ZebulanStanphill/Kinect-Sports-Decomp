#include "xdk/vectorintrinsics.h"

extern int fn_82FAB9C0();
extern void fn_82FFBD98();
extern void fn_82FFBE88();
extern int fn_82FFCDE0();
extern int fn_82FFF908();
extern void fn_82FFF990();
extern int fn_8302B618();
extern unsigned int lbl_832642E0[];

void fn_82FFD050(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)&lbl_832642E0;
    *(unsigned __int64 *)((stack + (272))) = (unsigned __int64)(r8);
    r23 = r3;
    r30 = r4;
    r4 = r9;
    r28 = r5;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832642E0)));
    r27 = r6;
    r26 = r7;
    r3 = r11 + (1652);
    r29 = 1;
    r3 = (unsigned int)fn_82FAB9C0(r3, r4);
    r21 = r3;
    if (((r3) == (0))) goto L_82FFD1E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    if (((r11) != (0))) goto L_82FFD1B4;
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    if (((r22) == (r11))) goto L_82FFD1A0;
    r11 = 0x00400000u;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (272))));
    r24 = 0;
    r20 = r11 | 0x1100u;
L_82FFD0C4:
    r31 = (unsigned int)(*(const unsigned int *)((r22)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r11 & 0xFFFFFF00u);
    if (((r10) != (r20))) goto L_82FFD120;
    r10 = 2;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r4 = r30;
    *(unsigned char *)((stack + (95))) = (unsigned char)(r24);
    r5 = r28;
    r6 = r27;
    r7 = r26;
    r8 = (unsigned int)((unsigned __int64)r25 << 32);
    r3 = r23;
    r3 = (unsigned int)fn_82FFCDE0(r3, r4, r5);
    r29 = r3;
    if (((r3) != (1))) goto L_82FFD148;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82FFF908(r3);
    r29 = r3;
    if (((r3) != (1))) goto L_82FFD134;
L_82FFD120:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r22 = r22 + (4);
    if (((r22) != (r11))) goto L_82FFD0C4;
    goto L_82FFD198;
L_82FFD134:
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r5 = 0;
    r3 = r23;
    fn_82FFBE88(r3, r4, r5, r6);
L_82FFD148:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    if (((r30) == (r22))) goto L_82FFD198;
L_82FFD154:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r11 & 0xFFFFFF00u);
    if (((r10) != (r20))) goto L_82FFD18C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    fn_82FFF990(r3);
    r3 = r23 + (924);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r3 = (unsigned int)fn_8302B618(r3, r4);
    if (((r3) == (0))) goto L_82FFD18C;
    r4 = 0;
    fn_82FFBD98(r3, r4);
L_82FFD18C:
    r30 = r30 + (4);
    if (((r30) != (r22))) goto L_82FFD154;
L_82FFD198:
    if (((r29) != (1))) goto L_82FFD1C0;
L_82FFD1A0:
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r3 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82FFD1B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (28))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r21) + (28))) = (unsigned int)(r11);
L_82FFD1C0:
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r3 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r29;
    return;
L_82FFD1E0:
    r3 = 15;
    return;
}
