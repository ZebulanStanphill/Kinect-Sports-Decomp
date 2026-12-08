#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82138380[];

void fn_82D3CC70(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;

    r10 = (unsigned int)&lbl_82138380;
    f0 = (double)(*(const float *)(((char *)(r3) + (16))));
    r11 = 32;
    r9 = ((unsigned int)stack) + (-64);
    r8 = (unsigned int)&lbl_82138380;
    r7 = 16;
    r6 = ((unsigned int)stack) + (-64);
    v0 = *(const __vector4 *)(((const char *)(r3) + (32)));
    r5 = 16;
    *(__vector4 *)(r9) = v0;
    r10 = 48;
    v12 = *(const __vector4 *)(r8);
    r3 = 32;
    v13 = *(const __vector4 *)(((const char *)(r8) + (16)));
    r9 = 48;
    *(float *)((stack + (-52))) = (float)(f0);
    r7 = 64;
    v0 = *(const __vector4 *)(r6);
    v13 = __vmulfp(v0, v13);
    v12 = __vmulfp(v0, v12);
    *(__vector4 *)(((const char *)(r4) + (16))) = v13;
    r6 = 80;
    r5 = 64;
    r31 = 80;
    r29 = 112;
    r30 = 96;
    r28 = 96;
    r27 = 112;
    *(__vector4 *)(r4) = v12;
    v13 = *(const __vector4 *)(((const char *)(r8) + (48)));
    v12 = *(const __vector4 *)(((const char *)(r8) + (32)));
    v10 = __vmulfp(v0, v12);
    v11 = __vmulfp(v0, v13);
    *(__vector4 *)(((const char *)(r4) + (32))) = v10;
    r3 = r4;
    *(__vector4 *)(((const char *)(r4) + (48))) = v11;
    v13 = *(const __vector4 *)(((const char *)(r8) + (80)));
    v12 = *(const __vector4 *)(((const char *)(r8) + (64)));
    v8 = __vmulfp(v0, v12);
    v9 = __vmulfp(v0, v13);
    *(__vector4 *)(((const char *)(r4) + (64))) = v8;
    *(__vector4 *)(((const char *)(r4) + (80))) = v9;
    v13 = *(const __vector4 *)(((const char *)(r8) + (112)));
    v12 = *(const __vector4 *)(((const char *)(r8) + (96)));
    v6 = __vmulfp(v0, v12);
    v7 = __vmulfp(v0, v13);
    *(__vector4 *)(((const char *)(r4) + (96))) = v6;
    *(__vector4 *)(((const char *)(r4) + (112))) = v7;
    return;
}
