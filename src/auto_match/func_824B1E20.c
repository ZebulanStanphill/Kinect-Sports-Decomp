#include "xdk/vectorintrinsics.h"

extern float fn_82539560();
extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

__vector4 fn_824B1E20(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v7, v8, v9, v10, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) <= (1))) goto L_824B1F50;
    r10 = (r10 & 0xFFFFFFFFu);
    if (((r10) == (0))) goto L_824B1E84;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = 48;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    r6 = r9 - r7;
    r6 = (unsigned int)((int)r6 / (int)r8);
    if (((int)(r10) < (int)(r6))) goto L_824B1E78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r9 - r11;
    r11 = (unsigned int)((int)r11 / (int)r8);
    r10 = r10 - r11;
L_824B1E78:
    r11 = (unsigned int)((int)r10 * (48));
    r11 = r11 + r7;
    goto L_824B1E88;
L_824B1E84:
    r11 = 0;
L_824B1E88:
    r10 = 16;
    v0 = *(const __vector4 *)(r11);
    v2 = __vmsum3fp(v0, v0);
    v0 = __vspltisw(0x1);
    v9 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (80);
    r8 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r6 = (unsigned int)&lbl_8218E8E8;
    v13 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v0 = __vcfsx(v0, 0x1);
    v1 = __vmsum3fp(v13, v13);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r7) + (32))));
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    f12 = (double)(*(const float *)(((char *)(r7) + (36))));
    f4 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f5 = (double)(*(const float *)(((char *)(r11) + (4))));
    v13 = __vrsqrtefp(v2);
    v3 = __vcmpeqfp(v2, v9);
    v10 = __vmulfp(v2, v0);
    v12 = __vrsqrtefp(v1);
    v5 = __vcmpeqfp(v1, v9);
    v8 = __vmulfp(v1, v0);
    v9 = __vmulfp(v13, v13);
    v7 = __vmulfp(v12, v12);
    v4 = __vnmsubfp(v10, v9, v0);
    v0 = __vnmsubfp(v8, v7, v0);
    v13 = __vmaddfp(v13, v4, v13);
    v0 = __vmaddfp(v12, v0, v12);
    v13 = __vmulfp(v2, v13);
    v0 = __vmulfp(v1, v0);
    v12 = __vsel(v13, v2, v3);
    *(__vector4 *)(r9) = v12;
    v13 = __vsel(v0, v1, v5);
    f11 = (double)(*(const float *)((stack + (80))));
    *(__vector4 *)(r8) = v13;
    f10 = (double)(*(const float *)((stack + (80))));
    f11 = (double)(float)(f10 + f11);
    f0 = (double)(float)(f11 * f0 - f13);
    f0 = (double)(float)(f0 * f12 + f13);
    *(float *)(((char *)(r7) + (32))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    f3 = (double)(*(const float *)(((char *)(r11) + (44))));
    f2 = (double)(*(const float *)(((char *)(r11) + (40))));
    f1 = (double)(*(const float *)(((char *)(r11) + (32))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    goto L_824B1F58;
L_824B1F50:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_824B1F58:
    return v1;
}
