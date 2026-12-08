#include "xdk/vectorintrinsics.h"

double fn_82D76578(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;

    v12 = *(const __vector4 *)(r5);
    r11 = ((unsigned int)stack) + (-12);
    v10 = *(const __vector4 *)(r4);
    r10 = ((unsigned int)stack) + (-16);
    v11 = *(const __vector4 *)(r6);
    v0 = __vsubfp(v10, v12);
    v13 = __vsubfp(v11, v12);
    r9 = ((unsigned int)stack) + (-8);
    v9 = __vmsum3fp(v0, v0);
    v8 = __vmsum3fp(v13, v13);
    v7 = __vmsum3fp(v13, v0);
    __stvewx(v9, (void *)(r11), (int)(0));
    __stvewx(v8, (void *)(r10), (int)(0));
    __stvewx(v7, (void *)(r9), (int)(0));
    f12 = (double)(*(const float *)((stack + (-16))));
    f11 = (double)(*(const float *)((stack + (-12))));
    f0 = (double)(*(const float *)((stack + (-8))));
    f13 = (double)(float)(f0 * f0);
    f13 = (double)(float)(f12 * f11 - f13);
    if (((f13) <= (f10))) goto L_82D7663C;
    v11 = *(const __vector4 *)(r3);
    v10 = __vsubfp(v12, v11);
    r10 = ((unsigned int)stack) + (-8);
    r9 = ((unsigned int)stack) + (-12);
    f9 = (double)(float)(f10 / f13);
    v9 = __vmsum3fp(v10, v0);
    v8 = __vmsum3fp(v10, v13);
    __stvewx(v9, (void *)(r10), (int)(0));
    __stvewx(v8, (void *)(r9), (int)(0));
    f10 = (double)(*(const float *)((stack + (-8))));
    f8 = (double)(float)(f10 * f12);
    f12 = (double)(*(const float *)((stack + (-12))));
    f7 = (double)(float)(f12 * f0 - f8);
    f6 = (double)(float)(f12 * f11);
    f5 = (double)(float)(f13 - f7);
    f4 = (double)(float)(f7 * f9);
    *(float *)((r7)) = (float)(f4);
    f3 = (double)(float)(f10 * f0 - f6);
    f2 = (double)(float)(f5 - f3);
    f1 = (double)(float)(f3 * f9);
    *(float *)(((char *)(r7) + (8))) = (float)(f1);
    f0 = (double)(float)(f2 * f9);
    *(float *)(((char *)(r7) + (4))) = (float)(f0);
    return f1;
L_82D7663C:
    v10 = __vsubfp(v10, v11);
    r11 = ((unsigned int)stack) + (-16);
    v9 = __vmsum3fp(v10, v10);
    __stvewx(v9, (void *)(r11), (int)(0));
    f0 = (double)(*(const float *)((stack + (-16))));
    if (((f11) < (f12))) goto L_82D766E8;
    if (((f0) < (f11))) goto L_82D766B0;
    *(float *)(((char *)(r7) + (4))) = (float)(f10);
    if (((f0) <= (f10))) goto L_82D766A4;
    v0 = *(const __vector4 *)(r6);
    r11 = ((unsigned int)stack) + (-8);
    v13 = *(const __vector4 *)(r3);
    v12 = __vsubfp(v13, v0);
    v11 = __vmsum3fp(v12, v10);
    __stvewx(v11, (void *)(r11), (int)(0));
    f12 = (double)(*(const float *)((stack + (-8))));
    f11 = (double)(float)(f12 / f0);
    f10 = (double)(float)(f13 - f11);
    *(float *)((r7)) = (float)(f11);
    *(float *)(((char *)(r7) + (8))) = (float)(f10);
    return f1;
L_82D766A4:
    *(float *)(((char *)(r7) + (8))) = (float)(f10);
    *(float *)((r7)) = (float)(f10);
    return f1;
L_82D766B0:
    v13 = *(const __vector4 *)(r3);
    r11 = ((unsigned int)stack) + (-8);
    v12 = __vsubfp(v13, v12);
    v11 = __vmsum3fp(v12, v0);
    __stvewx(v11, (void *)(r11), (int)(0));
    f13 = (double)(*(const float *)((stack + (-8))));
    f12 = (double)(float)(f13 / f11);
    f11 = (double)(float)(f0 - f12);
    *(float *)(((char *)(r7) + (8))) = (float)(f10);
    *(float *)((r7)) = (float)(f12);
    *(float *)(((char *)(r7) + (4))) = (float)(f11);
    return f1;
L_82D766E8:
    v0 = *(const __vector4 *)(r3);
    r11 = ((unsigned int)stack) + (-8);
    if (((f0) < (f12))) goto L_82D76728;
    v13 = __vsubfp(v0, v11);
    v12 = __vmsum3fp(v13, v10);
    __stvewx(v12, (void *)(r11), (int)(0));
    f13 = (double)(*(const float *)((stack + (-8))));
    f12 = (double)(float)(f13 / f0);
    f11 = (double)(float)(f0 - f12);
    *(float *)(((char *)(r7) + (4))) = (float)(f10);
    *(float *)((r7)) = (float)(f12);
    *(float *)(((char *)(r7) + (8))) = (float)(f11);
    return f1;
L_82D76728:
    v12 = __vsubfp(v0, v12);
    v11 = __vmsum3fp(v12, v13);
    __stvewx(v11, (void *)(r11), (int)(0));
    *(float *)((r7)) = (float)(f10);
    f0 = (double)(*(const float *)((stack + (-8))));
    f13 = (double)(float)(f0 / f12);
    *(float *)(((char *)(r7) + (8))) = (float)(f13);
    f12 = (double)(float)(f0 - f13);
    *(float *)(((char *)(r7) + (4))) = (float)(f12);
    return f1;
}
