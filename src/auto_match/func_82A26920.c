#include "xdk/vectorintrinsics.h"

extern int NtAllocateVirtualMemory();

unsigned int fn_82A26920(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[160];
    unsigned int r7, r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (56))));
    r25 = r4 + (56);
    r26 = 0;
    r30 = r4;
    r28 = r5;
    r27 = r25;
    r29 = r26;
    if (((r31) == (0))) goto L_82A26988;
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
L_82A26954:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) < (r11))) goto L_82A26974;
    if (((r6) == (0))) goto L_82A26994;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) == (r6))) goto L_82A26994;
L_82A26974:
    r29 = r31;
    r27 = r31;
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r31) != (0))) goto L_82A26954;
L_82A26988:
    r3 = 0;
L_82A2698C:
    return r3;
L_82A26994:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1412))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82A269BC;
    r5 = r28;
    ctr = r11;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int (*)())ctr)();
    goto L_82A269D8;
L_82A269BC:
    r5 = 0x60000000u;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1424))));
    r6 = 4;
    r5 = r5 | 0x1000u;
    r4 = r28;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)NtAllocateVirtualMemory(r3, r4, r5);
L_82A269D8:
    if (((int)(r3) < (int)(0))) goto L_82A26988;
    r11 = (unsigned int)(*(const unsigned short *)((r28)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r11 = r10 - r11;
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r9) != (r11))) goto L_82A26A04;
    *(unsigned int *)(((char *)(r30) + (28))) = (unsigned int)(r26);
L_82A26A04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r7;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r10 = ((r10) & 0x00000010u);
    if (((r10) == (0))) goto L_82A26A34;
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r10 + r11;
    if (((r10) == (r9))) goto L_82A26AA0;
L_82A26A34:
    if (((r29) != (0))) goto L_82A26A44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    goto L_82A26A50;
L_82A26A44:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r10 + r11;
L_82A26A50:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r10 = ((r10) & 0x00000010u);
    if (((r10) != (0))) goto L_82A26AA0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
L_82A26A60:
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r8 = r11;
    r11 = r10 + r11;
    if (((r11) >= (r9))) goto L_82A26A94;
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    if (((r10) == (0))) goto L_82A26A94;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r10 = ((r10) & 0x00000010u);
    if (((r10) == (0))) goto L_82A26A60;
    goto L_82A26AA0;
L_82A26A94:
    if (((r11) != (r7))) goto L_82A26988;
    r11 = r8;
L_82A26AA0:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r10 = r10 & 0xEFu;
    *(unsigned char *)(((char *)(r11) + (5))) = (unsigned char)(r10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r10 + r9;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r8 - r10;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_82A26B30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    if (((r10) != (r9))) goto L_82A26AF0;
    r10 = 16;
    *(unsigned char *)(((char *)(r3) + (5))) = (unsigned char)(r10);
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r3);
    goto L_82A26AFC;
L_82A26AF0:
    *(unsigned char *)(((char *)(r3) + (5))) = (unsigned char)(r26);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r10);
L_82A26AFC:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((r27)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (76))));
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    *(unsigned int *)(((char *)(r10) + (76))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r26);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r30) + (52))) = (unsigned int)(r10);
    goto L_82A26B3C;
L_82A26B30:
    r10 = 16;
    *(unsigned char *)(((char *)(r3) + (5))) = (unsigned char)(r10);
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r3);
L_82A26B3C:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (5))));
    r9 = ((r9) & 0x00000010u);
    *(unsigned char *)(((char *)(r3) + (4))) = (unsigned char)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = ((r10 >> 4) & 0x0000FFFFu);
    *(unsigned short *)((r3)) = (unsigned short)(r10);
    r11 = (unsigned int)(*(const unsigned short *)((r11)));
    *(unsigned short *)(((char *)(r3) + (2))) = (unsigned short)(r11);
    if (((r9) != (0))) goto L_82A26B74;
    r10 = (r10 & 0xFFFFu);
    r11 = r11 + r3;
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r10);
L_82A26B74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((r11) != (0))) goto L_82A2698C;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    goto L_82A26BA0;
L_82A26B88:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((r10) < (r9))) goto L_82A26B9C;
    *(unsigned int *)(((char *)(r30) + (28))) = (unsigned int)(r10);
L_82A26B9C:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82A26BA0:
    if (((r11) != (0))) goto L_82A26B88;
    goto L_82A2698C;
}
