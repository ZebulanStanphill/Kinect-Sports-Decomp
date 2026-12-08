#include "xdk/vectorintrinsics.h"

extern float fn_82539560();
extern unsigned int lbl_821CA45C[];
extern float lbl_831D2C60;
extern float ltcg_pool_0_0f;

double fn_823AD158(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v68, v71;

    r11 = 16;
    v0 = __vspltisw(0x1);
    v10 = __vspltisw(0x0);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r3) + (56))));
    v9 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(((const char *)(r3) + (16)));
    r11 = ((unsigned int)stack) + (80);
    v8 = __vmsum3fp(v13, v13);
    f4 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r10 = ((unsigned int)stack) + (80);
    v0 = __vrsqrtefp(v8);
    v12 = v8;
    v11 = __vmulfp(v8, v9);
    v8 = __vcmpeqfp(v8, v10);
    v10 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v11, v10, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v13, v0);
    v11 = __vsel(v0, v12, v8);
    if (((f0) <= (f4))) goto L_823AD1C4;
    *(__vector4 *)(r10) = v68;
    goto L_823AD1C8;
L_823AD1C4:
    *(__vector4 *)(r10) = v71;
L_823AD1C8:
    v0 = *(const __vector4 *)(r11);
    v13 = __vmsum3fp(v13, v13);
    v0 = __vmsum3fp(v0, v11);
    r11 = (unsigned int)&lbl_831D2C60;
    r9 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_831D2C60;
    r11 = (unsigned int)&lbl_821CA45C;
    r9 = ((unsigned int)stack) + (80);
    r8 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r10) + (24))));
    f13 = (double)(*(const float *)(((char *)(r10) + (20))));
    f3 = (double)(float)(f0 * f0);
    f5 = (double)(*(const float *)(((char *)(r11) + (4))));
    f2 = (double)(float)(f13 * f13);
    *(__vector4 *)(r9) = v13;
    f1 = (double)(*(const float *)((stack + (80))));
    *(__vector4 *)(r8) = v0;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f11 = f1;
    f3 = (double)(*(const float *)(((char *)(r10) + (16))));
    f2 = (double)(*(const float *)(((char *)(r10) + (12))));
    f1 = (double)(*(const float *)((stack + (80))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f0 = (double)(float)(f11 * f1);
    f13 = (double)(*(const float *)(((char *)(r3) + (72))));
    *(float *)(((char *)(r3) + (76))) = (float)(f0);
    if (((f0) <= (f13))) goto L_823AD240;
    f12 = (double)(*(const float *)(((char *)(r10) + (28))));
    goto L_823AD244;
L_823AD240:
    f12 = (double)(*(const float *)(((char *)(r10) + (32))));
L_823AD244:
    f0 = (double)(float)(f0 - f13);
    f0 = (double)(float)(f0 * f12 + f13);
    *(float *)(((char *)(r3) + (72))) = (float)(f0);
    return f1;
}
