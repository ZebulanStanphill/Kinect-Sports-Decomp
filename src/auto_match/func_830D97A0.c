#include "xdk/vectorintrinsics.h"

extern int fn_830D95E8();

void fn_830D97A0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    r31 = r3;
    r30 = r4;
    r27 = r6;
    r11 = 0;
    if (((r10) == (16384))) goto L_830D97D0;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r11 = 1;
L_830D97D0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    if (((r10) == (16384))) goto L_830D97EC;
    r9 = (r11 << 2);
    r8 = ((unsigned int)stack) + (96);
    r11 = r11 + (1);
    *(unsigned int *)(((const char *)(r9) + (int)(r8))) = (unsigned int)(r10);
L_830D97EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    if (((r10) == (16384))) goto L_830D9808;
    r9 = (r11 << 2);
    r8 = ((unsigned int)stack) + (96);
    r11 = r11 + (1);
    *(unsigned int *)(((const char *)(r9) + (int)(r8))) = (unsigned int)(r10);
L_830D9808:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    if (((r10) == (16384))) goto L_830D9824;
    r9 = (r11 << 2);
    r8 = ((unsigned int)stack) + (96);
    r11 = r11 + (1);
    *(unsigned int *)(((const char *)(r9) + (int)(r8))) = (unsigned int)(r10);
L_830D9824:
    if (((r11) != (3))) goto L_830D98D0;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (106))));
    r10 = (unsigned int)(*(const unsigned short *)((stack + (102))));
    r9 = (unsigned int)(*(const unsigned short *)((stack + (98))));
    r7 = (unsigned int)(short)r11;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (96))));
    r4 = (unsigned int)(short)r10;
    r6 = (unsigned int)(*(const unsigned short *)((stack + (104))));
    r29 = (unsigned int)(short)r9;
    r3 = (unsigned int)(*(const unsigned short *)((stack + (100))));
    r28 = (unsigned int)(short)r11;
    r6 = (unsigned int)(short)r6;
    r3 = (unsigned int)(short)r3;
    r11 = r4 - r29;
    r10 = r4 - r7;
    r9 = r7 - r29;
    r8 = r3 - r28;
    r26 = r3 - r6;
    r10 = (r10 ^ r11);
    r25 = r6 - r28;
    r9 = (r9 ^ r11);
    r26 = (r26 ^ r8);
    r11 = (unsigned int)((int)r10 >> 31);
    r8 = (r25 ^ r8);
    r10 = (unsigned int)((int)r9 >> 31);
    r9 = (unsigned int)((int)r26 >> 31);
    r8 = (unsigned int)((int)r8 >> 31);
    r26 = (r11 | r10);
    r25 = (r9 | r8);
    r10 = (r10 & r29);
    r7 = (r7 & ~r26);
    r8 = (r8 & r28);
    r6 = (r6 & ~r25);
    r7 = (r7 | r10);
    r4 = (r11 & r4);
    r10 = (r9 & r3);
    r11 = (r6 | r8);
    r9 = (r7 | r4);
    r8 = (r11 | r10);
    *(unsigned short *)((stack + (82))) = (unsigned short)(r9);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r8);
    goto L_830D9924;
L_830D98D0:
    if (((r11) != (2))) goto L_830D991C;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (98))));
    r9 = (unsigned int)(*(const unsigned short *)((stack + (102))));
    r10 = (unsigned int)(short)r11;
    r8 = (unsigned int)(*(const unsigned short *)((stack + (96))));
    r11 = (unsigned int)(short)r9;
    r7 = (unsigned int)(*(const unsigned short *)((stack + (100))));
    r9 = (unsigned int)(short)r8;
    r6 = r10 + r11;
    r11 = (unsigned int)(short)r7;
    r4 = (unsigned int)((int)r6 >> 1);
    r3 = r9 + r11;
    r10 = (unsigned int)((int)r3 >> 1);
    *(unsigned short *)((stack + (82))) = (unsigned short)(r11);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r8);
    goto L_830D9924;
L_830D991C:
    r11 = 16384;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
L_830D9924:
    r29 = r5;
    r28 = 4;
L_830D992C:
    r11 = ((r27) & 0x00000020u);
    if (((r11) != (0))) goto L_830D9A24;
    r4 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r9 = ((((r4 << 1) | (r4 >> 31))) & 0x00010000u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1712))));
    r8 = (r10 << 5);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1716))));
    r6 = (r10 << 5);
    r10 = r8 - r9;
    r5 = r7 - r6;
    r11 = r10 + r11;
    r3 = r5 - r4;
    r11 = r11 + r4;
    r10 = (r11 | r3);
    r9 = (r10 & 0xFFFF8000u);
    r9 = ((r9) & 0x8000FFFFu);
    if (((r9) == (0))) goto L_830D9A20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1168))));
    if (((r11) != (7))) goto L_830D999C;
    r5 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_830D95E8(r3, r4, r5);
    r4 = r3;
    goto L_830D9A20;
L_830D999C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (18))));
    r10 = (unsigned int)((int)r4 >> 16);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (16))));
    r4 = (unsigned int)(short)r4;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (50))));
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (52))));
    r5 = r11 + r4;
    r3 = r9 + r10;
    r11 = (r5 & 0xFFFFFFFCu);
    r8 = (r3 & 0xFFFFFFFCu);
    if (((int)(r11) >= (int)(-64))) goto L_830D99E8;
    r11 = r4 - r11;
    r4 = r11 + (-64);
    goto L_830D99F8;
L_830D99E8:
    if (((int)(r11) <= (int)(r9))) goto L_830D99F8;
    r11 = r9 - r11;
    r4 = r11 + r4;
L_830D99F8:
    if (((int)(r8) >= (int)(-64))) goto L_830D9A0C;
    r11 = r10 - r8;
    r10 = r11 + (-64);
    goto L_830D9A1C;
L_830D9A0C:
    if (((int)(r8) <= (int)(r7))) goto L_830D9A1C;
    r11 = r7 - r8;
    r10 = r11 + r10;
L_830D9A1C:
    r4 = (r4 & 0x0000FFFFu) | ((((r10 << 16) | (r10 >> 16))) & 0xFFFF0000u);
L_830D9A20:
    *(unsigned int *)((r29)) = (unsigned int)(r4);
L_830D9A24:
    r28 = r28 + (-1);
    r29 = r29 + (4);
    r27 = (r27 << 1);
    if (((r28) != (0))) goto L_830D992C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    return;
}
