#include "xdk/vectorintrinsics.h"

extern int fn_82AB15D0();
extern unsigned int fn_82B7BD28();
extern int fn_82BA03B8();
extern void fn_82BA7370();
extern unsigned int lbl_82196F10[];

void fn_82BA7868(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r10, r11, r27, r28, r29, r30, r31;

    r30 = 0;
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r4);
    r11 = r4;
    *(unsigned int *)((r3)) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r30);
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (40))) = (unsigned int)(r30);
    r4 = 20;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (52))) = (unsigned int)(r30);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (1456))));
    r3 = r28;
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r29 = r3 + (4);
    *(unsigned int *)((r3)) = (unsigned int)(r28);
    if (((r29) == (0))) goto L_82BA78D0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1456))));
    r3 = (unsigned int)fn_82BA03B8(r3, r4);
    goto L_82BA78D4;
L_82BA78D0:
    r29 = r30;
L_82BA78D4:
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r29);
    r4 = 20;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1456))));
    r3 = r28;
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r29 = r3 + (4);
    *(unsigned int *)((r3)) = (unsigned int)(r28);
    if (((r29) == (0))) goto L_82BA790C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1456))));
    r3 = (unsigned int)fn_82BA03B8(r3, r4);
    goto L_82BA7910;
L_82BA790C:
    r29 = r30;
L_82BA7910:
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r29);
    r4 = 20;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1456))));
    r3 = r28;
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r29 = r3 + (4);
    *(unsigned int *)((r3)) = (unsigned int)(r28);
    if (((r29) == (0))) goto L_82BA794C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1456))));
    r3 = (unsigned int)fn_82BA03B8(r3, r4);
    r11 = r29;
    goto L_82BA7950;
L_82BA794C:
    r11 = r30;
L_82BA7950:
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    r4 = 12;
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1456))));
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r10 = -1;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r10 = (unsigned int)&lbl_82196F10;
    r28 = (unsigned int)&lbl_82196F10;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned char *)(((char *)(r8) + (4))) = (unsigned char)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_82BA79C4;
    r11 = r11 + (4);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    goto L_82BA79DC;
L_82BA79C4:
    r6 = r27;
    r5 = r28;
    r4 = r29;
    r7 = 132;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BA79DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    if (((r10) == (0))) goto L_82BA79F4;
    if (((r10) != (1))) goto L_82BA79F8;
L_82BA79F4:
    r30 = r11;
L_82BA79F8:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r30);
    if (((r30) == (0))) goto L_82BA7A54;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (3))));
    if (((r11) != (0))) goto L_82BA7A1C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (2))));
    if (((r11) == (1))) goto L_82BA7A38;
L_82BA7A1C:
    r6 = r27;
    r4 = r29;
    r7 = 139;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BA7A38:
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    fn_82BA7370(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = r11 + (4);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    goto L_82BA7A6C;
L_82BA7A54:
    r6 = r27;
    r5 = r28;
    r4 = r29;
    r7 = 144;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BA7A6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    return;
}
