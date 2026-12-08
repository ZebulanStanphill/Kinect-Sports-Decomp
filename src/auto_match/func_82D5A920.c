#include "xdk/vectorintrinsics.h"

void fn_82D5A920(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = r5 + (16);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r31 = r3;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r10 = 16;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r4);
    r8 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r5);
    r6 = ((unsigned int)stack) + (96);
    v9 = __vspltw(v13, 0x0);
    v0 = __lvlx((const void *)(r11), (int)(0));
    r11 = 48;
    v11 = __vspltw(v0, 0x0);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r9);
    v12 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r4 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r31) + (32))));
    v8 = __vspltw(v13, 0x1);
    f13 = (-f0);
    *(float *)((stack + (80))) = (float)(f13);
    v0 = *(const __vector4 *)(((const char *)(r31) + (48)));
    r11 = ((unsigned int)stack) + (112);
    v0 = __vmaddfp(v0, v11, v12);
    r3 = 32;
    v7 = __lvlx((const void *)(r4), (int)(0));
    v13 = __vspltw(v13, 0x2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f12 = (double)(*(const float *)(((char *)(r5) + (16))));
    r4 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r8) = v0;
    v6 = *(const __vector4 *)(r7);
    v10 = *(const __vector4 *)(((const char *)(r7) + (16)));
    v11 = *(const __vector4 *)(((const char *)(r7) + (32)));
    r3 = r9;
    v9 = __vmulfp(v6, v9);
    v12 = __vspltw(v7, 0x0);
    v10 = __vmaddfp(v10, v8, v9);
    v13 = __vmaddfp(v11, v13, v10);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(r11) = v13;
    *(float *)((stack + (124))) = (float)(f12);
    *(__vector4 *)(r6) = v0;
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f11 = (double)(*(const float *)(((char *)(r31) + (4))));
    f10 = (double)(*(const float *)(((char *)(r6) + (4))));
    f9 = (double)(float)(f10 - f11);
    f8 = (f9 >= 0.0) ? f11 : f10;
    *(float *)(((char *)(r31) + (4))) = (float)(f8);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
