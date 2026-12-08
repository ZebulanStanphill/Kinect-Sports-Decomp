#include "xdk/vectorintrinsics.h"

extern void fn_82F1A7E0();

void fn_82F1A8D0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r23 = r3;
    r26 = r4;
    r22 = r5;
    r31 = r9;
    if (((r9) != (0))) goto L_82F1A900;
    r3 = 0;
    return;
L_82F1A900:
    r11 = (r26 << 1);
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8240))));
    r10 = (r26 << 1);
    r11 = r26 + r11;
    r10 = r26 + r10;
    r27 = 0;
    r11 = (r11 << 2);
    r10 = (r10 << 9);
    r28 = r27;
    r29 = r11 + r8;
    r7 = r10 + r7;
    r24 = r27;
    r30 = 6;
L_82F1A934:
    if (((int)(r31) <= (int)(0))) goto L_82F1AA2C;
    r11 = (unsigned int)((int)r31 / (int)r30);
    r9 = (unsigned int)((int)r11 * (int)r30);
    r8 = r31 - r9;
    r6 = r10 + (-1);
    r5 = r11 + (-1);
    r4 = r8 + (-1);
    r3 = (r30 & ~r6);
    r9 = (r30 & ~r5);
    r10 = (unsigned int)((int)r31 / (int)r30);
    r10 = r11 + r10;
    r8 = r27;
    r5 = 63;
    r6 = r25 + (252);
L_82F1A98C:
    if (((r10) == (0))) goto L_82F1A9FC;
    r11 = (unsigned int)(*(const unsigned short *)((r29)));
    r9 = (unsigned int)(short)r11;
    if (((int)(r9) <= (int)(4))) goto L_82F1A9FC;
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = (r9 << 1);
    r4 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r7))));
    if (((r4) == (0))) goto L_82F1A9EC;
    if (((int)(r9) <= (int)(7))) goto L_82F1A9EC;
    r9 = (r9 & 0x7u);
    if (((r9) == (0))) goto L_82F1A9EC;
    *(unsigned short *)(((const char *)(r11) + (int)(r7))) = (unsigned short)(r27);
    r28 = r28 + (1);
    r11 = (unsigned int)(*(const unsigned short *)((r29)));
    r9 = r11 + (-2);
    r10 = r10 + (-1);
    *(unsigned short *)((r29)) = (unsigned short)(r9);
    r31 = r31 + (-1);
    r8 = 1;
L_82F1A9EC:
    r5 = r5 + (-1);
    r6 = r6 + (-4);
    if (((int)(r5) > (int)(2))) goto L_82F1A98C;
L_82F1A9FC:
    if (((r8) == (0))) goto L_82F1AA18;
    r6 = r22;
    r5 = r26;
    r4 = r24;
    r3 = r23;
    fn_82F1A7E0(r3, r4, r5, r6, r7);
L_82F1AA18:
    r30 = r30 + (-1);
    r29 = r29 + (2);
    r7 = r7 + (256);
    r24 = r24 + (1);
    if (((int)(r30) > (int)(0))) goto L_82F1A934;
L_82F1AA2C:
    r3 = r28;
    return;
}
