#include "xdk/vectorintrinsics.h"

void fn_82CC74A8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r25 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r9 = (unsigned int)((int)r11 >> 1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r26 = r9;
    r6 = (unsigned int)((int)r10 >> 1);
    r22 = r6;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r11 = (unsigned int)((int)r7 >> 1);
    r10 = r22 + (-1);
    r21 = r11;
    r28 = r24 + (-1);
    r31 = (unsigned int)((int)r10 * (int)r21);
    r6 = (unsigned int)((int)r28 * (int)r7);
    r8 = (r24 << 8);
    r11 = r11 + (-1);
    r10 = r10 + (-1);
    r9 = r9 + (-1);
    r29 = (unsigned int)((int)r6 / (int)r24);
    r11 = (r7 & ~r11);
    r10 = (r24 & ~r10);
    r9 = (r22 & ~r9);
    r6 = (unsigned int)((int)r5 >> 1);
    r23 = (unsigned int)((int)r8 / (int)r7);
    r19 = (unsigned int)((int)r31 / (int)r22);
    r18 = r6;
    if (((int)(r29) <= (int)(r5))) goto L_82CC7550;
    r29 = r5;
L_82CC7550:
    if (((int)(r19) <= (int)(r18))) goto L_82CC755C;
    r19 = r18;
L_82CC755C:
    if (((int)(r23) <= (int)(0))) goto L_82CC7BAC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    if (((r11) == (0))) goto L_82CC7588;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    if (((r11) != (0))) goto L_82CC7588;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (92))));
    goto L_82CC759C;
L_82CC7588:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    r9 = (unsigned int)((int)r11 * (int)r4);
    r6 = r9 + r10;
    r27 = r11;
L_82CC759C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    if (((r11) == (0))) goto L_82CC75B8;
    r11 = r23 + (-256);
    r10 = (unsigned int)((int)r11 >> 1);
    r11 = r10;
    goto L_82CC75BC;
L_82CC75B8:
    r11 = 0;
L_82CC75BC:
    r20 = (unsigned int)((int)r23 * (int)r4);
    r30 = r20 + r11;
    if (((int)(r30) >= (int)(0))) goto L_82CC7638;
    r10 = r23 - r30;
    r25 = (unsigned int)((int)r10 / (int)r23);
    r9 = r11 + (-1);
    r11 = r25 + r4;
    r8 = (r23 & ~r9);
    if (((int)(r4) >= (int)(r11))) goto L_82CC7630;
    r11 = r11 - r4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    ctr = r11;
L_82CC75FC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r11 = 0;
    if (((int)(r10) <= (int)(0))) goto L_82CC7628;
    r9 = r9 + (-1);
L_82CC7610:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (unsigned int)(((char *)(r9) + (1)));
    *(unsigned char *)(((const char *)(r11) + (int)(r6))) = (unsigned char)(r10);
    r11 = r11 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((int)(r11) < (int)(r10))) goto L_82CC7610;
L_82CC7628:
    r6 = r27 + r6;
    if (--ctr != 0) goto L_82CC75FC;
L_82CC7630:
    r11 = (unsigned int)((int)r25 * (int)r23);
    r30 = r11 + r30;
L_82CC7638:
    r11 = r25 + r4;
    if (((int)(r11) >= (int)(r29))) goto L_82CC76B0;
    r11 = r29 - r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    ctr = r11;
L_82CC7650:
    r8 = (r30 & 0xFFu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r10 = 0;
    r31 = (unsigned int)(256 - (int)r8);
    r11 = (unsigned int)((int)r30 >> 8);
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + r7;
    if (((int)(r9) <= (int)(0))) goto L_82CC76A4;
L_82CC7674:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    r7 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    r9 = (unsigned int)((int)r9 * (int)r8);
    r7 = (unsigned int)((int)r7 * (int)r31);
    r9 = r9 + r7;
    r7 = (unsigned int)((int)r9 >> 8);
    *(unsigned char *)(((const char *)(r10) + (int)(r6))) = (unsigned char)(r7);
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((int)(r10) < (int)(r9))) goto L_82CC7674;
L_82CC76A4:
    r6 = r27 + r6;
    r30 = r30 + r23;
    if (--ctr != 0) goto L_82CC7650;
L_82CC76B0:
    if (((int)(r29) >= (int)(r5))) goto L_82CC7754;
    r10 = r5 - r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    ctr = r10;
L_82CC76C4:
    r7 = (r30 & 0xFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r5 = (unsigned int)(256 - (int)r7);
    r9 = (unsigned int)((int)r30 >> 8);
    r10 = (unsigned int)((int)r9 * (int)r11);
    r10 = r10 + r8;
    r9 = 0;
    if (((int)(r9) >= (int)(r28))) goto L_82CC7724;
    if (((int)(r11) <= (int)(0))) goto L_82CC7748;
L_82CC76F0:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = r10 + (1);
    r11 = (unsigned int)((int)r11 * (int)r7);
    r8 = (unsigned int)((int)r8 * (int)r5);
    r11 = r11 + r8;
    r8 = (unsigned int)((int)r11 >> 8);
    *(unsigned char *)(((const char *)(r9) + (int)(r6))) = (unsigned char)(r8);
    r9 = r9 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((int)(r9) < (int)(r11))) goto L_82CC76F0;
    goto L_82CC7748;
L_82CC7724:
    if (((int)(r11) <= (int)(0))) goto L_82CC7748;
    r10 = r10 + (-1);
L_82CC7730:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (1))));
    r10 = (unsigned int)(((char *)(r10) + (1)));
    *(unsigned char *)(((const char *)(r9) + (int)(r6))) = (unsigned char)(r11);
    r9 = r9 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((int)(r9) < (int)(r11))) goto L_82CC7730;
L_82CC7748:
    r6 = r27 + r6;
    r30 = r30 + r23;
    if (--ctr != 0) goto L_82CC76C4;
L_82CC7754:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    if (((r11) == (0))) goto L_82CC7778;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    if (((r11) != (0))) goto L_82CC7778;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    goto L_82CC77A8;
L_82CC7778:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r27 = r26;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r8 = (unsigned int)((int)r11 * (int)r4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    r6 = (unsigned int)((int)r8 >> 1);
    r9 = (unsigned int)((int)r9 * (int)r7);
    r5 = r6;
    r11 = (unsigned int)((int)r5 * (int)r26);
    r11 = r11 + r9;
    r6 = r11 + r10;
L_82CC77A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r11 = (unsigned int)((int)r11 * (int)r24);
    r28 = r11 + r10;
    if (((r9) == (0))) goto L_82CC77DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r11 = (unsigned int)((int)r11 * (int)r23);
    r10 = r11 + (-256);
    r9 = (unsigned int)((int)r10 >> 1);
    r9 = r9;
    goto L_82CC77E0;
L_82CC77DC:
    r9 = 0;
L_82CC77E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r10 = (unsigned int)((int)r11 * (int)r23);
    r8 = (unsigned int)((int)r10 * (int)r4);
    r7 = (unsigned int)((int)r8 >> 1);
    r10 = r7;
    r30 = r10 + r9;
    if (((int)(r30) >= (int)(0))) goto L_82CC7888;
    r8 = r23 - r30;
    r10 = (unsigned int)((int)r11 * (int)r4);
    r7 = (unsigned int)((int)r10 >> 1);
    r25 = (unsigned int)((int)r8 / (int)r23);
    r10 = r7;
    r5 = r9 + (-1);
    r9 = r10 + r25;
    r8 = (r23 & ~r5);
    if (((int)(r10) >= (int)(r9))) goto L_82CC7880;
    r7 = (unsigned int)(-(int)r27);
    r9 = r28 - r6;
L_82CC7838:
    if (((int)(r26) <= (int)(0))) goto L_82CC7858;
    r11 = r6;
    ctr = r26;
L_82CC7848:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CC7848;
L_82CC7858:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r10 = r10 + (1);
    r6 = r27 + r6;
    r8 = (unsigned int)((int)r11 * (int)r4);
    r5 = (unsigned int)((int)r8 >> 1);
    r9 = r9 + r7;
    r8 = r5;
    r8 = r8 + r25;
    if (((int)(r10) < (int)(r8))) goto L_82CC7838;
L_82CC7880:
    r10 = (unsigned int)((int)r25 * (int)r23);
    r30 = r10 + r30;
L_82CC7888:
    r10 = (unsigned int)((int)r11 * (int)r4);
    r9 = (unsigned int)((int)r10 >> 1);
    r8 = (unsigned int)((int)r11 * (int)r19);
    r11 = r9;
    r29 = r11 + r25;
    if (((int)(r29) >= (int)(r8))) goto L_82CC791C;
L_82CC78A4:
    r5 = (r30 & 0xFFu);
    r31 = (unsigned int)(256 - (int)r5);
    r11 = (unsigned int)((int)r30 >> 8);
    r10 = (unsigned int)((int)r11 * (int)r26);
    r9 = r10 + r28;
    if (((int)(r26) <= (int)(0))) goto L_82CC7900;
    r10 = r11 + (1);
    ctr = r26;
    r11 = r6;
    r10 = (unsigned int)((int)r10 * (int)r26);
    r10 = r10 + r28;
    r7 = r9 - r6;
    r10 = r10 + (-1);
L_82CC78DC:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r11))));
    r17 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (1))));
    r10 = (unsigned int)(((char *)(r10) + (1)));
    r9 = (unsigned int)((int)r8 * (int)r31);
    r8 = (unsigned int)((int)r17 * (int)r5);
    r9 = r9 + r8;
    r8 = (unsigned int)((int)r9 >> 8);
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CC78DC;
L_82CC7900:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r29 = r29 + (1);
    r6 = r27 + r6;
    r10 = (unsigned int)((int)r11 * (int)r19);
    r30 = r30 + r23;
    if (((int)(r29) < (int)(r10))) goto L_82CC78A4;
L_82CC791C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r10 = (unsigned int)((int)r11 * (int)r18);
    r9 = (unsigned int)((int)r11 * (int)r19);
    if (((int)(r9) >= (int)(r10))) goto L_82CC797C;
    if (((int)(r19) >= (int)(r18))) goto L_82CC797C;
    r9 = r18 - r19;
L_82CC793C:
    r11 = (unsigned int)((int)r30 >> 8);
    r11 = (unsigned int)((int)r11 * (int)r26);
    r10 = r11 + r28;
    if (((int)(r26) <= (int)(0))) goto L_82CC796C;
    r11 = r6;
    ctr = r26;
    r10 = r10 - r6;
L_82CC795C:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CC795C;
L_82CC796C:
    r9 = r9 + (-1);
    r6 = r27 + r6;
    r30 = r30 + r23;
    if (((r9) != (0))) goto L_82CC793C;
L_82CC797C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    if (((r11) == (0))) goto L_82CC79A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    if (((r11) != (0))) goto L_82CC79A0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (88))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    goto L_82CC79D8;
L_82CC79A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r28 = r26;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r8 = (unsigned int)((int)r11 * (int)r4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    r6 = (unsigned int)((int)r8 >> 1);
    r8 = (unsigned int)((int)r11 * (int)r21);
    r11 = r6;
    r9 = (unsigned int)((int)r9 * (int)r7);
    r5 = r11 + r8;
    r11 = (unsigned int)((int)r5 * (int)r26);
    r11 = r11 + r9;
    r7 = r11 + r10;
L_82CC79D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r6 = (unsigned int)((int)r11 * (int)r22);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r10 = (unsigned int)((int)r6 * (int)r26);
    r8 = (unsigned int)((int)r8 * (int)r24);
    r10 = r10 + r8;
    r29 = r10 + r9;
    if (((r5) == (0))) goto L_82CC7A18;
    r10 = (unsigned int)((int)r11 * (int)r23);
    r10 = r10 + (-256);
    r9 = (unsigned int)((int)r10 >> 1);
    r10 = r9;
    goto L_82CC7A1C;
L_82CC7A18:
    r10 = 0;
L_82CC7A1C:
    r9 = (unsigned int)((int)r20 >> 1);
    r9 = r9;
    r31 = r9 + r10;
    if (((int)(r31) >= (int)(0))) goto L_82CC7AB8;
    r8 = r23 - r31;
    r10 = (unsigned int)((int)r11 * (int)r4);
    r6 = (unsigned int)((int)r10 >> 1);
    r25 = (unsigned int)((int)r8 / (int)r23);
    r10 = r6;
    r5 = r9 + (-1);
    r9 = r10 + r25;
    r8 = (r23 & ~r5);
    if (((int)(r10) >= (int)(r9))) goto L_82CC7AB0;
    r6 = (unsigned int)(-(int)r28);
    r9 = r29 - r7;
L_82CC7A68:
    if (((int)(r26) <= (int)(0))) goto L_82CC7A88;
    r11 = r7;
    ctr = r26;
L_82CC7A78:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CC7A78;
L_82CC7A88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r10 = r10 + (1);
    r7 = r28 + r7;
    r8 = (unsigned int)((int)r11 * (int)r4);
    r5 = (unsigned int)((int)r8 >> 1);
    r9 = r9 + r6;
    r8 = r5;
    r8 = r8 + r25;
    if (((int)(r10) < (int)(r8))) goto L_82CC7A68;
L_82CC7AB0:
    r10 = (unsigned int)((int)r25 * (int)r23);
    r31 = r10 + r31;
L_82CC7AB8:
    r10 = (unsigned int)((int)r11 * (int)r4);
    r9 = (unsigned int)((int)r10 >> 1);
    r8 = (unsigned int)((int)r11 * (int)r19);
    r11 = r9;
    r30 = r11 + r25;
    if (((int)(r30) >= (int)(r8))) goto L_82CC7B4C;
L_82CC7AD4:
    r5 = (r31 & 0xFFu);
    r4 = (unsigned int)(256 - (int)r5);
    r11 = (unsigned int)((int)r31 >> 8);
    r10 = (unsigned int)((int)r11 * (int)r26);
    r9 = r10 + r29;
    if (((int)(r26) <= (int)(0))) goto L_82CC7B30;
    r10 = r11 + (1);
    ctr = r26;
    r11 = r7;
    r10 = (unsigned int)((int)r10 * (int)r26);
    r10 = r10 + r29;
    r6 = r9 - r7;
    r10 = r10 + (-1);
L_82CC7B0C:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r6))));
    r27 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (1))));
    r10 = (unsigned int)(((char *)(r10) + (1)));
    r9 = (unsigned int)((int)r8 * (int)r4);
    r8 = (unsigned int)((int)r27 * (int)r5);
    r9 = r9 + r8;
    r8 = (unsigned int)((int)r9 >> 8);
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CC7B0C;
L_82CC7B30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r30 = r30 + (1);
    r7 = r28 + r7;
    r10 = (unsigned int)((int)r11 * (int)r19);
    r31 = r31 + r23;
    if (((int)(r30) < (int)(r10))) goto L_82CC7AD4;
L_82CC7B4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r10 = (unsigned int)((int)r11 * (int)r18);
    r9 = (unsigned int)((int)r11 * (int)r19);
    if (((int)(r9) >= (int)(r10))) goto L_82CC7BAC;
    if (((int)(r19) >= (int)(r18))) goto L_82CC7BAC;
    r9 = r18 - r19;
L_82CC7B6C:
    r11 = (unsigned int)((int)r31 >> 8);
    r11 = (unsigned int)((int)r11 * (int)r26);
    r10 = r11 + r29;
    if (((int)(r26) <= (int)(0))) goto L_82CC7B9C;
    r11 = r7;
    ctr = r26;
    r10 = r10 - r7;
L_82CC7B8C:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CC7B8C;
L_82CC7B9C:
    r9 = r9 + (-1);
    r7 = r28 + r7;
    r31 = r31 + r23;
    if (((r9) != (0))) goto L_82CC7B6C;
L_82CC7BAC:
    return;
}
