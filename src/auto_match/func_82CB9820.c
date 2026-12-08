#include "xdk/vectorintrinsics.h"

unsigned int fn_82CB9820(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)((int)r5 * (int)r6);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r11 + r4;
    r25 = (r5 << 6);
    r24 = 0;
    r26 = (r4 << 6);
    r5 = r11 + (-1);
    if (((r31) != (0))) goto L_82CB9A10;
    if (((r4) == (0))) goto L_82CB9870;
    r11 = (r5 << 1);
    r3 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r8))));
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r9))));
    r3 = (unsigned int)(short)r3;
    r28 = (unsigned int)(short)r11;
    goto L_82CB98C4;
L_82CB9870:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
    if (((r11) != (1))) goto L_82CB98BC;
    r11 = r5 - r6;
    r11 = r11 + (1);
    r11 = (r11 << 1);
L_82CB9888:
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r8))));
    r5 = (unsigned int)(short)r8;
    *(unsigned int *)((r10)) = (unsigned int)(r5);
    r4 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r9))));
    r3 = (unsigned int)(short)r4;
    *(unsigned int *)((r27)) = (unsigned int)(r3);
L_82CB98A0:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) != (16384))) goto L_82CB9A30;
    *(unsigned int *)((r27)) = (unsigned int)(r24);
    r3 = 1;
    *(unsigned int *)((r10)) = (unsigned int)(r24);
    return r3;
L_82CB98BC:
    r28 = r24;
    r3 = r24;
L_82CB98C4:
    r11 = r6 + (-1);
    r5 = r5 - r6;
    r11 = r5 + (1);
    r5 = (r4 >> 31);
    r4 = (r11 << 1);
    r31 = r3 + (-16384);
    r5 = ((r5 << 1) & 0x00000002u);
    r11 = r5 + r11;
    r29 = (unsigned int)(*(const unsigned short *)(((const char *)(r4) + (int)(r8))));
    r4 = (unsigned int)(*(const unsigned short *)(((const char *)(r4) + (int)(r9))));
    r11 = r11 + (-1);
    r5 = (unsigned int)(short)r29;
    r11 = (r11 << 1);
    r31 = r5 + (-16384);
    r4 = (unsigned int)(short)r4;
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r8))));
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(short)r8;
    r9 = (unsigned int)(short)r9;
    r8 = r11 + (-16384);
    r8 = r8 + r31;
    r8 = r8 + r30;
    if (((int)(r8) <= (int)(1))) goto L_82CB9960;
    r11 = 16384;
    r3 = 1;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    *(unsigned int *)((r27)) = (unsigned int)(r24);
    *(unsigned int *)((r10)) = (unsigned int)(r24);
    return r3;
L_82CB9960:
    if (((r8) != (1))) goto L_82CB999C;
    if (((r5) != (16384))) goto L_82CB9978;
    r4 = r24;
    r5 = r24;
    goto L_82CB999C;
L_82CB9978:
    if (((r11) != (16384))) goto L_82CB998C;
    r9 = r24;
    r11 = r24;
    goto L_82CB999C;
L_82CB998C:
    if (((r3) != (16384))) goto L_82CB999C;
    r28 = r24;
    r3 = r24;
L_82CB999C:
    r8 = r11 - r5;
    r31 = r11 - r3;
    r30 = r3 - r5;
    r29 = r9 - r4;
    r23 = r9 - r28;
    r31 = (r31 ^ r8);
    r22 = r28 - r4;
    r30 = (r30 ^ r8);
    r23 = (r23 ^ r29);
    r8 = (unsigned int)((int)r31 >> 31);
    r29 = (r22 ^ r29);
    r31 = (unsigned int)((int)r30 >> 31);
    r30 = (unsigned int)((int)r23 >> 31);
    r29 = (unsigned int)((int)r29 >> 31);
    r23 = (r8 | r31);
    r22 = (r30 | r29);
    r11 = (r8 & r11);
    r3 = (r3 & ~r23);
    r8 = (r28 & ~r22);
    r9 = (r30 & r9);
    r3 = (r3 | r11);
    r9 = (r8 | r9);
    r11 = (r31 & r5);
    r8 = (r29 & r4);
    r5 = (r3 | r11);
    r4 = (r9 | r8);
    *(unsigned int *)((r10)) = (unsigned int)(r5);
    *(unsigned int *)((r27)) = (unsigned int)(r4);
    goto L_82CB98A0;
L_82CB9A10:
    if (((int)(r4) <= (int)(0))) goto L_82CB9A20;
    r11 = (r5 << 1);
    goto L_82CB9888;
L_82CB9A20:
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r24 = 0;
    *(unsigned int *)((r27)) = (unsigned int)(r24);
    *(unsigned int *)((r10)) = (unsigned int)(r24);
L_82CB9A30:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = (r6 << 6);
    r8 = (unsigned int)(*(const unsigned int *)((r27)));
    r7 = (r7 << 6);
    r11 = r9 + r26;
    r5 = r8 + r25;
    r8 = r6 + (-4);
    r7 = r7 + (-4);
    if (((int)(r11) >= (int)(-60))) goto L_82CB9A64;
    r11 = r9 - r11;
    r11 = r11 + (-60);
    goto L_82CB9A74;
L_82CB9A64:
    if (((int)(r11) <= (int)(r8))) goto L_82CB9A78;
    r11 = r9 - r11;
    r11 = r11 + r8;
L_82CB9A74:
    *(unsigned int *)((r10)) = (unsigned int)(r11);
L_82CB9A78:
    if (((int)(r5) >= (int)(-60))) goto L_82CB9A98;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = 0;
    r11 = r11 - r5;
    r10 = r11 + (-60);
    *(unsigned int *)((r27)) = (unsigned int)(r10);
    return r3;
L_82CB9A98:
    if (((int)(r5) <= (int)(r7))) goto L_82CB9AB0;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r11 - r5;
    r10 = r11 + r7;
    *(unsigned int *)((r27)) = (unsigned int)(r10);
L_82CB9AB0:
    r3 = 0;
    return r3;
}
