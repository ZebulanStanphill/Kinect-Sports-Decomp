#include "xdk/vectorintrinsics.h"

extern int fn_82A1DDC0();
extern unsigned int lbl_8329F13C[];

unsigned int fn_82C8E218(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13, v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_8329F13C;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r26 = r6;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (332))));
    r6 = (unsigned int)(-(int)r10);
    r21 = r9;
    r9 = r4 + r7;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8329F13C)));
    r4 = (r6 & 0xFu);
    r7 = r9 + r10;
    r6 = (r11 << 1);
    r29 = r9 - r11;
    r6 = r6 + r4;
    r27 = r6 + r10;
    r7 = r7 + (-1);
    r24 = (unsigned int)((int)r27 >> 3);
    r3 = (unsigned int)(0 - (int)r22);
    r10 = r27 - r11;
    r31 = r29;
    r11 = (r11 & 0x0000001Cu);
    r11 = (r11 & 0xFFFFFFF7u);
    r25 = r11 + (20);
    if (((int)(r5) >= (int)(r26))) goto L_82C8E31C;
    r6 = r26 - r5;
    r3 = r10 + (-16);
    r30 = r9 - r29;
    r5 = 16;
L_82C8E298:
    r28 = (unsigned int)(*(const unsigned char *)((r7)));
    r20 = ((unsigned int)stack) + (96);
    r18 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r31))));
    r9 = ((unsigned int)stack) + (80);
    r19 = ((unsigned int)stack) + (80);
    r10 = r3 + r31;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r28);
    v13 = *(const __vector4 *)(r20);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = 0;
    v0 = *(const __vector4 *)(r9);
    v0 = __vspltb(v0, 0x3);
    v13 = __vspltb(v13, 0x3);
    r10 = r10 + (16);
    *(__vector4 *)(r19) = v0;
    *(__vector4 *)(r18) = v13;
    if (((int)(r4) <= (int)(0))) goto L_82C8E2FC;
    r9 = r7 + (1);
    ctr = r4;
L_82C8E2EC:
    r28 = (unsigned int)(*(const unsigned char *)((r7)));
    *(unsigned char *)(((const char *)(r9) + (int)(r11))) = (unsigned char)(r28);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82C8E2EC;
L_82C8E2FC:
    *(__vector4 *)(r31) = v0;
    r6 = r6 + (-1);
    *(__vector4 *)(r10) = v13;
    r7 = r7 + r23;
    *(__vector4 *)(((const char *)(r31) + (int)(r5))) = v0;
    r31 = r31 + r23;
    *(__vector4 *)(((const char *)(r10) + (int)(r5))) = v13;
    if (((r6) != (0))) goto L_82C8E298;
L_82C8E31C:
    if (((r8) == (0))) goto L_82C8E384;
    r11 = (unsigned int)((int)r25 * (int)r23);
    r30 = r29 - r11;
    r5 = r27;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    if (((int)(r25) <= (int)(0))) goto L_82C8E384;
    r9 = r25;
L_82C8E34C:
    r11 = 0;
    if (((int)(r28) <= (int)(0))) goto L_82C8E378;
    r10 = r28 + (-1);
    r10 = (r10 >> 4);
    r10 = r10 + (1);
    ctr = r10;
L_82C8E368:
    v63 = __lvlx((const void *)(r11), (int)(r29));
    *(__vector4 *)(((const char *)(r11) + (int)(r30))) = v63;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82C8E368;
L_82C8E378:
    r9 = r9 + (-1);
    r30 = r30 + r23;
    if (((r9) != (0))) goto L_82C8E34C;
L_82C8E384:
    if (((r21) == (0))) goto L_82C8E400;
    r29 = r31 - r23;
    r11 = (unsigned int)(-(int)r26);
    if (((r22) == (0))) goto L_82C8E3A8;
    r11 = (r11 & 0x1Fu);
    goto L_82C8E3AC;
L_82C8E3A8:
    r11 = (r11 & 0xFu);
L_82C8E3AC:
    r5 = r27;
    r4 = r29;
    r3 = r31;
    r30 = r11 + r25;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    if (((int)(r30) <= (int)(0))) goto L_82C8E400;
L_82C8E3C8:
    r11 = 0;
    if (((int)(r28) <= (int)(0))) goto L_82C8E3F4;
    r10 = r28 + (-1);
    r10 = (r10 >> 4);
    r10 = r10 + (1);
    ctr = r10;
L_82C8E3E4:
    v62 = __lvlx((const void *)(r11), (int)(r29));
    *(__vector4 *)(((const char *)(r11) + (int)(r31))) = v62;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82C8E3E4;
L_82C8E3F4:
    r30 = r30 + (-1);
    r31 = r31 + r23;
    if (((r30) != (0))) goto L_82C8E3C8;
L_82C8E400:
    return r3;
}
