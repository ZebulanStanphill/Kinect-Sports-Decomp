#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_82132D10[];

__vector4 fn_830A5EA8(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    if (((int)(r10) < (int)(0))) goto L_830A5FF0;
    r10 = r10 + (1);
    r27 = r4 + (52);
    r26 = r4 + (48);
    r25 = r4 + (8);
    ctr = r10;
    r23 = r4 + (4);
    r4 = r9 + (-4);
    r10 = (unsigned int)&lbl_82132D10;
    r9 = (unsigned int)&lbl_8209AB20;
    r24 = r3 + (8);
    r6 = 16;
    r30 = 32;
    r3 = 48;
    r22 = 14;
    r29 = (unsigned int)&lbl_82132D10;
    r28 = (unsigned int)&lbl_8209AB20;
L_830A5F18:
    r8 = (unsigned int)(*(const unsigned int *)((r26)));
    v12 = *(const __vector4 *)(r31);
    v11 = __vspltw(v12, 0x0);
    r7 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = r8 + (80);
    v8 = __vspltw(v12, 0x1);
    v13 = __vspltw(v12, 0x2);
    r9 = r7 + (80);
    v0 = *(const __vector4 *)(r28);
    r21 = ((unsigned int)stack) + (-112);
    v7 = __vxor(v12, v0);
    r31 = r31 + (16);
    v6 = *(const __vector4 *)(r10);
    v9 = __vmulfp(v6, v11);
    v10 = *(const __vector4 *)(((const char *)(r10) + (int)(r6)));
    v11 = *(const __vector4 *)(((const char *)(r10) + (int)(r30)));
    v5 = __vspltw(v7, 0x0);
    v12 = __vspltw(v7, 0x1);
    v0 = __vspltw(v7, 0x2);
    v10 = __vmaddfp(v10, v8, v9);
    v13 = __vmaddfp(v11, v13, v10);
    *(__vector4 *)(r11) = v13;
    v10 = *(const __vector4 *)(((const char *)(r9) + (int)(r6)));
    v13 = *(const __vector4 *)(((const char *)(r9) + (int)(r30)));
    v4 = *(const __vector4 *)(r9);
    v11 = __vmulfp(v4, v5);
    v12 = __vmaddfp(v10, v12, v11);
    v3 = *(const __vector4 *)(r11);
    v0 = __vmaddfp(v13, v0, v12);
    *(__vector4 *)(((const char *)(r11) + (int)(r6))) = v0;
    v2 = __vmulfp(v0, v0);
    v13 = *(const __vector4 *)(((const char *)(r8) + (int)(r3)));
    v0 = *(const __vector4 *)(r29);
    v1 = *(const __vector4 *)(((const char *)(r7) + (int)(r3)));
    v12 = __vmulfp(v2, v1);
    v11 = __vmulfp(v3, v3);
    v13 = __vmaddfp(v11, v13, v12);
    v31 = __vmsum3fp(v13, v0);
    __stvewx(v31, (void *)(r21), (int)(0));
    f0 = (double)(*(const float *)((stack + (-112))));
    f11 = (double)(float)(f0 + f13);
    f10 = (double)(float)(f12 / f11);
    *(float *)(((char *)(r11) + (12))) = (float)(f10);
    f0 = (double)(*(const float *)(((char *)(r4) + (8))));
    f9 = (double)(*(const float *)((r25)));
    f8 = (double)(float)(f0 * f9);
    *(float *)(((char *)(r11) + (28))) = (float)(f8);
    f7 = (double)(*(const float *)((r24)));
    f6 = (double)(*(const float *)((r23)));
    f5 = (double)(float)(f7 * f6);
    *(float *)(((char *)(r11) + (32))) = (float)(f5);
    *(unsigned char *)(((char *)(r11) + (3))) = (unsigned char)(r22);
    r11 = r11 + (48);
    if (--ctr != 0) goto L_830A5F18;
L_830A5FF0:
    *(unsigned int *)((r5)) = (unsigned int)(r11);
    return v1;
}
