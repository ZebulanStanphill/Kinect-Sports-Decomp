#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D00[];
extern unsigned int lbl_82132D10[];
extern float lbl_82132D70;

double fn_82D1D198(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    v0 = *(const __vector4 *)(r3);
    r11 = ((unsigned int)stack) + (-24);
    v13 = *(const __vector4 *)(r5);
    r10 = ((unsigned int)stack) + (-20);
    v12 = *(const __vector4 *)(r4);
    v10 = __vsubfp(v13, v0);
    v9 = *(const __vector4 *)(r6);
    v11 = __vsubfp(v12, v0);
    v0 = __vsubfp(v9, v13);
    r9 = ((unsigned int)stack) + (-16);
    r6 = ((unsigned int)stack) + (-32);
    r4 = ((unsigned int)stack) + (-28);
    v8 = __vmsum3fp(v11, v10);
    v7 = __vmsum3fp(v11, v0);
    v6 = __vmsum3fp(v0, v10);
    v13 = __vmsum3fp(v11, v11);
    v5 = __vmsum3fp(v0, v0);
    __stvewx(v7, (void *)(r11), (int)(0));
    __stvewx(v8, (void *)(r10), (int)(0));
    __stvewx(v6, (void *)(r9), (int)(0));
    __stvewx(v13, (void *)(r6), (int)(0));
    __stvewx(v5, (void *)(r4), (int)(0));
    f12 = (double)(*(const float *)((stack + (-32))));
    f13 = (double)(*(const float *)((stack + (-28))));
    f0 = (double)(*(const float *)((stack + (-24))));
    f10 = (double)(float)(f0 * f0);
    f13 = (double)(float)(f13 * f12 - f10);
    f9 = (f13 < 0.0 ? -f13 : f13);
    if (((f9) <= (f11))) goto L_82D1D354;
    f11 = (double)(*(const float *)((stack + (-20))));
    f10 = (double)(float)(f11 * f0);
    f9 = (double)(*(const float *)((stack + (-16))));
    f8 = (double)(float)(f0 / f13);
    f7 = (double)(float)(f12 * f9 - f10);
    f0 = (double)(float)(f7 * f8);
    if (((f0) >= (f13))) goto L_82D1D25C;
    f0 = f13;
    goto L_82D1D268;
L_82D1D25C:
    if (((f0) <= (f11))) goto L_82D1D268;
    f0 = f11;
L_82D1D268:
    *(float *)((r8)) = (float)(f0);
    v9 = v13;
    v13 = *(const __vector4 *)(r5);
    r11 = (unsigned int)&lbl_82132D00;
    v7 = *(const __vector4 *)(r3);
    r10 = (unsigned int)&lbl_82132D10;
    v6 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vspltw(v6, 0x0);
    v10 = __vmaddfp(v0, v12, v13);
    r9 = (unsigned int)&lbl_82132D00;
    v0 = __vrefp(v9);
    r8 = (unsigned int)&lbl_82132D10;
    v12 = v9;
    r6 = ((unsigned int)stack) + (-16);
    v8 = *(const __vector4 *)(r9);
    v9 = *(const __vector4 *)(r8);
    v5 = __vsubfp(v7, v10);
    v9 = __vnmsubfp(v0, v12, v9);
    v4 = __vmsum3fp(v5, v11);
    v0 = __vmaddfp(v9, v0, v0);
    v3 = __vmulfp(v4, v0);
    v2 = __vsubfp(v8, v3);
    __stvewx(v2, (void *)(r6), (int)(0));
    f0 = (double)(*(const float *)((stack + (-16))));
    if (((f0) < (f13))) goto L_82D1D2E4;
    if (((f0) <= (f11))) goto L_82D1D2E0;
    f13 = f11;
    goto L_82D1D2E4;
L_82D1D2E0:
    f13 = f0;
L_82D1D2E4:
    *(float *)((r7)) = (float)(f13);
    r11 = (unsigned int)&lbl_82132D70;
    v0 = *(const __vector4 *)(r3);
    v8 = __vspltisw(0x0);
    v7 = __lvlx((const void *)(r7), (int)(0));
    v12 = __vspltw(v7, 0x0);
    v0 = __vmaddfp(v11, v12, v0);
    r10 = (unsigned int)&lbl_82132D70;
    v9 = v8;
    r9 = ((unsigned int)stack) + (-16);
    v13 = *(const __vector4 *)(r10);
    v6 = __vsubfp(v0, v10);
    v5 = __vmsum3fp(v6, v6);
    v0 = __vrsqrtefp(v5);
    v10 = __vmulfp(v5, v13);
    v11 = __vmulfp(v0, v0);
    v7 = __vcmpeqfp(v8, v5);
    v8 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v8, v0);
    v12 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v10, v12, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v9, v7);
    v4 = __vmulfp(v5, v13);
    __stvewx(v4, (void *)(r9), (int)(0));
    f1 = (double)(*(const float *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return f1;
L_82D1D354:
    *(float *)((r8)) = (float)(f0);
    *(float *)((r7)) = (float)(f0);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return f1;
}
