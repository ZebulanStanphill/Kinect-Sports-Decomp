#include "xdk/vectorintrinsics.h"

extern int fn_82CD5DD0();

void fn_82CD6848(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r24 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r15 = r10;
    r23 = r9;
    *(unsigned int *)((stack + (324))) = (unsigned int)(r9);
    r11 = (unsigned int)((int)r24 >> 31);
    *(unsigned int *)((stack + (284))) = (unsigned int)(r4);
    r26 = r24;
    r10 = (r24 ^ r11);
    r9 = r10 - r11;
    if (((r9) == (1))) goto L_82CD6884;
    r26 = (unsigned int)((int)r24 >> 1);
L_82CD6884:
    r25 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    r11 = (unsigned int)((int)r25 >> 31);
    r27 = r25;
    r10 = (r25 ^ r11);
    r9 = r10 - r11;
    if (((r9) == (1))) goto L_82CD68A4;
    r27 = (unsigned int)((int)r25 >> 1);
L_82CD68A4:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (348))));
    r31 = 0x00010000u;
    r11 = (r8 << 16);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r22 = r10 + (-1);
    r30 = r11 - r31;
    r19 = (r7 << 16);
    r16 = (unsigned int)((int)r30 / (int)r22);
    r21 = r19 - r31;
    r31 = (unsigned int)((int)r16 >> 4);
    r29 = 0x00000000u;
    r20 = r9 + (-1);
    r29 = r29 | 0x8000u;
    r11 = r31 + r11;
    r28 = r28 + (-1);
    r30 = r30 + (-1);
    r31 = (r20 & ~r28);
    r30 = (r22 & ~r30);
    r14 = r11 - r29;
    r20 = (unsigned int)((int)r21 / (int)r20);
    r18 = (r26 << 1);
    r22 = (r27 << 1);
    r21 = r29;
    if (((int)(r14) < (int)(r29))) goto L_82CD69A8;
    r11 = (unsigned int)((int)r20 >> 4);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r17 = (r16 << 1);
    r11 = r11 + r19;
    r23 = r11 - r29;
L_82CD693C:
    r30 = (unsigned int)((int)r21 >> 17);
    r31 = 0;
    r11 = r29;
    if (((int)(r23) < (int)(r29))) goto L_82CD6994;
    r28 = (unsigned int)((int)r30 * (int)r15);
    r26 = r28 + r6;
    r25 = r27 + (1);
    r24 = (r20 << 1);
L_82CD6960:
    r30 = (unsigned int)((int)r11 >> 17);
    r11 = r24 + r11;
    r4 = r28 + r30;
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r26) + (int)(r30))));
    r4 = (unsigned int)(*(const unsigned char *)(((const char *)(r4) + (int)(r5))));
    *(unsigned char *)(((const char *)(r25) + (int)(r31))) = (unsigned char)(r30);
    *(unsigned char *)(((const char *)(r27) + (int)(r31))) = (unsigned char)(r4);
    r31 = r31 + r22;
    if (((int)(r11) <= (int)(r23))) goto L_82CD6960;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (284))));
L_82CD6994:
    r21 = r17 + r21;
    r27 = r27 + r18;
    if (((int)(r21) <= (int)(r14))) goto L_82CD693C;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (324))));
L_82CD69A8:
    r11 = (r3 & 0x3u);
    if (((r11) != (0))) goto L_82CD69E4;
    r11 = (r10 & 0x3u);
    if (((r11) != (0))) goto L_82CD69E4;
    r11 = 16;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r16);
    r6 = r25;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    r5 = r23;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82CD5DD0(r4, r5);
    return;
L_82CD69E4:
    r28 = r29;
    if (((int)(r14) < (int)(r29))) goto L_82CD6A70;
    r11 = (unsigned int)((int)r20 >> 4);
    r5 = (r16 << 1);
    r27 = (r24 << 1);
    r10 = r11 + r19;
    r8 = r3;
    r30 = r10 - r29;
L_82CD6A0C:
    r11 = r28 + r16;
    r9 = (unsigned int)((int)r28 >> 16);
    r3 = (unsigned int)((int)r11 >> 16);
    r10 = 0;
    r11 = r29;
    if (((int)(r30) < (int)(r29))) goto L_82CD6A60;
    r7 = (unsigned int)((int)r9 * (int)r23);
    r9 = (unsigned int)((int)r3 * (int)r23);
    r7 = r7 + r4;
    r3 = r9 + r4;
    r31 = r8 + r24;
L_82CD6A3C:
    r9 = (unsigned int)((int)r11 >> 16);
    r11 = r11 + r20;
    r6 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r3) + (int)(r9))));
    *(unsigned char *)(((const char *)(r8) + (int)(r10))) = (unsigned char)(r6);
    *(unsigned char *)(((const char *)(r31) + (int)(r10))) = (unsigned char)(r9);
    r10 = r10 + r25;
    if (((int)(r11) <= (int)(r30))) goto L_82CD6A3C;
L_82CD6A60:
    r28 = r5 + r28;
    r8 = r27 + r8;
    if (((int)(r28) <= (int)(r14))) goto L_82CD6A0C;
L_82CD6A70:
    return;
}
