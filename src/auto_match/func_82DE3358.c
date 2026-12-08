#include "xdk/vectorintrinsics.h"

extern float lbl_82132D70;

double fn_82DE3358(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r10 + (-1);
    *(float *)((stack + (-28))) = (float)(f7);
    *(float *)((stack + (-24))) = (float)(f7);
    if (((int)(r31) < (int)(0))) goto L_82DE3504;
    r11 = (r31 << 2);
    r11 = r31 + r11;
    r11 = (r11 << 4);
    r11 = r11 + r3;
    r8 = r11 + (4016);
L_82DE33B4:
    f0 = (double)(*(const float *)((r8)));
    r9 = r8 + (-64);
    f13 = (double)(float)(f0 * f0);
    if (((f13) > (f5))) goto L_82DE34F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r11 = r11 + (-1);
    if (((int)(r11) < (int)(1))) goto L_82DE34F8;
    r10 = (r11 << 2);
    ctr = r11;
    r11 = r11 + r10;
    r11 = (r11 << 4);
    r11 = r11 + r4;
    r11 = r11 + (3952);
L_82DE33F0:
    f0 = (double)(*(const float *)(((char *)(r11) + (64))));
    f13 = (double)(float)(f0 * f0);
    if (((f13) > (f5))) goto L_82DE34F0;
    v0 = *(const __vector4 *)(r11);
    r10 = ((unsigned int)stack) + (-32);
    v13 = *(const __vector4 *)(r9);
    v12 = __vmsum3fp(v13, v0);
    __stvewx(v12, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (-32))));
    if (((f0) < (f4))) goto L_82DE34F0;
    f11 = (double)(*(const float *)((r8)));
    f10 = (double)(*(const float *)(((char *)(r11) + (64))));
    f13 = (double)(float)(-(f0 * f10 - f11));
    f12 = (double)(float)(-(f0 * f11 - f10));
    if (((f13) <= (f6))) goto L_82DE34AC;
    if (((f12) <= (f6))) goto L_82DE3494;
    if (((f13) <= (f12))) goto L_82DE3464;
    f3 = (double)(float)(f12 / f13);
    f2 = (double)(float)(f0 * f3 + f9);
    f13 = (double)(float)(f9 / f2);
    f10 = (double)(float)(f11 / f2);
    f12 = (double)(float)(f13 * f3);
    f11 = (double)(float)(f10 * f3);
    goto L_82DE347C;
L_82DE3464:
    f3 = (double)(float)(f13 / f12);
    f2 = (double)(float)(f0 * f3 + f9);
    f12 = (double)(float)(f9 / f2);
    f11 = (double)(float)(f10 / f2);
    f13 = (double)(float)(f3 * f12);
    f10 = (double)(float)(f3 * f11);
L_82DE347C:
    f10 = (double)(float)(f0 * f11 + f10);
    f3 = (double)(float)(-(f0 * f0 - f9));
    f2 = (double)(float)(f10 * f10);
    f1 = (double)(float)(f3 * f11);
    f0 = (double)(float)(f1 * f11 + f2);
    goto L_82DE34D4;
L_82DE3494:
    if (((f10) <= (f7))) goto L_82DE34C4;
    f13 = f9;
    f12 = f7;
    f0 = (double)(float)(f11 * f11);
    goto L_82DE34D4;
L_82DE34AC:
    if (((f11) <= (f6))) goto L_82DE34C4;
    f13 = f7;
    f12 = f9;
    f0 = (double)(float)(f10 * f10);
    goto L_82DE34D4;
L_82DE34C4:
    f0 = (double)(float)(f0 * f0);
    f13 = f8;
    f12 = f8;
    f0 = (-f0);
L_82DE34D4:
    if (((f0) >= (f5))) goto L_82DE34F0;
    *(unsigned int *)((r6)) = (unsigned int)(r9);
    *(float *)((stack + (-28))) = (float)(f13);
    *(float *)((stack + (-24))) = (float)(f12);
    *(unsigned int *)((r7)) = (unsigned int)(r11);
    f5 = f0;
L_82DE34F0:
    r11 = r11 + (-80);
    if (--ctr != 0) goto L_82DE33F0;
L_82DE34F8:
    r31 = r31 + (-1);
    r8 = r8 + (-80);
    if (((int)(r31) >= (int)(0))) goto L_82DE33B4;
L_82DE3504:
    r11 = ((unsigned int)stack) + (-28);
    r10 = (unsigned int)(*(const unsigned int *)((r6)));
    r9 = ((unsigned int)stack) + (-24);
    v11 = __vspltisw(0x0);
    r8 = (unsigned int)&lbl_82132D70;
    f0 = (-f5);
    r6 = (unsigned int)&lbl_82132D70;
    v10 = __lvlx((const void *)(r11), (int)(0));
    v8 = v11;
    v9 = __vspltw(v10, 0x0);
    v7 = *(const __vector4 *)(r10);
    v6 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vspltw(v6, 0x0);
    v0 = __vmulfp(v7, v9);
    f13 = (f0 >= 0.0) ? f7 : f5;
    *(__vector4 *)(r5) = v0;
    r4 = (unsigned int)(*(const unsigned int *)((r7)));
    v13 = *(const __vector4 *)(r4);
    v0 = __vmaddfp(v13, v12, v0);
    v5 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r5) = v0;
    v13 = __vrsqrtefp(v5);
    v6 = __vcmpeqfp(v11, v5);
    v12 = *(const __vector4 *)(r6);
    v9 = __vmulfp(v5, v12);
    v10 = __vmulfp(v13, v13);
    v7 = __vnmsubfp(v9, v10, v12);
    v13 = __vmaddfp(v13, v7, v13);
    v11 = __vmulfp(v13, v13);
    v12 = __vnmsubfp(v9, v11, v12);
    v13 = __vmaddfp(v13, v12, v13);
    v12 = __vsel(v13, v8, v6);
    v4 = __vspltw(v12, 0x0);
    v3 = __vmulfp(v0, v4);
    *(__vector4 *)(r5) = v3;
    *(float *)(((char *)(r5) + (12))) = (float)(f12);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return f1;
}
