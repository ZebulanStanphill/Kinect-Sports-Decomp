#include "xdk/vectorintrinsics.h"

extern float fn_82539560();
extern unsigned int lbl_82191EA0[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_823003A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1360))));
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_823003C8;
    r11 = 2;
L_823003C8:
    r11 = (unsigned int)((int)r11 * (352));
    v0 = __vspltisw(0x1);
    v7 = __vspltisw(0x0);
    v10 = __vcfsx(v0, 0x1);
    r8 = r11 + r3;
    r11 = 256;
    r6 = (unsigned int)&ltcg_pool_0_0f;
    r9 = r3 + (1088);
    r10 = 2;
    v6 = *(const __vector4 *)(((const char *)(r8) + (256)));
    r11 = (unsigned int)&lbl_821CA45C;
    f4 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r5 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_82191EA0;
    r7 = (unsigned int)&lbl_82191EA0;
    f5 = (double)(*(const float *)(((char *)(r5) + (4))));
L_82300408:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    r6 = ((unsigned int)stack) + (80);
    f3 = (double)(*(const float *)(((char *)(r7) + (272))));
    r11 = (r11 << 4);
    f2 = (double)(*(const float *)(((char *)(r7) + (3796))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v0 = __vsubfp(v0, v6);
    v5 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v5);
    v12 = __vmulfp(v5, v10);
    v9 = __vcmpeqfp(v5, v7);
    v11 = __vmulfp(v0, v0);
    v8 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v5, v0);
    v12 = __vsel(v0, v5, v9);
    *(__vector4 *)(r6) = v12;
    f1 = (double)(*(const float *)((stack + (80))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1324))));
    r10 = r10 + (-1);
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    f0 = (double)(float)(f1 * f0);
    *(float *)(((char *)(r9) + (16))) = (float)(f0);
    if (((r10) != (0))) goto L_82300408;
    return f1;
}
