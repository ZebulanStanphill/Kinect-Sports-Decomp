#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8329F13C[];

unsigned int fn_82C8E790(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13, v62, v63;
    unsigned int ctr = 0;

    r3 = r4 + r7;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r31 = (unsigned int)&lbl_8329F13C;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r3 + r10;
    r27 = (unsigned int)&lbl_8329F13C;
    r30 = r10 + (-1);
    r25 = r11;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_8329F13C)));
    r29 = r3 - r10;
    r23 = r10;
    r7 = r29;
    if (((int)(r5) >= (int)(r6))) goto L_82C8E85C;
    r6 = r6 - r5;
    r28 = r3 - r29;
    r10 = r29 + r26;
    r31 = (unsigned int)(16 - (int)r26);
    r3 = r30 - r11;
    ctr = r6;
    r6 = 16;
L_82C8E7EC:
    r22 = ((unsigned int)stack) + (-128);
    r20 = ((unsigned int)stack) + (-128);
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r28) + (int)(r7))));
    r24 = ((unsigned int)stack) + (-144);
    r21 = ((unsigned int)stack) + (-144);
    *(unsigned int *)((stack + (-128))) = (unsigned int)(r5);
    v13 = *(const __vector4 *)(r22);
    *(unsigned int *)((stack + (-144))) = (unsigned int)(r30);
    r30 = r31 + r10;
    v0 = *(const __vector4 *)(r24);
    v0 = __vspltb(v0, 0x3);
    v13 = __vspltb(v13, 0x3);
    *(__vector4 *)(r21) = v0;
    r5 = r10 + (16);
    *(__vector4 *)(r20) = v13;
    __stvlx(v0, (void *)(r7), (int)(0));
    __stvrx(v0, (void *)(r7), (int)(r6));
    r7 = r7 + r11;
    __stvlx(v0, (void *)(r31), (int)(r10));
    __stvrx(v0, (void *)(r30), (int)(r6));
    __stvlx(v13, (void *)(r10), (int)(0));
    __stvrx(v13, (void *)(r10), (int)(r6));
    r10 = r10 + r11;
    __stvlx(v13, (void *)(r5), (int)(0));
    __stvrx(v13, (void *)(r5), (int)(r6));
    if (--ctr != 0) goto L_82C8E7EC;
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
L_82C8E85C:
    r6 = r11 - r26;
    if (((r6) == (32))) goto L_82C8E87C;
    r10 = (unsigned int)((int)r10 >> 1);
    r6 = (r11 << 1);
    r23 = r10 + (2);
    r25 = (unsigned int)((int)r11 >> 1);
    r4 = r4 - r6;
L_82C8E87C:
    r28 = (r25 & 0xFFFFFFF0u);
    if (((r8) == (0))) goto L_82C8E964;
    r6 = r4;
    if (((int)(r23) <= (int)(0))) goto L_82C8E964;
    r10 = (r11 << 1);
    r8 = r23 + (-1);
    r5 = r11 + r10;
    r3 = (unsigned int)(-(int)r11);
    r10 = (r8 >> 3);
    r26 = (r5 << 1);
    r25 = (r11 << 3);
    r24 = (r3 << 3);
    r29 = r29 - r4;
    r27 = r10 + (1);
L_82C8E8BC:
    r10 = r26 + r6;
    if (((int)(r28) <= (int)(0))) goto L_82C8E954;
    r5 = r28 + (-1);
    r8 = (r11 << 1);
    r4 = (r5 >> 4);
    r31 = r11 + r8;
    r5 = (r11 << 2);
    r8 = r4 + (1);
    r3 = (r11 << 3);
    r4 = (r11 << 1);
    r5 = r11 + r5;
    r21 = r3 - r11;
    r22 = (r11 << 2);
    ctr = r8;
    r30 = r4 - r10;
    r4 = r5 - r10;
    r31 = r31 - r10;
    r3 = r22 - r10;
    r5 = r21 - r10;
    r8 = r6;
    r30 = r30 + r6;
    r31 = r31 + r6;
    r3 = r3 + r6;
    r4 = r4 + r6;
    r5 = r5 + r6;
L_82C8E924:
    v63 = *(const __vector4 *)(((const char *)(r8) + (int)(r29)));
    *(__vector4 *)(r8) = v63;
    *(__vector4 *)(((const char *)(r8) + (int)(r11))) = v63;
    r8 = r8 + (16);
    *(__vector4 *)(((const char *)(r30) + (int)(r10))) = v63;
    *(__vector4 *)(((const char *)(r31) + (int)(r10))) = v63;
    *(__vector4 *)(((const char *)(r3) + (int)(r10))) = v63;
    *(__vector4 *)(((const char *)(r4) + (int)(r10))) = v63;
    *(__vector4 *)(r10) = v63;
    *(__vector4 *)(((const char *)(r5) + (int)(r10))) = v63;
    r10 = r10 + (16);
    if (--ctr != 0) goto L_82C8E924;
L_82C8E954:
    r27 = r27 + (-1);
    r6 = r25 + r6;
    r29 = r24 + r29;
    if (((r27) != (0))) goto L_82C8E8BC;
L_82C8E964:
    if (((r9) == (0))) goto L_82C8EA48;
    r9 = r7 - r11;
    if (((int)(r23) <= (int)(0))) goto L_82C8EA48;
    r10 = (r11 << 1);
    r8 = r23 + (-1);
    r6 = r11 + r10;
    r5 = (unsigned int)(-(int)r11);
    r10 = (r8 >> 3);
    r29 = (r6 << 1);
    r27 = (r11 << 3);
    r26 = (r5 << 3);
    r31 = r9 - r7;
    r30 = r10 + (1);
L_82C8E9A0:
    r10 = r29 + r7;
    if (((int)(r28) <= (int)(0))) goto L_82C8EA38;
    r9 = r28 + (-1);
    r6 = (r11 << 1);
    r9 = (r9 >> 4);
    r8 = (r11 << 2);
    r4 = r11 + r6;
    r5 = (r11 << 3);
    r6 = (r11 << 1);
    r8 = r11 + r8;
    r9 = r9 + (1);
    r24 = r5 - r11;
    r25 = (r11 << 2);
    r3 = r6 - r10;
    r6 = r8 - r10;
    r4 = r4 - r10;
    ctr = r9;
    r5 = r25 - r10;
    r8 = r24 - r10;
    r9 = r7;
    r3 = r3 + r7;
    r4 = r4 + r7;
    r5 = r5 + r7;
    r6 = r6 + r7;
    r8 = r8 + r7;
L_82C8EA08:
    v62 = *(const __vector4 *)(((const char *)(r9) + (int)(r31)));
    *(__vector4 *)(r9) = v62;
    *(__vector4 *)(((const char *)(r9) + (int)(r11))) = v62;
    r9 = r9 + (16);
    *(__vector4 *)(((const char *)(r3) + (int)(r10))) = v62;
    *(__vector4 *)(((const char *)(r4) + (int)(r10))) = v62;
    *(__vector4 *)(((const char *)(r5) + (int)(r10))) = v62;
    *(__vector4 *)(((const char *)(r6) + (int)(r10))) = v62;
    *(__vector4 *)(r10) = v62;
    *(__vector4 *)(((const char *)(r8) + (int)(r10))) = v62;
    r10 = r10 + (16);
    if (--ctr != 0) goto L_82C8EA08;
L_82C8EA38:
    r30 = r30 + (-1);
    r7 = r27 + r7;
    r31 = r26 + r31;
    if (((r30) != (0))) goto L_82C8E9A0;
L_82C8EA48:
    return r3;
}
