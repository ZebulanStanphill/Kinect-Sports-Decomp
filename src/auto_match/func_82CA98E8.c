#include "xdk/vectorintrinsics.h"

void fn_82CA98E8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r28 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r30 = r3;
    r29 = 0;
    if (((int)(r8) <= (int)(0))) goto L_82CA99C0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = r7 + (-2);
    r11 = (r7 << 2);
    r25 = (r31 << 2);
    r27 = r11 + r28;
    r26 = r7 + (-1);
    r24 = (unsigned int)((int)r6 * (int)r3);
L_82CA9920:
    r3 = 0;
    if (((int)(r7) <= (int)(0))) goto L_82CA9950;
    r31 = r7 + (-1);
    r11 = r28 + (-8);
    r31 = (r31 >> 1);
    r31 = r31 + (1);
    ctr = r31;
L_82CA9940:
    r31 = (unsigned int)(*(const unsigned char *)(((const char *)(r3) + (int)(r30))));
    r3 = r3 + (2);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r31);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82CA9940;
L_82CA9950:
    if (((int)(r26) <= (int)(1))) goto L_82CA9984;
    r3 = r26 + (-2);
    r11 = r28 + (-4);
    r3 = (r3 >> 1);
    r3 = r3 + (1);
    ctr = r3;
L_82CA996C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = r31 + r3;
    r3 = (unsigned int)((int)r3 >> 1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r3);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82CA996C;
L_82CA9984:
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r28))));
    r11 = 0;
    *(unsigned int *)(((char *)(r27) + (-4))) = (unsigned int)(r3);
    if (((int)(r7) <= (int)(0))) goto L_82CA99B0;
    r3 = r28 + (-4);
    ctr = r7;
L_82CA99A0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned char *)(((const char *)(r11) + (int)(r30))) = (unsigned char)(r31);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CA99A0;
L_82CA99B0:
    r29 = r29 + r6;
    r30 = r24 + r30;
    if (((int)(r29) < (int)(r8))) goto L_82CA9920;
L_82CA99C0:
    r26 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = 0;
    if (((int)(r10) <= (int)(0))) goto L_82CA9A88;
    r8 = r9 + (-2);
    r11 = (r9 << 2);
    r29 = (r8 << 2);
    r31 = r11 + r28;
    r30 = r9 + (-1);
    r27 = (unsigned int)((int)r6 * (int)r26);
L_82CA99E8:
    r8 = 0;
    if (((int)(r9) <= (int)(0))) goto L_82CA9A18;
    r7 = r9 + (-1);
    r11 = r28 + (-8);
    r7 = (r7 >> 1);
    r7 = r7 + (1);
    ctr = r7;
L_82CA9A08:
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r4))));
    r8 = r8 + (2);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r7);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82CA9A08;
L_82CA9A18:
    if (((int)(r30) <= (int)(1))) goto L_82CA9A4C;
    r8 = r30 + (-2);
    r11 = r28 + (-4);
    r8 = (r8 >> 1);
    r8 = r8 + (1);
    ctr = r8;
L_82CA9A34:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = r7 + r8;
    r8 = (unsigned int)((int)r8 >> 1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r8);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82CA9A34;
L_82CA9A4C:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r28))));
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (-4))) = (unsigned int)(r8);
    if (((int)(r9) <= (int)(0))) goto L_82CA9A78;
    r8 = r28 + (-4);
    ctr = r9;
L_82CA9A68:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r8 = (unsigned int)(((char *)(r8) + (4)));
    *(unsigned char *)(((const char *)(r11) + (int)(r4))) = (unsigned char)(r7);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CA9A68;
L_82CA9A78:
    r3 = r3 + r6;
    r4 = r27 + r4;
    if (((int)(r3) < (int)(r10))) goto L_82CA99E8;
L_82CA9A88:
    r4 = 0;
    if (((int)(r10) <= (int)(0))) goto L_82CA9B4C;
    r8 = r9 + (-2);
    r11 = (r9 << 2);
    r30 = (r8 << 2);
    r3 = r11 + r28;
    r31 = r9 + (-1);
    r29 = (unsigned int)((int)r6 * (int)r26);
L_82CA9AAC:
    r8 = 0;
    if (((int)(r9) <= (int)(0))) goto L_82CA9ADC;
    r7 = r9 + (-1);
    r11 = r28 + (-8);
    r7 = (r7 >> 1);
    r7 = r7 + (1);
    ctr = r7;
L_82CA9ACC:
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r5))));
    r8 = r8 + (2);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r7);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82CA9ACC;
L_82CA9ADC:
    if (((int)(r31) <= (int)(1))) goto L_82CA9B10;
    r8 = r31 + (-2);
    r11 = r28 + (-4);
    r8 = (r8 >> 1);
    r8 = r8 + (1);
    ctr = r8;
L_82CA9AF8:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = r8 + r7;
    r8 = (unsigned int)((int)r8 >> 1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r8);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82CA9AF8;
L_82CA9B10:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r28))));
    r11 = 0;
    *(unsigned int *)(((char *)(r3) + (-4))) = (unsigned int)(r8);
    if (((int)(r9) <= (int)(0))) goto L_82CA9B3C;
    r8 = r28 + (-4);
    ctr = r9;
L_82CA9B2C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r8 = (unsigned int)(((char *)(r8) + (4)));
    *(unsigned char *)(((const char *)(r11) + (int)(r5))) = (unsigned char)(r7);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82CA9B2C;
L_82CA9B3C:
    r4 = r4 + r6;
    r5 = r29 + r5;
    if (((int)(r4) < (int)(r10))) goto L_82CA9AAC;
L_82CA9B4C:
    return;
}
