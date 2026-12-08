#include "xdk/vectorintrinsics.h"

extern float lbl_82090FC8;

void fn_8307FB40(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v11 = *(const __vector4 *)(r5);
    r11 = ((unsigned int)stack) + (-32);
    v12 = *(const __vector4 *)(r3);
    r10 = ((unsigned int)stack) + (-16);
    v10 = __vsubfp(v11, v12);
    v0 = *(const __vector4 *)(r6);
    v13 = *(const __vector4 *)(r4);
    v9 = __vmsum3fp(v0, v0);
    v8 = __vmsum3fp(v13, v0);
    r9 = ((unsigned int)stack) + (-20);
    v7 = __vmsum3fp(v13, v13);
    r8 = ((unsigned int)stack) + (-24);
    r6 = ((unsigned int)stack) + (-28);
    r5 = (unsigned int)&lbl_82090FC8;
    v6 = __vmsum3fp(v13, v10);
    v5 = __vmsum3fp(v0, v10);
    __stvewx(v8, (void *)(r11), (int)(0));
    __stvewx(v6, (void *)(r10), (int)(0));
    __stvewx(v5, (void *)(r9), (int)(0));
    __stvewx(v7, (void *)(r8), (int)(0));
    __stvewx(v9, (void *)(r6), (int)(0));
    f0 = (double)(*(const float *)((stack + (-32))));
    f11 = (double)(*(const float *)((&lbl_82090FC8)));
    f13 = (double)(*(const float *)((stack + (-24))));
    f12 = (double)(*(const float *)((stack + (-28))));
    f9 = (double)(float)(f12 * f13);
    f8 = (double)(float)(f0 * f0);
    f10 = (double)(*(const float *)((stack + (-20))));
    f7 = (f9 < 0.0 ? -f9 : f9);
    f13 = (double)(float)(f9 - f8);
    f6 = (double)(float)(f7 + f8);
    f5 = (f13 < 0.0 ? -f13 : f13);
    f4 = (double)(float)(f6 * f11);
    if (((f5) <= (f4))) goto L_8307FBE4;
    f11 = (double)(float)(f0 * f10);
    f9 = (double)(*(const float *)((stack + (-16))));
    r3 = 0;
    f8 = (double)(float)(f12 * f9 - f11);
    f13 = (double)(float)(f8 / f13);
    goto L_8307FBF0;
L_8307FBE4:
    r3 = 1;
L_8307FBF0:
    f0 = (double)(float)(f0 * f13 - f10);
    r11 = ((unsigned int)stack) + (-16);
    *(float *)((stack + (-16))) = (float)(f13);
    r10 = ((unsigned int)stack) + (-20);
    r9 = ((unsigned int)stack) + (-20);
    r8 = 16;
    r6 = 32;
    v10 = __lvlx((const void *)(r11), (int)(0));
    v10 = __vspltw(v10, 0x0);
    f0 = (double)(float)(f0 / f12);
    *(float *)((stack + (-20))) = (float)(f0);
    v9 = __lvlx((const void *)(r10), (int)(0));
    v8 = __vmaddfp(v13, v10, v12);
    v13 = __vspltw(v9, 0x0);
    v0 = __vmaddfp(v0, v13, v11);
    v7 = __vsubfp(v8, v0);
    v6 = __vmsum3fp(v7, v7);
    __stvewx(v6, (void *)(r9), (int)(0));
    f12 = (double)(*(const float *)((stack + (-20))));
    *(float *)((r7)) = (float)(f12);
    *(float *)(((char *)(r7) + (4))) = (float)(f13);
    *(float *)(((char *)(r7) + (8))) = (float)(f0);
    *(__vector4 *)(((const char *)(r7) + (16))) = v8;
    *(__vector4 *)(((const char *)(r7) + (32))) = v0;
    return;
}
