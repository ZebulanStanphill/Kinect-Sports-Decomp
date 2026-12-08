#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_8248F8E8();
extern void fn_8265CA20();
extern int memmove();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83276774[];
extern unsigned int lbl_832960A0[];

void fn_824910D0(unsigned int r3)
{
    unsigned int r4, r5, r8, r10, r11, r27, r28, r29, r30, r31;
    double f0;
    unsigned int ctr;

    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_832960A0;
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_832960A0;
    r30 = r3;
    r27 = 0;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)(((char *)(r3) + (84))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (236))));
    if (((r11) == (0))) goto L_82491110;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82491114;
L_82491110:
    r11 = r27;
L_82491114:
    *(float *)(((char *)(r11) + (2080))) = (float)(f0);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (92))));
    if (((r31) == (0))) goto L_8249113C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_82491134;
    fn_822315A0(r3);
L_82491134:
    r3 = r31;
    fn_8265CA20(r3);
L_8249113C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (96))));
    r10 = (unsigned int)&lbl_83276774;
    *(unsigned int *)(((char *)(r30) + (92))) = (unsigned int)(r27);
    r31 = (unsigned int)&lbl_83276774;
    if (((r8) == (0))) goto L_8249118C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_82491188;
    r11 = (r11 & 0xFFFFFFFFu);
    r4 = r28;
    r3 = r29;
    r5 = 1448;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82491188:
    *(unsigned int *)(((char *)(r30) + (96))) = (unsigned int)(r27);
L_8249118C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (100))));
    if (((r11) == (0))) goto L_824911C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_824911BC;
    r11 = (r11 & 0xFFFFFFFFu);
    r4 = r28;
    r3 = r29;
    r5 = 1454;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824911BC:
    *(unsigned int *)(((char *)(r30) + (100))) = (unsigned int)(r27);
L_824911C0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r31 = r30 + (32);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r29) == (r11))) goto L_8249122C;
    r28 = r29 + (4);
L_824911D8:
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r3) == (0))) goto L_824911F8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824911F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r28;
    r3 = r29;
    r11 = r11 - r28;
    r11 = (unsigned int)((int)r11 >> 2);
    r5 = (r11 << 2);
    r3 = (unsigned int)memmove(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (-4);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r29) != (r11))) goto L_824911D8;
L_8249122C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((r3) == (0))) goto L_82491250;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r30) + (28))) = (unsigned int)(r27);
L_82491250:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82491260;
    fn_8248F8E8(r3);
L_82491260:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r27);
    r30 = r30 + (4);
    *(unsigned int *)((r31)) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r27);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r3) == (0))) goto L_824912A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r3;
    if (((r3) == (r10))) goto L_8249129C;
    r10 = (r10 & 0xFFFFFFFFu);
L_82491290:
    r11 = r11 + (8);
    if (((r11) != (r10))) goto L_82491290;
L_8249129C:
    fn_8248F8E8(r3);
L_824912A0:
    *(unsigned int *)((r30)) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r27);
    return;
}
