#include "xdk/vectorintrinsics.h"

extern void fn_82F429B8();

void fn_82CA9FA0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r24 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r11 = r7;
    *(unsigned int *)((stack + (268))) = (unsigned int)(r4);
    r27 = r8;
    *(unsigned int *)((stack + (276))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (292))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (300))) = (unsigned int)(r8);
    if (((int)(r9) <= (int)(0))) goto L_82CAA198;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r4 = r10 + (-1);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    r7 = r10 + (-2);
    r8 = r10 + (-3);
    r9 = r10 + (-4);
    r5 = (r11 << 1);
    r18 = (unsigned int)((int)r4 * (int)r11);
    r15 = (r7 << 2);
    r19 = (unsigned int)((int)r8 * (int)r11);
    r17 = (unsigned int)((int)r9 * (int)r11);
    r16 = (unsigned int)((int)r7 * (int)r11);
    r22 = (r11 << 1);
    r21 = r5 - r11;
    r20 = r6 - r3;
    r14 = 255;
    r4 = 0;
L_82CAA014:
    r8 = r3 + r11;
    r31 = (unsigned int)(*(const unsigned char *)((r3)));
    r6 = (unsigned int)(*(const unsigned char *)(((const char *)(r3) + (int)(r11))));
    r23 = r20 + r3;
    r9 = r21 + r8;
    r30 = r31 + r6;
    r29 = (unsigned int)(*(const unsigned char *)(((const char *)(r22) + (int)(r8))));
    r30 = (unsigned int)((int)r30 * (14));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r21) + (int)(r8))));
    r8 = r30 + r8;
    r6 = r29 + r6;
    r8 = r8 + r31;
    r31 = (unsigned int)((int)r6 * (11));
    r6 = (r8 << 2);
    r8 = r8 + r6;
    r8 = r8 - r31;
    r6 = r8 + (63);
    r8 = (unsigned int)((int)r6 >> 7);
    *(unsigned int *)((r24)) = (unsigned int)(r8);
    if (((int)(r7) <= (int)(2))) goto L_82CAA0F0;
    r8 = r7 + (-3);
    r6 = (r11 << 2);
    r8 = (r8 >> 1);
    r31 = r11 + r6;
    r6 = r8 + (1);
    r8 = (r11 << 2);
    r30 = r31 - r5;
    r31 = r8 - r5;
    r29 = r24;
    ctr = r6;
    r8 = r3;
    r30 = r30 + r3;
    r31 = r31 + r3;
L_82CAA09C:
    r6 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    r28 = (unsigned int)(*(const unsigned char *)((r9)));
    r9 = r9 + r5;
    r25 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r11))));
    r27 = r6 + r28;
    r26 = (unsigned int)((int)r27 * (14));
    r27 = (unsigned int)(*(const unsigned char *)((r8)));
    r26 = r26 + r25;
    r27 = r28 + r27;
    r6 = r26 + r6;
    r27 = (unsigned int)((int)r27 * (11));
    r28 = (r6 << 2);
    r8 = r8 + r5;
    r6 = r6 + r28;
    r6 = r6 - r27;
    r6 = r6 + (63);
    r6 = (unsigned int)((int)r6 >> 7);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r6);
    r29 = (unsigned int)(((char *)(r29) + (8)));
    if (--ctr != 0) goto L_82CAA09C;
L_82CAA0F0:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r16) + (int)(r3))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r18) + (int)(r3))));
    r6 = (unsigned int)(*(const unsigned char *)(((const char *)(r19) + (int)(r3))));
    r30 = r9 + r8;
    r31 = (unsigned int)(*(const unsigned char *)(((const char *)(r17) + (int)(r3))));
    r30 = (unsigned int)((int)r30 * (14));
    r6 = r6 + r30;
    r8 = r31 + r8;
    r9 = r6 + r9;
    r6 = (unsigned int)((int)r8 * (11));
    r8 = (r9 << 2);
    r9 = r9 + r8;
    r9 = r9 - r6;
    r8 = r9 + (63);
    r6 = (unsigned int)((int)r8 >> 7);
    *(unsigned int *)(((const char *)(r15) + (int)(r24))) = (unsigned int)(r6);
    if (((int)(r10) <= (int)(0))) goto L_82CAA17C;
    r8 = r10 + (-1);
    r9 = r23;
    r8 = (r8 >> 1);
    r6 = r24;
    r8 = r8 + (1);
    ctr = r8;
L_82CAA150:
    r8 = (unsigned int)(*(const unsigned int *)((r6)));
    if (((r8) <= (255))) goto L_82CAA168;
    r8 = (r8 >> 31);
    r8 = r8 + (-1);
    r8 = (r8 & r14);
L_82CAA168:
    *(unsigned char *)((r9)) = (unsigned char)(r8);
    r6 = r6 + (8);
    *(unsigned char *)(((const char *)(r11) + (int)(r9))) = (unsigned char)(r4);
    r9 = r5 + r9;
    if (--ctr != 0) goto L_82CAA150;
L_82CAA17C:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r3 + (1);
    r9 = r9 + (-1);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    if (((r9) != (0))) goto L_82CAA014;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (300))));
L_82CAA198:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (348))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (332))));
    if (((int)(r31) <= (int)(0))) goto L_82CAA208;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (268))));
    r3 = r11;
    r30 = r31;
    r29 = r10 - r11;
L_82CAA1BC:
    r4 = r29 + r3;
    r6 = r28;
    r5 = r24;
    fn_82F429B8(r3, r4, r5, r6, r7);
    r30 = r30 + (-1);
    r3 = r3 + (1);
    if (((r30) != (0))) goto L_82CAA1BC;
    if (((int)(r31) <= (int)(0))) goto L_82CAA208;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    r3 = r27;
    r30 = r11 - r27;
L_82CAA1EC:
    r4 = r30 + r3;
    r6 = r28;
    r5 = r24;
    fn_82F429B8(r3, r4, r5, r6, r7);
    r31 = r31 + (-1);
    r3 = r3 + (1);
    if (((r31) != (0))) goto L_82CAA1EC;
L_82CAA208:
    return;
}
