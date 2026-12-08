#include "xdk/vectorintrinsics.h"

void fn_82E01E28(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    r29 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r26 = r4;
    r28 = r5;
    r27 = r6;
    r31 = r7;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = r8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (212))));
    if (((int)(r5) <= (int)(0))) goto L_82E01F28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    r3 = (unsigned int)(signed char)r10;
    if (((int)(r3) <= (int)(0))) goto L_82E01F2C;
    r6 = 0;
    r9 = 80;
    r11 = r6;
    r8 = 96;
    r25 = 16;
    r4 = 1;
L_82E01E9C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (72))));
    r7 = (unsigned int)((int)r11 * (224));
    r10 = r7 + r10;
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r9)));
    *(__vector4 *)(r31) = v0;
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r8)));
    *(__vector4 *)(((const char *)(r31) + (int)(r25))) = v13;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r10);
    r10 = r28 + (16);
    if (((r28) != (0))) goto L_82E01ED0;
    r10 = r6;
L_82E01ED0:
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r10);
    r11 = r11 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (32))));
    r9 = 80;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    r11 = (unsigned int)(signed char)r11;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r27);
    r8 = 96;
    *(unsigned char *)(((char *)(r31) + (76))) = (unsigned char)(r6);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (208))));
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r30);
    r30 = r30 + (96);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r6);
    r31 = r31 + (80);
    if (((int)(r11) < (int)(r3))) goto L_82E01E9C;
    return;
L_82E01F28:
    r3 = 0;
L_82E01F2C:
    return;
}
