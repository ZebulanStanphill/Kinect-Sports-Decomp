#include "xdk/vectorintrinsics.h"

void fn_82F2D778(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (116))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (88))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (92))));
    r9 = r29;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)((int)r10 >> 1);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (132))));
    r7 = r10 + (-1);
    r11 = r8;
    r8 = (r10 << 7);
    r11 = r11 + (-1);
    r25 = (unsigned int)((int)r7 * (int)r29);
    r23 = (unsigned int)((int)r11 * (int)r29);
    r22 = (unsigned int)((int)r8 / (int)r29);
    r26 = (unsigned int)((int)r29 >> 1);
    r24 = r26;
    r21 = r11 + (-1);
    r26 = (unsigned int)((int)r6 >> 1);
    r8 = r8 + (-1);
    r6 = (r22 >> 31);
    r7 = r7 + (-1);
    r29 = (r29 & ~r21);
    r26 = r26;
    r11 = (unsigned int)((int)r10 * (int)r4);
    r21 = (r10 & ~r8);
    r20 = r6 + (-1);
    r19 = (unsigned int)((int)r28 >> 1);
    r7 = (r10 & ~r7);
    r8 = (unsigned int)((int)r9 * (int)r4);
    r6 = r11 + r31;
    r28 = (unsigned int)((int)r25 / (int)r10);
    r23 = (unsigned int)((int)r23 / (int)r10);
    r25 = r19;
    r29 = (r20 & r22);
    r11 = r8 + r30;
    if (((int)(r4) >= (int)(r5))) goto L_82F2D8D0;
    r30 = r5 - r4;
    r8 = r11 + (-1);
L_82F2D84C:
    r11 = 0;
    if (((int)(r28) <= (int)(0))) goto L_82F2D894;
    r31 = r6 + (1);
    ctr = r28;
L_82F2D860:
    r9 = (unsigned int)((int)r11 >> 7);
    r22 = (r11 & 0x7Fu);
    r11 = r11 + r29;
    r7 = (unsigned int)(128 - (int)r22);
    r21 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r6))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r9))));
    r7 = (unsigned int)((int)r21 * (int)r7);
    r9 = (unsigned int)((int)r9 * (int)r22);
    r7 = r7 + r9;
    r9 = (unsigned int)((int)r7 >> 7);
    *(unsigned char *)(((char *)(r8) + (1))) = (unsigned char)(r9);
    r8 = r8 + (1);
    if (--ctr != 0) goto L_82F2D860;
L_82F2D894:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    if (((int)(r28) >= (int)(r9))) goto L_82F2D8C4;
    r7 = r28;
L_82F2D8A4:
    r9 = (unsigned int)((int)r11 >> 7);
    r7 = r7 + (1);
    r11 = r11 + r29;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r6))));
    *(unsigned char *)(((char *)(r8) + (1))) = (unsigned char)(r9);
    r8 = (unsigned int)(((char *)(r8) + (1)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    if (((int)(r7) < (int)(r9))) goto L_82F2D8A4;
L_82F2D8C4:
    r30 = r30 + (-1);
    r6 = r6 + r10;
    if (((r30) != (0))) goto L_82F2D84C;
L_82F2D8D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (108))));
    r30 = (unsigned int)((int)r10 * (int)r27);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (132))));
    r8 = (unsigned int)((int)r4 * (int)r11);
    r10 = r11;
    r11 = (unsigned int)((int)r8 >> 1);
    r31 = (unsigned int)((int)r5 * (int)r10);
    r11 = r11;
    r9 = (unsigned int)((int)r9 * (int)r27);
    r10 = (unsigned int)((int)r11 * (int)r24);
    r31 = (unsigned int)((int)r31 >> 1);
    r8 = (unsigned int)((int)r11 * (int)r26);
    r10 = r10 + r9;
    r9 = r31;
    r8 = r8 + r30;
    r10 = r10 + r7;
    r8 = r8 + r6;
    r31 = r11;
    if (((int)(r11) >= (int)(r9))) goto L_82F2D9BC;
    r10 = r10 + (-1);
L_82F2D928:
    r11 = 0;
    if (((int)(r23) <= (int)(0))) goto L_82F2D974;
    r6 = r8 + (1);
    ctr = r23;
L_82F2D93C:
    r9 = (unsigned int)((int)r11 >> 7);
    r7 = (r11 & 0x7Fu);
    r9 = r9;
    r28 = (unsigned int)(128 - (int)r7);
    r11 = r11 + r29;
    r22 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    r7 = (unsigned int)((int)r22 * (int)r7);
    r9 = (unsigned int)((int)r9 * (int)r28);
    r7 = r9 + r7;
    r9 = (unsigned int)((int)r7 >> 7);
    *(unsigned char *)(((char *)(r10) + (1))) = (unsigned char)(r9);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82F2D93C;
L_82F2D974:
    if (((int)(r23) >= (int)(r24))) goto L_82F2D99C;
    r9 = r24 - r23;
    ctr = r9;
L_82F2D984:
    r9 = (unsigned int)((int)r11 >> 7);
    r11 = r11 + r29;
    r7 = r9;
    r6 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
    *(unsigned char *)(((char *)(r10) + (1))) = (unsigned char)(r6);
    r10 = (unsigned int)(((char *)(r10) + (1)));
    if (--ctr != 0) goto L_82F2D984;
L_82F2D99C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (108))));
    r31 = r31 + (1);
    r8 = r8 + r26;
    r9 = (unsigned int)((int)r5 * (int)r11);
    r7 = (unsigned int)((int)r9 >> 1);
    r9 = r7;
    if (((int)(r31) < (int)(r9))) goto L_82F2D928;
L_82F2D9BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (108))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    r4 = (unsigned int)((int)r11 * (int)r4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (132))));
    r4 = (unsigned int)((int)r4 >> 1);
    r10 = (unsigned int)((int)r11 * (int)r25);
    r11 = r4;
    r4 = (unsigned int)((int)r8 * (int)r27);
    r10 = r10 + r11;
    r31 = r11;
    r8 = (unsigned int)((int)r10 * (int)r26);
    r10 = (unsigned int)((int)r10 * (int)r24);
    r8 = r8 + r30;
    r10 = r10 + r4;
    r8 = r8 + r6;
    r10 = r10 + r7;
    if (((int)(r11) >= (int)(r9))) goto L_82F2DA98;
    r10 = r10 + (-1);
L_82F2DA0C:
    r11 = 0;
    if (((int)(r23) <= (int)(0))) goto L_82F2DA54;
    r6 = r8 + (1);
    ctr = r23;
L_82F2DA20:
    r9 = (unsigned int)((int)r11 >> 7);
    r7 = (r11 & 0x7Fu);
    r11 = r11 + r29;
    r4 = (unsigned int)(128 - (int)r7);
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    r7 = (unsigned int)((int)r30 * (int)r7);
    r9 = (unsigned int)((int)r9 * (int)r4);
    r7 = r9 + r7;
    r4 = (unsigned int)((int)r7 >> 7);
    *(unsigned char *)(((char *)(r10) + (1))) = (unsigned char)(r4);
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82F2DA20;
L_82F2DA54:
    if (((int)(r23) >= (int)(r24))) goto L_82F2DA78;
    r9 = r24 - r23;
    ctr = r9;
L_82F2DA64:
    r9 = (unsigned int)((int)r11 >> 7);
    r11 = r11 + r29;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    *(unsigned char *)(((char *)(r10) + (1))) = (unsigned char)(r7);
    r10 = (unsigned int)(((char *)(r10) + (1)));
    if (--ctr != 0) goto L_82F2DA64;
L_82F2DA78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (108))));
    r31 = r31 + (1);
    r8 = r8 + r26;
    r9 = (unsigned int)((int)r5 * (int)r11);
    r7 = (unsigned int)((int)r9 >> 1);
    r6 = r7;
    if (((int)(r31) < (int)(r6))) goto L_82F2DA0C;
L_82F2DA98:
    return;
}
