#include "xdk/vectorintrinsics.h"

extern int fn_82D773C0();

double fn_82D63DC0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r8 = r6;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r29 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = 16;
    r31 = 32;
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r3 = 48;
    r9 = 2;
    v11 = *(const __vector4 *)(r6);
    r10 = ((unsigned int)stack) + (128);
    v10 = *(const __vector4 *)(((const char *)(r6) + (16)));
    r11 = r29 + (48);
    v9 = *(const __vector4 *)(((const char *)(r6) + (32)));
    v8 = *(const __vector4 *)(((const char *)(r6) + (48)));
    ctr = r9;
L_82D63E08:
    v0 = *(const __vector4 *)(r11);
    r11 = r11 + (-16);
    v7 = __vspltw(v0, 0x0);
    v13 = __vspltw(v0, 0x1);
    v12 = __vspltw(v0, 0x2);
    v0 = __vmulfp(v11, v7);
    v0 = __vmaddfp(v10, v13, v0);
    v0 = __vmaddfp(v9, v12, v0);
    v6 = __vaddfp(v0, v8);
    *(__vector4 *)(r10) = v6;
    r10 = r10 + (-16);
    if (--ctr != 0) goto L_82D63E08;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r9 = 2;
    r10 = ((unsigned int)stack) + (96);
    r11 = r7 + (48);
    v11 = *(const __vector4 *)(r6);
    ctr = r9;
    v10 = *(const __vector4 *)(((const char *)(r6) + (int)(r30)));
    v9 = *(const __vector4 *)(((const char *)(r6) + (int)(r31)));
    v8 = *(const __vector4 *)(((const char *)(r6) + (int)(r3)));
L_82D63E5C:
    v0 = *(const __vector4 *)(r11);
    r11 = r11 + (-16);
    v13 = __vspltw(v0, 0x0);
    v12 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    v13 = __vmulfp(v11, v13);
    v13 = __vmaddfp(v10, v12, v13);
    v0 = __vmaddfp(v9, v0, v13);
    v12 = __vaddfp(v0, v8);
    *(__vector4 *)(r10) = v12;
    r10 = r10 + (-16);
    if (--ctr != 0) goto L_82D63E5C;
    f3 = (double)(*(const float *)(((char *)(r5) + (8))));
    r5 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (112);
    f2 = (double)(*(const float *)(((char *)(r7) + (16))));
    f1 = (double)(*(const float *)(((char *)(r29) + (16))));
    r3 = (unsigned int)fn_82D773C0(r3, r5);
    return f1;
}
