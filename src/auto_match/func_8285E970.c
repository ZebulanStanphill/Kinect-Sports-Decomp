#include "xdk/vectorintrinsics.h"

extern float fn_8280A5D8();
extern int fn_8280A5E8();
extern void fn_82810328();

void fn_8285E970(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r29 = r9;
    f31 = (-f1);
    r28 = r6;
    r24 = r7;
    r23 = r8;
    r9 = 0;
    if (((int)(r6) <= (int)(0))) goto L_8285EA1C;
    r8 = 32;
    ctr = r6;
    r7 = 48;
    v0 = *(const __vector4 *)(r3);
    r6 = 16;
    r11 = r24;
    r10 = r5 - r24;
    v13 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v12 = *(const __vector4 *)(((const char *)(r3) + (48)));
    v11 = *(const __vector4 *)(((const char *)(r3) + (16)));
    v9 = __vmrglw(v0, v13);
    v10 = __vmrghw(v0, v13);
    v13 = __vmrghw(v11, v12);
    v11 = __vmrglw(v11, v12);
    v0 = __vmrghw(v10, v13);
    v12 = __vmrghw(v9, v11);
    v13 = __vmrglw(v10, v13);
    v11 = __vmrglw(v9, v11);
L_8285E9EC:
    v10 = *(const __vector4 *)(((const char *)(r10) + (int)(r11)));
    v9 = __vmsum4fp(v10, v11);
    v8 = __vmsum4fp(v10, v13);
    v7 = __vmsum4fp(v10, v12);
    v10 = __vmsum4fp(v10, v0);
    v9 = __vmrghw(v8, v9);
    v10 = __vmrghw(v10, v7);
    v10 = __vmrghw(v10, v9);
    *(__vector4 *)(r11) = v10;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_8285E9EC;
L_8285EA1C:
    if (((r28) == (0))) goto L_8285EA34;
    f0 = (double)(*(const float *)(((char *)(r24) + (8))));
    r9 = 1;
    if (((f0) <= (f31))) goto L_8285EA34;
    r9 = 0;
L_8285EA34:
    r10 = 0;
    r11 = 0;
    *(unsigned int *)((r29)) = (unsigned int)(r10);
    if (((int)(r28) <= (int)(0))) goto L_8285EC00;
    r26 = r24;
L_8285EA54:
    r27 = r11 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r25 = 1;
    r8 = (unsigned int)((int)r27 / (int)r28);
    r11 = (r10 << 4);
    r8 = (unsigned int)((int)r8 * (int)r28);
    r8 = r27 - r8;
    r30 = r11 + r23;
    r11 = (r8 << 4);
    r31 = r11 + r24;
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    if (((f0) <= (f31))) goto L_8285EA8C;
    r25 = 0;
L_8285EA8C:
    r11 = (r9 & 0xFFu);
    if (((r11) == (0))) goto L_8285EAC4;
    r9 = (r25 & 0xFFu);
    if (((r9) == (0))) goto L_8285EAC4;
    r11 = r10 + (1);
    f13 = (double)(*(const float *)((r31)));
    f12 = (double)(*(const float *)(((char *)(r31) + (4))));
    f11 = (double)(*(const float *)(((char *)(r31) + (12))));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    *(float *)((r30)) = (float)(f13);
    *(float *)(((char *)(r30) + (4))) = (float)(f12);
    *(float *)(((char *)(r30) + (8))) = (float)(f0);
    *(float *)(((char *)(r30) + (12))) = (float)(f11);
    goto L_8285EBEC;
L_8285EAC4:
    if (((r11) == (0))) goto L_8285EB48;
    r10 = (r25 & 0xFFu);
    if (((r10) != (0))) goto L_8285EB40;
    r5 = ((unsigned int)stack) + (80);
    r4 = r26;
    r3 = r31;
    fn_82810328(r3, r4, r5);
    f1 = (double)(*(const float *)((stack + (88))));
    r3 = (unsigned int)fn_8280A5E8();
    if (((r3) != (0))) goto L_8285EBEC;
    f1 = (double)(*(const float *)((stack + (88))));
    f1 = fn_8280A5D8(f1);
    f0 = (double)(*(const float *)(((char *)(r26) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    f0 = (double)(float)(f31 - f0);
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)((r26)));
    r11 = r11 + (1);
    f11 = (double)(*(const float *)(((char *)(r26) + (4))));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    f0 = (double)(float)(f1 * f0);
    f13 = (double)(float)(f13 * f0 + f12);
    *(float *)((r30)) = (float)(f13);
    f13 = (double)(*(const float *)((stack + (84))));
    f0 = (double)(float)(f13 * f0 + f11);
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
    *(float *)(((char *)(r30) + (8))) = (float)(f31);
    *(float *)(((char *)(r30) + (12))) = (float)(f30);
    goto L_8285EBEC;
L_8285EB40:
    if (((r11) != (0))) goto L_8285EBEC;
L_8285EB48:
    r11 = (r25 & 0xFFu);
    if (((r11) == (0))) goto L_8285EBEC;
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    r3 = r26;
    fn_82810328(r3, r4, r5);
    f1 = (double)(*(const float *)((stack + (88))));
    r3 = (unsigned int)fn_8280A5E8();
    if (((r3) != (0))) goto L_8285EBB8;
    f1 = (double)(*(const float *)((stack + (88))));
    f1 = fn_8280A5D8(f1);
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    f0 = (double)(float)(f31 - f0);
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)((r31)));
    r11 = r11 + (1);
    f11 = (double)(*(const float *)(((char *)(r31) + (4))));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    f0 = (double)(float)(f1 * f0);
    f13 = (double)(float)(f13 * f0 + f12);
    *(float *)((r30)) = (float)(f13);
    f13 = (double)(*(const float *)((stack + (84))));
    f0 = (double)(float)(f13 * f0 + f11);
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
    *(float *)(((char *)(r30) + (8))) = (float)(f31);
    *(float *)(((char *)(r30) + (12))) = (float)(f30);
L_8285EBB8:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    f0 = (double)(*(const float *)((r31)));
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    r10 = (r11 << 4);
    f12 = (double)(*(const float *)(((char *)(r31) + (8))));
    r9 = r11 + (1);
    f11 = (double)(*(const float *)(((char *)(r31) + (12))));
    r11 = r10 + r23;
    *(unsigned int *)((r29)) = (unsigned int)(r9);
    *(float *)(((const char *)(r10) + (int)(r23))) = (float)(f0);
    *(float *)(((char *)(r11) + (4))) = (float)(f13);
    *(float *)(((char *)(r11) + (8))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f11);
L_8285EBEC:
    r9 = r25;
    r11 = r27;
    r26 = r26 + (16);
    if (((int)(r27) < (int)(r28))) goto L_8285EA54;
L_8285EC00:
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return;
}
