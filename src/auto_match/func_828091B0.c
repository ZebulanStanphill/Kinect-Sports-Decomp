#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_82A1DDC0();

void fn_828091B0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v125, v126, v127;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    r27 = r3;
    r28 = r4;
    r3 = r5;
    r4 = 0;
    r30 = r5;
    r29 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = 64;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    v0 = __vspltisw(-0x1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    v125 = __vspltisw(0x0);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (72))));
    r31 = 0;
    r24 = 128;
    v13 = __lvlx((const void *)(r27), (int)(64));
    v0 = __vslw(v0, v0);
    r20 = 0;
    v127 = __vspltw(v13, 0x0);
    v126 = __vxor(v127, v0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)((int)r8 * (int)r9);
    r10 = (unsigned int)((int)r10 * (int)r9);
    r28 = r11 + r29;
    r29 = r10 + r29;
    if (((r7) == (0))) goto L_82809340;
    r23 = r28 + (-256);
    r22 = r29 + (-256);
    r21 = r30 + (-256);
    r25 = 16;
    r26 = 32;
L_82809268:
    if (((int)(r24) < (int)(128))) goto L_82809280;
    r24 = r24 + (-128);
    r11 = r31 + (256);
L_82809280:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (80))));
    if (((r11) == (0))) goto L_828092AC;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r20))));
    if (((r11) != (0))) goto L_828092AC;
    r5 = 48;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r3 = r30;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    goto L_82809328;
L_828092AC:
    r11 = r31 + (256);
    v13 = v126;
    r9 = r31 + r29;
    v12 = v127;
    r10 = r31 + r28;
    r8 = r31 + r28;
    r7 = r31 + r29;
    v0 = *(const __vector4 *)(((const char *)(r23) + (int)(r11)));
    r6 = r31 + r30;
    v11 = *(const __vector4 *)(((const char *)(r22) + (int)(r11)));
    v8 = v0;
    v9 = __vmsum4fp(v0, v11);
    v7 = *(const __vector4 *)(((const char *)(r9) + (int)(r25)));
    v10 = *(const __vector4 *)(((const char *)(r8) + (int)(r26)));
    r9 = r31 + r30;
    v6 = *(const __vector4 *)(((const char *)(r7) + (int)(r26)));
    v8 = __vmaddfp(v8, v126, v0);
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r25)));
    v7 = __vsubfp(v7, v0);
    v6 = __vsubfp(v6, v10);
    v9 = __vcmpgefp(v125, v9);
    v7 = __vmaddfp(v7, v127, v0);
    v0 = __vsel(v12, v13, v9);
    *(__vector4 *)(((const char *)(r6) + (int)(r25))) = v7;
    *(__vector4 *)(((const char *)(r9) + (int)(r26))) = v10;
    v0 = __vmaddfp(v0, v11, v8);
    v13 = __vmsum4fp(v0, v0);
    v13 = __vrsqrtefp(v13);
    v0 = __vmulfp(v0, v13);
    *(__vector4 *)(((const char *)(r21) + (int)(r11))) = v0;
L_82809328:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (72))));
    r20 = r20 + (1);
    r31 = r31 + (48);
    r24 = r24 + (48);
    if (((r20) < (r11))) goto L_82809268;
L_82809340:
    return;
}
