#include "xdk/vectorintrinsics.h"

void fn_82CC7008(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r10 = (unsigned int)((int)r6 >> 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r21 = r10;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r8 = (unsigned int)((int)r9 >> 1);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r22 = r8;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (r28 << 7);
    r10 = (r22 << 7);
    r29 = r11 + (-128);
    r27 = r10 + (-128);
    r11 = (unsigned int)((int)r11 / (int)r6);
    r9 = r9 + (-1);
    r8 = r8 + (-1);
    r26 = r10 + (-1);
    r6 = (r6 & ~r9);
    r10 = (unsigned int)((int)r29 / (int)r11);
    r29 = (r11 & ~r8);
    r9 = (unsigned int)((int)r27 / (int)r11);
    r27 = (r11 & ~r26);
    r31 = (unsigned int)((int)r31 >> 1);
    r8 = (unsigned int)((int)r28 * (int)r4);
    r23 = r31;
    r26 = r10 + (-1);
    r20 = r9 + (-1);
    r8 = r8 + r7;
    if (((r30) == (0))) goto L_82CC70DC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    if (((r10) != (0))) goto L_82CC70DC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r10) != (0))) goto L_82CC70DC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (92))));
    goto L_82CC70F0;
L_82CC70DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r7 = (unsigned int)((int)r10 * (int)r4);
    r31 = r7 + r9;
    r25 = r10;
L_82CC70F0:
    r10 = (r11 >> 31);
    r10 = r10 + (-1);
    r29 = (r10 & r11);
    if (((int)(r4) >= (int)(r5))) goto L_82CC71CC;
    r27 = r5 - r4;
L_82CC7108:
    r11 = 0;
    r10 = 0;
    if (((int)(r26) <= (int)(0))) goto L_82CC7154;
    r6 = r8 + (1);
    ctr = r26;
L_82CC7120:
    r9 = (unsigned int)((int)r11 >> 7);
    r7 = (r11 & 0x7Fu);
    r11 = r11 + r29;
    r30 = (unsigned int)(128 - (int)r7);
    r19 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    r7 = (unsigned int)((int)r19 * (int)r7);
    r9 = (unsigned int)((int)r9 * (int)r30);
    r7 = r9 + r7;
    r9 = (unsigned int)((int)r7 >> 7);
    *(unsigned char *)(((const char *)(r10) + (int)(r31))) = (unsigned char)(r9);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82CC7120;
L_82CC7154:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((int)(r10) >= (int)(r9))) goto L_82CC71BC;
    r30 = r28 + (-1);
L_82CC7164:
    r9 = (unsigned int)((int)r11 >> 7);
    r6 = (r11 & 0x7Fu);
    r7 = r9 + (1);
    if (((int)(r7) <= (int)(r30))) goto L_82CC7188;
    r7 = r30;
    if (((int)(r9) <= (int)(r30))) goto L_82CC7188;
    r9 = r30;
L_82CC7188:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    r19 = (unsigned int)(128 - (int)r6);
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
    r11 = r11 + r29;
    r9 = (unsigned int)((int)r9 * (int)r19);
    r7 = (unsigned int)((int)r7 * (int)r6);
    r6 = r9 + r7;
    r9 = (unsigned int)((int)r6 >> 7);
    *(unsigned char *)(((const char *)(r10) + (int)(r31))) = (unsigned char)(r9);
    r10 = r10 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((int)(r10) < (int)(r6))) goto L_82CC7164;
L_82CC71BC:
    r27 = r27 + (-1);
    r31 = r25 + r31;
    r8 = r8 + r28;
    if (((r27) != (0))) goto L_82CC7108;
L_82CC71CC:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r26 = (unsigned int)((int)r28 * (int)r24);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r10 = (unsigned int)((int)r7 * (int)r4);
    r8 = (unsigned int)((int)r10 >> 1);
    r11 = r8;
    r10 = (unsigned int)((int)r11 * (int)r22);
    r10 = r10 + r9;
    r8 = r10 + r26;
    if (((r11) == (0))) goto L_82CC7220;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    if (((r10) != (0))) goto L_82CC7220;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r10) != (0))) goto L_82CC7220;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    goto L_82CC723C;
L_82CC7220:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r10 = (unsigned int)((int)r11 * (int)r21);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r6 = (unsigned int)((int)r6 * (int)r24);
    r10 = r10 + r6;
    r27 = r21;
    r31 = r10 + r9;
L_82CC723C:
    r10 = (unsigned int)((int)r7 * (int)r5);
    r9 = (unsigned int)((int)r10 >> 1);
    r28 = r11;
    r30 = r9;
    if (((int)(r11) >= (int)(r30))) goto L_82CC7330;
L_82CC7254:
    r11 = 0;
    r10 = 0;
    if (((int)(r20) <= (int)(0))) goto L_82CC72A4;
    r6 = r8 + (1);
    ctr = r20;
L_82CC726C:
    r9 = (unsigned int)((int)r11 >> 7);
    r7 = (r11 & 0x7Fu);
    r9 = r9;
    r30 = (unsigned int)(128 - (int)r7);
    r11 = r11 + r29;
    r25 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    r7 = (unsigned int)((int)r25 * (int)r7);
    r9 = (unsigned int)((int)r9 * (int)r30);
    r7 = r9 + r7;
    r9 = (unsigned int)((int)r7 >> 7);
    *(unsigned char *)(((const char *)(r10) + (int)(r31))) = (unsigned char)(r9);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82CC726C;
L_82CC72A4:
    if (((int)(r10) >= (int)(r21))) goto L_82CC730C;
    r9 = r21 - r10;
    r30 = r22 + (-1);
    ctr = r9;
L_82CC72B8:
    r9 = (unsigned int)((int)r11 >> 7);
    r6 = (r11 & 0x7Fu);
    r9 = r9;
    r7 = r9 + (1);
    if (((int)(r7) <= (int)(r30))) goto L_82CC72E0;
    r7 = r30;
    if (((int)(r9) <= (int)(r30))) goto L_82CC72E0;
    r9 = r30;
L_82CC72E0:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    r25 = (unsigned int)(128 - (int)r6);
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
    r11 = r11 + r29;
    r9 = (unsigned int)((int)r9 * (int)r25);
    r7 = (unsigned int)((int)r7 * (int)r6);
    r6 = r9 + r7;
    r9 = (unsigned int)((int)r6 >> 7);
    *(unsigned char *)(((const char *)(r10) + (int)(r31))) = (unsigned char)(r9);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82CC72B8;
L_82CC730C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r28 = r28 + (1);
    r31 = r27 + r31;
    r11 = (unsigned int)((int)r7 * (int)r5);
    r10 = (unsigned int)((int)r11 >> 1);
    r8 = r8 + r22;
    r30 = r10;
    if (((int)(r28) < (int)(r30))) goto L_82CC7254;
L_82CC7330:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r9 = (unsigned int)((int)r11 * (int)r4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    r6 = (unsigned int)((int)r9 >> 1);
    r9 = (unsigned int)((int)r11 * (int)r23);
    r11 = r6;
    r11 = r11 + r9;
    r11 = (unsigned int)((int)r11 * (int)r22);
    r11 = r11 + r10;
    r6 = r11 + r26;
    if (((r8) == (0))) goto L_82CC7388;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    if (((r11) != (0))) goto L_82CC7388;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) != (0))) goto L_82CC7388;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (88))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    goto L_82CC73BC;
L_82CC7388:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r27 = r21;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r8 = (unsigned int)((int)r11 * (int)r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r31 = (unsigned int)((int)r8 >> 1);
    r8 = (unsigned int)((int)r11 * (int)r23);
    r11 = r31;
    r9 = (unsigned int)((int)r9 * (int)r24);
    r11 = r11 + r8;
    r11 = (unsigned int)((int)r11 * (int)r21);
    r11 = r11 + r9;
    r31 = r11 + r10;
L_82CC73BC:
    r11 = (unsigned int)((int)r7 * (int)r4);
    r10 = (unsigned int)((int)r11 >> 1);
    r28 = r10;
    if (((int)(r28) >= (int)(r30))) goto L_82CC74A4;
L_82CC73D0:
    r11 = 0;
    r10 = 0;
    if (((int)(r20) <= (int)(0))) goto L_82CC741C;
    r7 = r6 + (1);
    ctr = r20;
L_82CC73E8:
    r9 = (unsigned int)((int)r11 >> 7);
    r8 = (r11 & 0x7Fu);
    r11 = r11 + r29;
    r4 = (unsigned int)(128 - (int)r8);
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r6))));
    r8 = (unsigned int)((int)r30 * (int)r8);
    r9 = (unsigned int)((int)r9 * (int)r4);
    r8 = r9 + r8;
    r4 = (unsigned int)((int)r8 >> 7);
    *(unsigned char *)(((const char *)(r10) + (int)(r31))) = (unsigned char)(r4);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82CC73E8;
L_82CC741C:
    if (((int)(r10) >= (int)(r21))) goto L_82CC7480;
    r9 = r21 - r10;
    r4 = r22 + (-1);
    ctr = r9;
L_82CC7430:
    r9 = (unsigned int)((int)r11 >> 7);
    r7 = (r11 & 0x7Fu);
    r8 = r9 + (1);
    if (((int)(r8) <= (int)(r4))) goto L_82CC7454;
    r8 = r4;
    if (((int)(r9) <= (int)(r4))) goto L_82CC7454;
    r9 = r4;
L_82CC7454:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r6))));
    r30 = (unsigned int)(128 - (int)r7);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r6))));
    r11 = r11 + r29;
    r9 = (unsigned int)((int)r9 * (int)r30);
    r8 = (unsigned int)((int)r8 * (int)r7);
    r7 = r9 + r8;
    r9 = (unsigned int)((int)r7 >> 7);
    *(unsigned char *)(((const char *)(r10) + (int)(r31))) = (unsigned char)(r9);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82CC7430;
L_82CC7480:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r28 = r28 + (1);
    r31 = r27 + r31;
    r10 = (unsigned int)((int)r11 * (int)r5);
    r9 = (unsigned int)((int)r10 >> 1);
    r6 = r6 + r22;
    r8 = r9;
    if (((int)(r28) < (int)(r8))) goto L_82CC73D0;
L_82CC74A4:
    return;
}
