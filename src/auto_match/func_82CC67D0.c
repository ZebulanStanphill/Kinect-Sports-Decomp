#include "xdk/vectorintrinsics.h"

void fn_82CC67D0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = (unsigned int)((int)r11 >> 1);
    r8 = r11 + (-1);
    r7 = (r11 << 7);
    r10 = r10 + (-1);
    r29 = (unsigned int)((int)r8 * (int)r30);
    r26 = (unsigned int)((int)r10 * (int)r30);
    r23 = (unsigned int)((int)r7 / (int)r30);
    r24 = (r11 << 1);
    r10 = r10 + (-1);
    r8 = r8 + (-1);
    r7 = (r23 >> 31);
    r9 = r9 + (-1);
    r25 = (r11 & ~r8);
    r22 = (r30 & ~r10);
    r28 = (unsigned int)((int)r24 * (int)r4);
    r9 = (r11 & ~r9);
    r21 = (unsigned int)((int)r30 >> 1);
    r10 = (unsigned int)((int)r30 * (int)r4);
    r7 = r7 + (-1);
    r30 = (unsigned int)((int)r29 / (int)r11);
    r26 = (unsigned int)((int)r26 / (int)r11);
    r8 = r28 + r6;
    r11 = r10 + r31;
    r6 = (r7 & r23);
    if (((int)(r4) >= (int)(r5))) goto L_82CC6918;
    r29 = r5 - r4;
    r10 = r11 + (-1);
L_82CC688C:
    r11 = 0;
    if (((int)(r30) <= (int)(0))) goto L_82CC68D8;
    r31 = r8 + (2);
    ctr = r30;
L_82CC68A0:
    r9 = (unsigned int)((int)r11 >> 6);
    r23 = (r11 & 0x7Fu);
    r7 = (r9 & 0xFFFFFFFEu);
    r9 = (unsigned int)(128 - (int)r23);
    r11 = r11 + r6;
    r22 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
    r21 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r7))));
    r7 = (unsigned int)((int)r22 * (int)r9);
    r9 = (unsigned int)((int)r21 * (int)r23);
    r7 = r7 + r9;
    r9 = (unsigned int)((int)r7 >> 7);
    *(unsigned char *)(((char *)(r10) + (1))) = (unsigned char)(r9);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82CC68A0;
L_82CC68D8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((int)(r30) >= (int)(r9))) goto L_82CC690C;
    r9 = r30;
L_82CC68E8:
    r7 = (unsigned int)((int)r11 >> 6);
    r9 = r9 + (1);
    r7 = (r7 & 0xFFFFFFFEu);
    r11 = r11 + r6;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
    *(unsigned char *)(((char *)(r10) + (1))) = (unsigned char)(r7);
    r10 = (unsigned int)(((char *)(r10) + (1)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((int)(r9) < (int)(r7))) goto L_82CC68E8;
L_82CC690C:
    r29 = r29 + (-1);
    r8 = r8 + r24;
    if (((r29) != (0))) goto L_82CC688C;
L_82CC6918:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r30 = (unsigned int)((int)r25 * (int)r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r10 = (unsigned int)((int)r10 * (int)r27);
    r11 = r28 + r11;
    r10 = r10 + r30;
    r9 = r11 + (1);
    r11 = r10 + r8;
    if (((int)(r4) >= (int)(r5))) goto L_82CC69CC;
    r29 = r5 - r4;
    r10 = r11 + (-1);
L_82CC694C:
    r11 = 0;
    if (((int)(r26) <= (int)(0))) goto L_82CC6998;
    r31 = r9 + (4);
    ctr = r26;
L_82CC6960:
    r8 = (unsigned int)((int)r11 >> 5);
    r7 = (r11 & 0x7Fu);
    r8 = (r8 & 0xFFFFFFFCu);
    r23 = (unsigned int)(128 - (int)r7);
    r11 = r11 + r6;
    r21 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r8))));
    r22 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r9))));
    r7 = (unsigned int)((int)r21 * (int)r7);
    r8 = (unsigned int)((int)r22 * (int)r23);
    r7 = r8 + r7;
    r8 = (unsigned int)((int)r7 >> 7);
    *(unsigned char *)(((char *)(r10) + (1))) = (unsigned char)(r8);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82CC6960;
L_82CC6998:
    if (((int)(r26) >= (int)(r25))) goto L_82CC69C0;
    r8 = r25 - r26;
    ctr = r8;
L_82CC69A8:
    r8 = (unsigned int)((int)r11 >> 5);
    r11 = r11 + r6;
    r7 = (r8 & 0xFFFFFFFCu);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r9))));
    *(unsigned char *)(((char *)(r10) + (1))) = (unsigned char)(r8);
    r10 = (unsigned int)(((char *)(r10) + (1)));
    if (--ctr != 0) goto L_82CC69A8;
L_82CC69C0:
    r29 = r29 + (-1);
    r9 = r9 + r24;
    if (((r29) != (0))) goto L_82CC694C;
L_82CC69CC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r10 = r10 + r25;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r11 = r28 + r11;
    r10 = (unsigned int)((int)r10 * (int)r27);
    r10 = r10 + r30;
    r9 = r11 + (3);
    r11 = r10 + r8;
    if (((int)(r4) >= (int)(r5))) goto L_82CC6A80;
    r4 = r5 - r4;
    r10 = r11 + (-1);
L_82CC6A00:
    r11 = 0;
    if (((int)(r26) <= (int)(0))) goto L_82CC6A4C;
    r5 = r9 + (4);
    ctr = r26;
L_82CC6A14:
    r8 = (unsigned int)((int)r11 >> 5);
    r7 = (r11 & 0x7Fu);
    r3 = (r8 & 0xFFFFFFFCu);
    r8 = (unsigned int)(128 - (int)r7);
    r11 = r11 + r6;
    r31 = (unsigned int)(*(const unsigned char *)(((const char *)(r3) + (int)(r9))));
    r3 = (unsigned int)(*(const unsigned char *)(((const char *)(r5) + (int)(r3))));
    r8 = (unsigned int)((int)r31 * (int)r8);
    r7 = (unsigned int)((int)r3 * (int)r7);
    r8 = r8 + r7;
    r7 = (unsigned int)((int)r8 >> 7);
    *(unsigned char *)(((char *)(r10) + (1))) = (unsigned char)(r7);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82CC6A14;
L_82CC6A4C:
    if (((int)(r26) >= (int)(r25))) goto L_82CC6A74;
    r8 = r25 - r26;
    ctr = r8;
L_82CC6A5C:
    r8 = (unsigned int)((int)r11 >> 5);
    r11 = r11 + r6;
    r7 = (r8 & 0xFFFFFFFCu);
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r9))));
    *(unsigned char *)(((char *)(r10) + (1))) = (unsigned char)(r5);
    r10 = (unsigned int)(((char *)(r10) + (1)));
    if (--ctr != 0) goto L_82CC6A5C;
L_82CC6A74:
    r4 = r4 + (-1);
    r9 = r9 + r24;
    if (((r4) != (0))) goto L_82CC6A00;
L_82CC6A80:
    return;
}
