#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D10[];

void fn_82D3C3E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r10 = r5 + (16);
    v13 = *(const __vector4 *)(r5);
    r11 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f1 * f1);
    v11 = *(const __vector4 *)(r10);
    v0 = __vsubfp(v11, v13);
    v12 = __vmsum3fp(v0, v13);
    __stvewx(v12, (void *)(r11), (int)(0));
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) >= (f11))) goto L_82D3C4D4;
    v0 = __vmsum3fp(v0, v0);
    r8 = ((unsigned int)stack) + (-16);
    f9 = (double)(float)(f13 * f13);
    r11 = (unsigned int)&lbl_82132D10;
    r9 = (unsigned int)&lbl_82132D10;
    __stvewx(v0, (void *)(r8), (int)(0));
    f0 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(float)(f0 * f12);
    f7 = (double)(float)(f8 * f10);
    if (((f9) <= (f7))) goto L_82D3C484;
    if (((f0) < (f12))) goto L_82D3C4D4;
    f10 = (-f13);
    r11 = ((unsigned int)stack) + (-16);
    v12 = *(const __vector4 *)(r9);
    f13 = f11;
    f9 = (double)(float)(f10 / f0);
    *(float *)((stack + (-16))) = (float)(f9);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v10 = __vspltw(v0, 0x0);
    v0 = __vspltw(v10, 0x0);
    v9 = __vsubfp(v12, v0);
    v13 = __vmulfp(v9, v13);
    v13 = __vmaddfp(v0, v11, v13);
    goto L_82D3C488;
L_82D3C484:
    f10 = f11;
L_82D3C488:
    v0 = __vmsum3fp(v13, v13);
    r11 = ((unsigned int)stack) + (-16);
    __stvewx(v0, (void *)(r11), (int)(0));
    f9 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(float)(f9 - f12);
    f7 = (double)(float)(f8 * f0);
    f12 = (double)(float)(f13 * f13 - f7);
    if (((f12) <= (f11))) goto L_82D3C4D4;
    f13 = (-f13);
    f9 = (double)(*(const float *)(((char *)(r6) + (16))));
    f7 = (double)(float)(f13 - f8);
    f6 = (double)(float)(f9 * f0);
    f13 = (double)(float)(f7 + f10);
    if (((f13) >= (f6))) goto L_82D3C4D4;
    if (((f13) >= (f11))) goto L_82D3C4E0;
L_82D3C4D4:
    r11 = 0;
    *(unsigned char *)((r3)) = (unsigned char)(r11);
    return;
L_82D3C4E0:
    f0 = (double)(float)(f13 / f0);
    *(float *)(((char *)(r6) + (16))) = (float)(f0);
    v13 = *(const __vector4 *)(r9);
    r9 = ((unsigned int)stack) + (-16);
    v11 = *(const __vector4 *)(r5);
    v12 = *(const __vector4 *)(r10);
    r7 = ((unsigned int)stack) + (-16);
    *(float *)((stack + (-16))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (64))));
    r5 = 1;
    v10 = __lvlx((const void *)(r9), (int)(0));
    v9 = __vspltw(v10, 0x0);
    v0 = __vspltw(v9, 0x0);
    f0 = (double)(float)(f13 / f1);
    *(float *)((stack + (-16))) = (float)(f0);
    v8 = __lvlx((const void *)(r7), (int)(0));
    v7 = __vspltw(v8, 0x0);
    v6 = __vsubfp(v13, v0);
    r4 = r11 + (8);
    r11 = -1;
    *(unsigned char *)((r3)) = (unsigned char)(r5);
    r10 = (r4 << 2);
    v13 = __vmulfp(v6, v11);
    v0 = __vmaddfp(v0, v12, v13);
    v5 = __vmulfp(v0, v7);
    *(__vector4 *)(r6) = v5;
    *(unsigned int *)(((const char *)(r10) + (int)(r6))) = (unsigned int)(r11);
    return;
}
