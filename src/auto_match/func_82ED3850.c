#include "xdk/vectorintrinsics.h"

void fn_82ED3850(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r16 = r3;
    r26 = 0;
    r11 = -1;
    r22 = 0;
    if (((r10) == (0))) goto L_82ED3884;
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r15 = r10;
    r14 = 0;
    goto L_82ED38C8;
L_82ED3884:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (40))));
    r20 = r16 + (24);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (44))));
    r15 = r9;
    if (((int)(r8) >= (int)(0))) goto L_82ED38A4;
    r14 = r11;
    goto L_82ED38C8;
L_82ED38A4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (48))));
    if (((int)(r10) >= (int)(0))) goto L_82ED38C4;
    r10 = r8 - r9;
    r10 = r10 + (1);
    if (((int)(r10) >= (int)(0))) goto L_82ED38C4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (28))));
    r10 = r9 + r10;
L_82ED38C4:
    r14 = r10;
L_82ED38C8:
    r10 = r15 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (56))));
    r10 = (unsigned int)((int)r10 * (int)r15);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (31544))));
    r8 = (r10 << 2);
    r3 = r10 + r8;
    r10 = (r3 & 0x7FFFFFFFu);
    *(unsigned int *)((stack + (-160))) = (unsigned int)(r10);
    if (((r7) == (0))) goto L_82ED391C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (27988))));
    if (((r10) == (0))) goto L_82ED391C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (16))));
    r4 = (r4 << 1);
    r19 = 2;
    r10 = (r10 >> 4);
    if (((int)(r4) < (int)(r10))) goto L_82ED3920;
    r4 = r10 + (-1);
    goto L_82ED3920;
L_82ED391C:
    r19 = 1;
L_82ED3920:
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (720))));
    r3 = 0;
    r10 = (unsigned int)((int)r23 * (int)r4);
    r21 = r10 + r5;
    if (((r15) == (0))) goto L_82ED3A2C;
    r18 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (28))));
    r17 = r14 - r18;
L_82ED3940:
    r10 = r3 + r14;
    if (((r10) < (r18))) goto L_82ED3950;
    r10 = r17 + r3;
L_82ED3950:
    r24 = 0;
    if (((r19) == (0))) goto L_82ED3A20;
    r9 = (r10 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (72))));
    ctr = r19;
    r25 = (r8 << 1);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r20))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
L_82ED3978:
    r4 = r24 + r4;
    r9 = (unsigned int)((int)r23 * (int)r4);
    r9 = (r9 << 1);
    r8 = r9 + r5;
    r9 = (r8 << 1);
    r8 = (r9 << 2);
    r7 = r25 + r9;
    r9 = r8 + r27;
    r8 = (r7 << 2);
    r8 = r8 + r27;
    r7 = (unsigned int)(*(const unsigned int *)((r9)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r31 = (unsigned int)(*(const unsigned int *)((r8)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r29 = r29 + r28;
    r29 = r29 + r28;
    r30 = r29 + r30;
    r26 = r30 + r26;
    if (((r6) == (0))) goto L_82ED3A18;
    r7 = (unsigned int)(7 - (int)r7);
    r9 = (unsigned int)(7 - (int)r9);
    r9 = (unsigned int)(7 - (int)r31);
    r7 = r7 + r30;
    r9 = (unsigned int)(7 - (int)r8);
    r8 = r7 + r31;
    r9 = r8 + r9;
    r22 = r9 + r22;
L_82ED3A18:
    r24 = r24 + (1);
    if (--ctr != 0) goto L_82ED3978;
L_82ED3A20:
    r3 = r3 + (1);
    if (((r3) < (r15))) goto L_82ED3940;
L_82ED3A2C:
    if (((r19) != (2))) goto L_82ED3A3C;
    r26 = (r26 >> 1);
    r22 = (r22 >> 1);
L_82ED3A3C:
    r10 = (r15 << 2);
    r11 = (r15 << 2);
    r11 = (r8 & 0xFFFFFFFCu);
    r3 = r11 + (8);
    if (((r26) < (r11))) goto L_82ED3BA8;
    if (((r15) <= (1))) goto L_82ED3BAC;
    r10 = r15 + (-1);
    r5 = 0;
    r4 = 0;
    r30 = 0;
    r11 = r14;
    r9 = 0;
    if (((int)(r10) < (int)(2))) goto L_82ED3B38;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (28))));
    r31 = r10 + (-1);
L_82ED3A8C:
    r10 = r11 + (1);
    if (((int)(r10) < (int)(r6))) goto L_82ED3A9C;
    r10 = r10 - r6;
L_82ED3A9C:
    r7 = (r10 << 2);
    r29 = (r11 << 2);
    r11 = r10 + (1);
    r8 = r15 - r9;
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r20))));
    r7 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r20))));
    r28 = r8 + (-1);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r29 = (unsigned int)(*(const unsigned char *)(((const char *)(r29) + (int)(r21))));
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r21))));
    r10 = r29 - r10;
    r29 = (unsigned int)((int)r10 >> 31);
    r10 = (r10 ^ r29);
    r10 = r10 - r29;
    r10 = (unsigned int)((int)r10 * (int)r28);
    r5 = r10 + r5;
    if (((int)(r11) < (int)(r6))) goto L_82ED3AF0;
    r11 = r11 - r6;
L_82ED3AF0:
    r7 = (r7 << 2);
    r10 = (r11 << 2);
    r8 = r8 + (-2);
    r9 = r9 + (2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r20))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r20))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r21))));
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r21))));
    r10 = r10 - r7;
    r7 = (unsigned int)((int)r10 >> 31);
    r10 = (r10 ^ r7);
    r7 = r10 - r7;
    r10 = (unsigned int)((int)r7 * (int)r8);
    r4 = r10 + r4;
    if (((r9) < (r31))) goto L_82ED3A8C;
L_82ED3B38:
    r10 = r15 + (-1);
    if (((r9) >= (r10))) goto L_82ED3B94;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (28))));
    r10 = r11 + (1);
    if (((int)(r10) < (int)(r8))) goto L_82ED3B58;
    r10 = r10 - r8;
L_82ED3B58:
    r8 = (r11 << 2);
    r7 = (r10 << 2);
    r11 = r15 - r9;
    r6 = r11 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r20))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r21))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r21))));
    r10 = r11 - r7;
    r9 = (unsigned int)((int)r10 >> 31);
    r8 = (r10 ^ r9);
    r7 = r8 - r9;
    r30 = (unsigned int)((int)r7 * (int)r6);
L_82ED3B94:
    r11 = r5 + r4;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r9 = r11 + r30;
    if (((r9) < (r10))) goto L_82ED3BAC;
L_82ED3BA8:
    r3 = 0;
L_82ED3BAC:
    return;
}
