#include "xdk/vectorintrinsics.h"

extern int fn_82379730();
extern float fn_82379A60();
extern float fn_8255DA40();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831D1B28;
extern float ltcg_pool_0_0f;

void fn_8237ABA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13;

    r4 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = 32;
    f5 = f1;
    r10 = ((unsigned int)stack) + (176);
    r9 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)&lbl_821CA45C;
    v0 = *(const __vector4 *)(((const char *)(r4) + (32)));
    r11 = (unsigned int)&lbl_821CA45C;
    *(__vector4 *)(r10) = v1;
    *(__vector4 *)(r9) = v0;
    f0 = (double)(*(const float *)((stack + (104))));
    f13 = (double)(*(const float *)((stack + (184))));
    f13 = (double)(float)(f13 - f0);
    f0 = (double)(float)(f0 / f13);
    f6 = (double)(*(const float *)(((char *)(r11) + (4))));
    f7 = (f0 < 0.0 ? -f0 : f0);
    if (((r3) == (0))) goto L_8237AC08;
    f1 = fn_8255DA40(r3);
    goto L_8237AC0C;
L_8237AC08:
    f1 = f6;
L_8237AC0C:
    r11 = (unsigned int)&lbl_831D1B28;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_831D1B28;
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r11) + (64))));
    f0 = (double)(float)(f0 + f1);
    f13 = (double)(float)(f0 + f5);
    if (((f7) < (f12))) goto L_8237AC38;
    if (((f7) < (f6))) goto L_8237AC48;
L_8237AC38:
    r11 = (unsigned int)&lbl_8218E8E8;
    r11 = (unsigned int)&lbl_8218E8E8;
    f1 = (double)(*(const float *)(((char *)(r11) + (15948))));
    goto L_8237AD88;
L_8237AC48:
    v0 = __vsubfp(v1, v0);
    r11 = (unsigned int)&lbl_8218E8E8;
    r9 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(*(const float *)(((char *)(r10) + (808))));
    *(__vector4 *)(r9) = v0;
    if (((f7) <= (f0))) goto L_8237AC80;
    f11 = (double)(*(const float *)((stack + (100))));
    f13 = (double)(float)(f13 - f11);
    f11 = (double)(*(const float *)((stack + (116))));
    f13 = (double)(float)(f13 / f7);
    f13 = (double)(float)(f11 - f13);
    goto L_8237AC84;
L_8237AC80:
    f13 = (double)(*(const float *)((stack + (116))));
L_8237AC84:
    r3 = r4;
    f1 = fn_82379A60(r3);
    r11 = (unsigned int)&lbl_821954B0;
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    f5 = (double)(*(const float *)(((char *)(r10) + (15948))));
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r11 = r11 + (40);
    r9 = (r8 | r9);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f12 = (f12 >= 0.0) ? f6 : f5;
    f12 = (double)(float)(f12 * f13);
    if (((f12) > (f0))) goto L_8237ACCC;
L_8237ACC4:
    f1 = f5;
    goto L_8237AD88;
L_8237ACCC:
    f11 = (double)(float)(f6 - f7);
    f12 = (double)(*(const float *)(((char *)(r10) + (18056))));
    f0 = (double)(*(const float *)((r10)));
    v13 = __vspltisw(0x1);
    r11 = ((unsigned int)stack) + (80);
    v12 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (112);
    v10 = __vcfsx(v13, 0x1);
    f10 = (double)(float)(f11 / f1);
    f13 = (double)(float)(f10 * f13);
    f13 = (double)(float)(f13 * f12);
    f13 = (double)(float)(f13 * f0);
    f7 = (double)(float)(f13 / f11);
    f13 = (double)(float)(f6 / f7);
    *(float *)((stack + (80))) = (float)(f13);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v0, v13);
    f13 = (double)(float)(f7 * f1);
    *(__vector4 *)(r6) = v0;
    f12 = (double)(*(const float *)(((char *)(r6) + (4))));
    f0 = (double)(float)(-(f13 * f0 - f12));
    *(float *)(((char *)(r6) + (4))) = (float)(f0);
    v1 = *(const __vector4 *)(r6);
    v8 = __vmsum3fp(v1, v1);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v13;
    f0 = (double)(*(const float *)((stack + (112))));
    if (((f0) > (f2))) goto L_8237ACC4;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82379730(r3, r4);
    f13 = (double)(*(const float *)((stack + (116))));
    f0 = (double)(*(const float *)(((char *)(r11) + (188))));
    if (((f13) > (f0))) goto L_8237ACC4;
    f1 = f7;
L_8237AD88:
    return;
}
