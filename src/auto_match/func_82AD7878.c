#include "xdk/vectorintrinsics.h"

extern void fn_82AD6090();

unsigned int fn_82AD7878(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r7, r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r27 = r4;
    r25 = r5;
    r26 = r6;
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AD78D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AD78B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r29 = r4 + (32);
    goto L_82AD78BC;
L_82AD78B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r29 = r27 + (24);
L_82AD78BC:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r30 = (r10 & r11);
    goto L_82AD7A40;
L_82AD78D0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r29 = r27 + (16);
    r9 = (r10 & 0x1u);
    r11 = r9 + (-1);
    r30 = (r11 & r10);
    goto L_82AD7A40;
L_82AD78EC:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
L_82AD78F0:
    if (((r28) == (0))) goto L_82AD79D4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    if (((r31) == (0))) goto L_82AD79CC;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) == (0))) goto L_82AD79CC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r9) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82AD79CC;
    r11 = ((r9 >> 27) & 0x00000001u);
    if (((r11) != (0))) goto L_82AD79CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = 1;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (48))));
    r8 = (r8 & 0x7FFFFu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r8 >> 5);
    r8 = (r8 & 0x1Fu);
    r11 = r11 + (1);
    r8 = (r10 << (r8 & 31));
    r6 = (unsigned int)(*(const unsigned int *)((r7)));
    r10 = (r11 << 2);
    r11 = (r6 & 0x7FFFFu);
    r11 = r11 + (31);
    r11 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFFCu);
    r11 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r11 = (r11 & r8);
    if (((r11) != (0))) goto L_82AD79CC;
    r11 = r9 | 0x8000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AD79A8;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82AD79A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82AD79B4;
L_82AD79A8:
    r4 = 1;
    r3 = r26;
    fn_82AD6090(r3, r4);
L_82AD79B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82AD79CC:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    goto L_82AD78F0;
L_82AD79D4:
    r11 = (r30 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AD79F0;
    r30 = r11;
    if (((r11) != (0))) goto L_82AD78EC;
L_82AD79F0:
    r10 = r27 + (32);
    if (((r29) == (r10))) goto L_82AD7A48;
    r11 = r27 + (24);
    if (((r29) == (r11))) goto L_82AD7A2C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r9 = (r9 & 0x1u);
    if (((r9) != (0))) goto L_82AD7A2C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r29 = r11;
    r11 = (r10 & 0x1u);
    if (((r11) != (0))) goto L_82AD7A48;
    r30 = r10;
    goto L_82AD7A40;
L_82AD7A2C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r29 = r10;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AD7A48;
    r30 = r11;
L_82AD7A40:
    if (((r30) != (0))) goto L_82AD78EC;
L_82AD7A48:
    return r3;
}
