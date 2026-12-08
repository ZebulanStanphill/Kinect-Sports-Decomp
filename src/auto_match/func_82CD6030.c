#include "xdk/vectorintrinsics.h"

extern void fn_82CD5C30();

void fn_82CD6030(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r14 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r19 = r6;
    *(unsigned int *)((stack + (284))) = (unsigned int)(r4);
    r4 = r5;
    r11 = (unsigned int)((int)r14 >> 31);
    *(unsigned int *)((stack + (324))) = (unsigned int)(r9);
    r5 = r10;
    *(unsigned int *)((stack + (276))) = (unsigned int)(r3);
    r10 = (r14 ^ r11);
    r28 = r3;
    r9 = r10 - r11;
    r18 = r7;
    r17 = r8;
    r6 = r14;
    if (((r9) == (1))) goto L_82CD6080;
    r6 = (unsigned int)((int)r14 >> 1);
L_82CD6080:
    r25 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    r11 = (unsigned int)((int)r25 >> 31);
    r10 = (r25 ^ r11);
    r9 = r10 - r11;
    if (((r9) == (1))) goto L_82CD609C;
    r25 = (unsigned int)((int)r25 >> 1);
L_82CD609C:
    r9 = 0x00010000u;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r10 = (r18 << 16);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (348))));
    r11 = (r17 << 16);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r31 = r10 - r9;
    r29 = r11 - r9;
    r27 = r30 + (-1);
    r7 = r7 + (-1);
    r9 = r9 + (-1);
    r8 = r8 + (-1);
    r26 = 0x00000000u;
    r9 = (r27 & ~r9);
    r8 = (r7 & ~r8);
    r23 = (r3 & 0x3u);
    r26 = r26 | 0x8000u;
    r24 = (unsigned int)((int)r31 / (int)r27);
    r15 = (unsigned int)((int)r29 / (int)r7);
    if (((r23) != (0))) goto L_82CD6160;
    r9 = (unsigned int)((int)r30 >> 1);
    r7 = (r8 & 0x3u);
    if (((r7) != (0))) goto L_82CD6160;
    r29 = (r15 << 1);
    r27 = (r24 << 1);
    r31 = 17;
    r10 = r29;
    r9 = r27;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r8 = r17;
    r7 = r18;
    fn_82CD5C30(r3, r4, r5, r6, r7, r8, r9, r10, r11);
    r8 = r17;
    r7 = r18;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (388))));
    r4 = r19;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    fn_82CD5C30(r3, r4, r5, r6, r7, r8, r9, r10, r11);
    r16 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    goto L_82CD6210;
L_82CD6160:
    r9 = (unsigned int)((int)r15 >> 4);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r16 = r10;
    r23 = r26;
    r8 = r9 + r11;
    r20 = r8 - r26;
    if (((int)(r20) < (int)(r26))) goto L_82CD6210;
    r11 = (unsigned int)((int)r24 >> 4);
    r22 = (unsigned int)(*(const unsigned int *)((stack + (388))));
    r21 = (r15 << 1);
    r7 = 0;
    r10 = r11 + r10;
    r27 = r10 - r26;
L_82CD61A0:
    r9 = (unsigned int)((int)r23 >> 17);
    r11 = 0;
    r10 = r26;
    if (((int)(r27) < (int)(r26))) goto L_82CD61FC;
    r31 = (unsigned int)((int)r9 * (int)r5);
    r30 = r31 + r19;
    r29 = r7 + r22;
    r28 = (r24 << 1);
    r8 = r7 + r11;
L_82CD61C8:
    r9 = (unsigned int)((int)r10 >> 17);
    r10 = r28 + r10;
    r14 = r31 + r9;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r9))));
    r14 = (unsigned int)(*(const unsigned char *)(((const char *)(r14) + (int)(r4))));
    *(unsigned char *)(((const char *)(r8) + (int)(r3))) = (unsigned char)(r14);
    *(unsigned char *)(((const char *)(r29) + (int)(r11))) = (unsigned char)(r9);
    r11 = r11 + r25;
    r8 = r7 + r11;
    if (((int)(r10) <= (int)(r27))) goto L_82CD61C8;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (276))));
L_82CD61FC:
    r23 = r21 + r23;
    r7 = r7 + r6;
    if (((int)(r23) <= (int)(r20))) goto L_82CD61A0;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (340))));
L_82CD6210:
    r11 = (r28 & 0x3u);
    if (((r11) != (0))) goto L_82CD625C;
    r11 = (r30 & 0x3u);
    if (((r11) != (0))) goto L_82CD625C;
    r11 = 16;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r10 = r15;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (284))));
    r9 = r24;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r8 = r17;
    r7 = r18;
    r6 = r14;
    r3 = r28;
    fn_82CD5C30(r3, r4, r5, r6, r7, r8, r9, r10, r11);
    return;
L_82CD625C:
    r11 = (unsigned int)((int)r15 >> 4);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = r26;
    r9 = r11 + r10;
    r29 = r9 - r26;
    if (((int)(r29) < (int)(r26))) goto L_82CD6308;
    r11 = (unsigned int)((int)r24 >> 4);
    r31 = (r15 << 1);
    r30 = (r14 << 1);
    r10 = r11 + r16;
    r8 = r28;
    r4 = r10 - r26;
L_82CD6298:
    r11 = r3 + r15;
    r9 = (unsigned int)((int)r3 >> 16);
    r6 = (unsigned int)((int)r11 >> 16);
    r10 = 0;
    r11 = r26;
    if (((int)(r4) < (int)(r26))) goto L_82CD62F8;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r7 = (unsigned int)((int)r9 * (int)r5);
    r9 = (unsigned int)((int)r6 * (int)r5);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (284))));
    r7 = r7 + r6;
    r6 = r9 + r6;
    r5 = r8 + r14;
L_82CD62D0:
    r9 = (unsigned int)((int)r11 >> 16);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    r11 = r11 + r24;
    r27 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r9))));
    *(unsigned char *)(((const char *)(r8) + (int)(r10))) = (unsigned char)(r27);
    *(unsigned char *)(((const char *)(r5) + (int)(r10))) = (unsigned char)(r9);
    r10 = r10 + r28;
    if (((int)(r11) <= (int)(r4))) goto L_82CD62D0;
L_82CD62F8:
    r3 = r31 + r3;
    r8 = r30 + r8;
    if (((int)(r3) <= (int)(r29))) goto L_82CD6298;
L_82CD6308:
    return;
}
