#include "xdk/vectorintrinsics.h"

extern int fn_8307F910();
extern unsigned int lbl_8209AB20[];
extern float lbl_82132D70;

__vector4 fn_82D773C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v30, v31;

    *(double *)((stack + (-40))) = (double)(f29);
    *(double *)((stack + (-32))) = (double)(f30);
    *(double *)((stack + (-24))) = (double)(f31);
    r11 = 16;
    v0 = *(const __vector4 *)(r3);
    v13 = *(const __vector4 *)(r5);
    r10 = ((unsigned int)stack) + (96);
    r9 = ((unsigned int)stack) + (112);
    f30 = f1;
    r7 = ((unsigned int)stack) + (128);
    f31 = f2;
    r6 = ((unsigned int)stack) + (112);
    f29 = f3;
    v12 = *(const __vector4 *)(((const char *)(r3) + (16)));
    r4 = ((unsigned int)stack) + (96);
    v11 = *(const __vector4 *)(((const char *)(r5) + (16)));
    v10 = __vsubfp(v12, v0);
    v9 = __vsubfp(v11, v13);
    r31 = r8;
    *(__vector4 *)(r10) = v10;
    *(__vector4 *)(r9) = v9;
    r3 = (unsigned int)fn_8307F910(r4);
    f10 = (double)(float)(f30 + f31);
    f0 = (double)(*(const float *)((stack + (160))));
    f13 = (double)(float)(f10 + f29);
    f12 = (double)(float)(f13 * f13);
    if (((f0) <= (f12))) goto L_82D77448;
    r3 = 1;
    goto L_82D77600;
L_82D77448:
    if (((r3) == (0))) goto L_82D77478;
    if (((f0) <= (f13))) goto L_82D77508;
    r10 = ((unsigned int)stack) + (144);
    r11 = r31 + (16);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r11) = v0;
    goto L_82D77580;
L_82D77478:
    r11 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (96);
    r9 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(r10);
    v12 = __vpermwi(v0, 99);
    v11 = __vpermwi(v0, 135);
    v10 = __vpermwi(v13, 135);
    v9 = __vpermwi(v13, 99);
    v8 = __vmulfp(v10, v12);
    v7 = __vmulfp(v9, v11);
    v0 = __vsubfp(v7, v8);
    v6 = __vmsum3fp(v0, v0);
    __stvewx(v6, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) <= (f0))) goto L_82D77508;
    r11 = ((unsigned int)stack) + (144);
    r10 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(r11);
    v12 = __vmsum3fp(v0, v13);
    __stvewx(v12, (void *)(r10), (int)(0));
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) >= (f0))) goto L_82D774FC;
    r11 = (unsigned int)&lbl_8209AB20;
    r10 = (unsigned int)&lbl_8209AB20;
    v13 = *(const __vector4 *)(r10);
    v0 = __vxor(v0, v13);
L_82D774FC:
    r11 = r31 + (16);
    *(__vector4 *)(r11) = v0;
    goto L_82D77580;
L_82D77508:
    f0 = (double)(*(const float *)((stack + (96))));
    r11 = r31 + (16);
    f13 = (double)(*(const float *)((stack + (100))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    f13 = (f13 < 0.0 ? -f13 : f13);
    f12 = (double)(*(const float *)((stack + (104))));
    r10 = 0;
    f12 = (f12 < 0.0 ? -f12 : f12);
    r9 = 1;
    r8 = 2;
    if (((f13) >= (f0))) goto L_82D77544;
    r9 = 0;
    f0 = f13;
    r10 = 1;
L_82D77544:
    if (((f12) >= (f0))) goto L_82D77550;
    r8 = r10;
L_82D77550:
    r10 = (r9 << 2);
    v0 = *(const __vector4 *)(r11);
    r9 = ((unsigned int)stack) + (96);
    v13 = __vxor(v0, v0);
    r8 = (r8 << 2);
    r7 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v13;
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f13 = (-f0);
    f12 = (double)(*(const float *)(((const char *)(r8) + (int)(r7))));
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f12);
    *(float *)(((const char *)(r8) + (int)(r11))) = (float)(f13);
L_82D77580:
    v4 = *(const __vector4 *)(r11);
    r10 = (unsigned int)&lbl_82132D70;
    v3 = __vmsum3fp(v4, v4);
    v2 = __vspltisw(0x0);
    r9 = (unsigned int)&lbl_82132D70;
    f0 = (double)(float)(f31 - f11);
    *(float *)((stack + (80))) = (float)(f0);
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (128);
    f13 = (double)(float)(f11 - f10);
    r3 = 0;
    v13 = *(const __vector4 *)(r9);
    v6 = *(const __vector4 *)(r7);
    v0 = __vrsqrtefp(v3);
    v10 = __vmulfp(v3, v13);
    v7 = __vcmpeqfp(v2, v3);
    v1 = __lvlx((const void *)(r8), (int)(0));
    v5 = __vspltw(v1, 0x0);
    v11 = __vmulfp(v0, v0);
    v8 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v8, v0);
    v12 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v10, v12, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v2, v7);
    v31 = __vspltw(v13, 0x0);
    v30 = __vmulfp(v4, v31);
    v0 = v30;
    *(__vector4 *)(r11) = v30;
    v0 = __vmaddfp(v0, v5, v6);
    *(__vector4 *)(r31) = v0;
    *(float *)(((char *)(r31) + (28))) = (float)(f13);
L_82D77600:
    f29 = (double)(*(const double *)((stack + (-40))));
    f30 = (double)(*(const double *)((stack + (-32))));
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
