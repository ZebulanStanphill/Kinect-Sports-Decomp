#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern float fn_82A056D0();
extern float lbl_8207F4F0;
extern float lbl_8207F4F4;
extern float lbl_8207F518;
extern float lbl_8207F51C;

void fn_82A06AB8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v55, v56, v57, v58, v59, v60, v61, v62, v63;

    r12 = ((unsigned int)stack) + (-16);
    f0 = (double)(*(const float *)(((char *)(r3) + (28))));
    r10 = ((unsigned int)stack) + (208);
    f29 = f1;
    r9 = ((unsigned int)stack) + (224);
    *(__vector4 *)(r10) = v1;
    *(__vector4 *)(r9) = v2;
    if (((f0) <= (f28))) goto L_82A06CEC;
L_82A06AFC:
    f0 = (double)(*(const float *)((stack + (220))));
    if (((f0) <= (f28))) goto L_82A06CEC;
L_82A06B0C:
    f0 = (double)(*(const float *)((stack + (236))));
    if (((f0) <= (f28))) goto L_82A06CEC;
L_82A06B1C:
    r11 = 16;
    v63 = __vspltisw(0x1);
    v62 = __vspltisw(0x0);
    v0 = __vcfsx(v63, 0x1);
    v61 = *(const __vector4 *)(((const char *)(r3) + (16)));
    v60 = __vsubfp(v61, v1);
    v59 = __vmsum3fp(v60, v60);
    v13 = __vrsqrtefp(v59);
    v10 = v59;
    v12 = __vmulfp(v59, v0);
    v8 = __vcmpeqfp(v59, v62);
    v11 = __vmulfp(v13, v13);
    v9 = __vnmsubfp(v12, v11, v0);
    v13 = __vmaddfp(v13, v9, v13);
    v13 = __vmulfp(v60, v13);
    v7 = __vsel(v13, v10, v8);
    if (((r6) == (0))) goto L_82A06CEC;
    f2 = (double)(*(const float *)((stack + (232))));
    r10 = (unsigned int)&lbl_8207F51C;
    r9 = (unsigned int)&lbl_8207F4F0;
    r7 = r4 + (8);
    r4 = (unsigned int)&lbl_8207F518;
    r8 = (unsigned int)&lbl_8207F4F4;
    f6 = (double)(*(const float *)((&lbl_8207F51C)));
    f7 = (double)(*(const float *)((&lbl_8207F4F0)));
    f3 = (double)(*(const float *)((&lbl_8207F518)));
    f8 = (double)(*(const float *)((&lbl_8207F4F4)));
    r4 = -8;
L_82A06BB8:
    f9 = (double)(*(const float *)((r7)));
    f1 = f9;
    f1 = fn_82A056D0(r3, f1);
    if (((f1) <= (f28))) goto L_82A06BE8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    if (((r11) < (6))) goto L_82A06BE8;
    f0 = (double)(float)(f1 * f31);
    f13 = (double)(*(const float *)(((char *)(r7) + (4))));
    if (((f13) > (f0))) goto L_82A06CDC;
L_82A06BE8:
    f0 = (double)(*(const float *)(((char *)(r7) + (4))));
    if (((f0) <= (f28))) goto L_82A06CDC;
    v58 = *(const __vector4 *)(((const char *)(r7) + (int)(r4)));
    r11 = ((unsigned int)stack) + (80);
    v63 = __vsubfp(v58, v2);
    f13 = f4;
    v57 = __vmsum3fp(v63, v63);
    v13 = __vrsqrtefp(v57);
    v10 = v57;
    v12 = __vmulfp(v57, v0);
    v8 = __vcmpeqfp(v57, v62);
    v11 = __vmulfp(v13, v13);
    v9 = __vnmsubfp(v12, v11, v0);
    v13 = __vmaddfp(v13, v9, v13);
    v13 = __vmulfp(v63, v13);
    v12 = __vsel(v13, v10, v8);
    v56 = __vmsum3fp(v7, v12);
    *(__vector4 *)(r11) = v56;
    f0 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f0 + f5);
    f12 = (double)(float)(f12 * f10);
    if (((f29) <= (f3))) goto L_82A06CBC;
    f0 = (double)(float)(f9 + f2);
    f11 = (double)(float)(f0 * f10);
    f9 = (double)(float)(f11 * f8);
    f1 = (double)(float)(f9 - f7);
    f11 = (double)(float)(f1 * f11);
    if (((f11) >= (f6))) goto L_82A06C6C;
    f0 = f6;
    goto L_82A06C7C;
L_82A06C6C:
    f0 = (double)(float)(f0 * f10);
    f11 = (double)(float)(f0 * f8);
    f9 = (double)(float)(f11 - f7);
    f0 = (double)(float)(f9 * f0);
L_82A06C7C:
    v55 = __vmsum3fp(v63, v63);
    r11 = ((unsigned int)stack) + (96);
    v13 = __vrsqrtefp(v55);
    v12 = v55;
    v11 = __vmulfp(v55, v0);
    v9 = __vcmpeqfp(v55, v62);
    v10 = __vmulfp(v13, v13);
    v8 = __vnmsubfp(v11, v10, v0);
    v13 = __vmaddfp(v13, v8, v13);
    v13 = __vmulfp(v55, v13);
    v11 = __vsel(v13, v12, v9);
    *(__vector4 *)(r11) = v11;
    f11 = (double)(*(const float *)((stack + (96))));
    if (((f11) >= (f0))) goto L_82A06CBC;
    f13 = f30;
L_82A06CBC:
    if (((f13) <= (f12))) goto L_82A06CCC;
    f0 = f13;
    goto L_82A06CD0;
L_82A06CCC:
    f0 = f12;
L_82A06CD0:
    f13 = (double)(*(const float *)((r5)));
    f12 = (double)(float)(f13 * f0);
    *(float *)((r5)) = (float)(f12);
L_82A06CDC:
    r6 = r6 + (-1);
    r7 = r7 + (16);
    r5 = r5 + (4);
    if (((r6) != (0))) goto L_82A06BB8;
L_82A06CEC:
    r12 = ((unsigned int)stack) + (-16);
    r3 = (unsigned int)__restfpr_28(r4, r5);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
