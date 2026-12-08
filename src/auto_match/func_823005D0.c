#include "xdk/vectorintrinsics.h"

extern float fn_82539560();
extern float lbl_821917A8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

double fn_823005D0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f13 = 0.0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13, v77;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1360))));
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_823005F4;
    r11 = 2;
L_823005F4:
    r11 = (unsigned int)((int)r11 * (352));
    v0 = __vspltisw(0x1);
    v13 = v77;
    v7 = __vspltisw(0x0);
    v10 = __vcfsx(v0, 0x1);
    r8 = r11 + r3;
    r11 = 256;
    r10 = (unsigned int)&lbl_8329EA20;
    r4 = (unsigned int)&ltcg_pool_0_0f;
    r5 = (unsigned int)&lbl_8329EA20;
    r9 = r3 + (1120);
    v0 = *(const __vector4 *)(((const char *)(r8) + (256)));
    r11 = (unsigned int)&lbl_821CA45C;
    r7 = r3 + (1368);
    r31 = (unsigned int)&lbl_821CA45C;
    f4 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)&lbl_821917A8;
    v12 = *(const __vector4 *)(r5);
    r10 = 2;
    v6 = __vsel(v0, v13, v12);
    r6 = (unsigned int)&lbl_821917A8;
    f5 = (double)(*(const float *)(((char *)(r31) + (4))));
    goto L_82300654;
L_82300650:
    v12 = *(const __vector4 *)(r5);
L_82300654:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    v13 = v77;
    r4 = ((unsigned int)stack) + (80);
    f3 = (double)(*(const float *)(((char *)(r6) + (5580))));
    r11 = (r11 << 4);
    f2 = (double)(*(const float *)(((char *)(r6) + (24))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v12 = __vsel(v0, v13, v12);
    v0 = __vsubfp(v12, v6);
    v5 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v5);
    v11 = __vmulfp(v5, v10);
    v9 = __vcmpeqfp(v5, v7);
    v12 = __vmulfp(v0, v0);
    v8 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v5, v0);
    v12 = __vsel(v0, v5, v9);
    *(__vector4 *)(r4) = v12;
    f1 = (double)(*(const float *)((stack + (80))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r7) + (4))) = (float)(f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1324))));
    f0 = (double)(*(const float *)(((char *)(r3) + (1368))));
    r10 = r10 + (-1);
    f13 = (double)(*(const float *)(((char *)(r11) + (24))));
    f0 = (double)(float)(f1 * f0 + f13);
    *(float *)(((char *)(r9) + (16))) = (float)(f0);
    if (((r10) != (0))) goto L_82300650;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
