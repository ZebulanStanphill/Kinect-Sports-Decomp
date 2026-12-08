#include "xdk/vectorintrinsics.h"

extern float lbl_82090FC8;

double fn_8307F910(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    v12 = *(const __vector4 *)(r3);
    r11 = ((unsigned int)stack) + (-16);
    v0 = *(const __vector4 *)(r5);
    r10 = ((unsigned int)stack) + (-20);
    v13 = __vsubfp(v0, v12);
    v0 = *(const __vector4 *)(r4);
    v11 = *(const __vector4 *)(r6);
    v8 = __vmsum3fp(v0, v0);
    v9 = __vmsum3fp(v0, v11);
    r9 = ((unsigned int)stack) + (-24);
    v10 = __vmsum3fp(v11, v11);
    r8 = ((unsigned int)stack) + (-32);
    r4 = ((unsigned int)stack) + (-28);
    v7 = __vmsum3fp(v0, v13);
    v6 = __vmsum3fp(v11, v13);
    __stvewx(v9, (void *)(r11), (int)(0));
    __stvewx(v7, (void *)(r10), (int)(0));
    __stvewx(v6, (void *)(r9), (int)(0));
    __stvewx(v8, (void *)(r8), (int)(0));
    __stvewx(v10, (void *)(r4), (int)(0));
    f9 = (double)(*(const float *)((stack + (-28))));
    f4 = (double)(*(const float *)((stack + (-32))));
    f7 = (double)(*(const float *)((stack + (-24))));
    f5 = (double)(*(const float *)((stack + (-20))));
    f10 = (double)(*(const float *)((stack + (-16))));
    f12 = (double)(float)(f10 * f10);
    f13 = (double)(float)(f9 * f4);
    f0 = (double)(float)(f10 * f7);
    f3 = (double)(float)(f13 - f12);
    f11 = (double)(float)(f9 * f5 - f0);
    f0 = (f3 < 0.0 ? -f3 : f3);
    f2 = (double)(float)(f0 * f0);
    f1 = (double)(float)(f11 * f0);
    if (((f1) >= (f2))) goto L_8307F9E8;
    if (((f11) > (f8))) goto L_8307F9C4;
    f0 = f8;
    r3 = 2;
    goto L_8307F9F0;
L_8307F9C4:
    f12 = (double)(float)(f12 + f13);
    r11 = (unsigned int)&lbl_82090FC8;
    f13 = (double)(*(const float *)((&lbl_82090FC8)));
    f3 = (double)(float)(f12 * f13);
    if (((f0) <= (f3))) goto L_8307F9E8;
    f0 = (double)(float)(f11 / f0);
    r3 = 0;
    goto L_8307F9F0;
L_8307F9E8:
    f0 = f6;
    r3 = 1;
L_8307F9F0:
    *(float *)((stack + (-32))) = (float)(f0);
    f0 = (double)(float)(f10 * f0 - f7);
    if (((f0) < (f9))) goto L_8307FA0C;
    f0 = f6;
    r3 = 4;
    goto L_8307FA1C;
L_8307FA0C:
    if (((f0) > (f8))) goto L_8307FA58;
    f0 = f8;
    r3 = 8;
L_8307FA1C:
    *(float *)((stack + (-28))) = (float)(f0);
    f0 = (double)(float)(f10 * f0 + f5);
    if (((f0) > (f8))) goto L_8307FA38;
    *(float *)((stack + (-32))) = (float)(f8);
    r3 = r3 | 0x2u;
    goto L_8307FA60;
L_8307FA38:
    if (((f0) < (f4))) goto L_8307FA4C;
    *(float *)((stack + (-32))) = (float)(f6);
    r3 = r3 | 0x1u;
    goto L_8307FA60;
L_8307FA4C:
    f0 = (double)(float)(f0 / f4);
    *(float *)((stack + (-32))) = (float)(f0);
    goto L_8307FA60;
L_8307FA58:
    f0 = (double)(float)(f0 / f9);
    *(float *)((stack + (-28))) = (float)(f0);
L_8307FA60:
    r10 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-28);
    r11 = r7 + (16);
    r8 = ((unsigned int)stack) + (-16);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v11 = __lvlx((const void *)(r9), (int)(0));
    v11 = __vspltw(v11, 0x0);
    v0 = __vmaddfp(v0, v13, v12);
    *(__vector4 *)(r7) = v0;
    v12 = *(const __vector4 *)(r5);
    v13 = *(const __vector4 *)(r6);
    v13 = __vmaddfp(v13, v11, v12);
    v10 = __vsubfp(v0, v13);
    v9 = v10;
    *(__vector4 *)(r11) = v10;
    v8 = __vmsum3fp(v9, v9);
    __stvewx(v8, (void *)(r8), (int)(0));
    f0 = (double)(*(const float *)((stack + (-16))));
    *(float *)(((char *)(r7) + (32))) = (float)(f0);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return f1;
}
