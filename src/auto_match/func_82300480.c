#include "xdk/vectorintrinsics.h"

extern void fn_82300C98(__vector4, unsigned int, unsigned int);
extern float fn_82539560();
extern float lbl_821917A8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

double fn_82300480(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v77;

    r11 = (unsigned int)&lbl_821917A8;
    v0 = __vspltisw(0x1);
    r10 = (unsigned int)&lbl_821CA45C;
    v5 = __vspltisw(0x0);
    r31 = (unsigned int)&lbl_821917A8;
    r10 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    v6 = __vcfsx(v0, 0x1);
    r11 = (unsigned int)&lbl_8329EA20;
    r4 = r3;
    f2 = (double)(*(const float *)(((char *)(r31) + (9564))));
    r27 = r3 + (1328);
    f5 = (double)(*(const float *)(((char *)(r10) + (4))));
    r6 = r3 + (1120);
    f4 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r29 = r3 + (1368);
    r30 = 2;
    r28 = (unsigned int)&lbl_8329EA20;
L_823004D4:
    r3 = ((unsigned int)stack) + (112);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    fn_82300C98(v1, r3, r4);
    v13 = v77;
    v0 = *(const __vector4 *)(r3);
    r11 = ((unsigned int)stack) + (80);
    v9 = *(const __vector4 *)(r28);
    f3 = (double)(*(const float *)(((char *)(r31) + (3520))));
    v10 = __vsel(v0, v13, v9);
    v4 = __vmsum3fp(v10, v10);
    v0 = __vrsqrtefp(v4);
    v12 = __vmulfp(v4, v6);
    v8 = __vcmpeqfp(v4, v5);
    v11 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v12, v11, v6);
    v0 = __vmaddfp(v0, v7, v0);
    v0 = __vmulfp(v4, v0);
    v12 = __vsel(v0, v4, v8);
    *(__vector4 *)(r11) = v12;
    f1 = (double)(*(const float *)((stack + (80))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1360))));
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8230053C;
    r11 = 2;
L_8230053C:
    r11 = (unsigned int)((int)r11 * (22));
    v13 = *(const __vector4 *)(r27);
    v0 = v77;
    r11 = r11 + r5;
    r10 = ((unsigned int)stack) + (96);
    r11 = (r11 << 4);
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r4)));
    v13 = __vsubfp(v12, v13);
    v12 = __vsel(v13, v0, v9);
    v0 = __vmsum3fp(v12, v10);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) <= (f4))) goto L_8230057C;
    f0 = f5;
    goto L_82300580;
L_8230057C:
    f0 = f4;
L_82300580:
    f13 = (double)(float)(f0 * f1);
    f0 = (double)(*(const float *)(((char *)(r29) + (4))));
    if (((f13) <= (f0))) goto L_82300598;
    f12 = (double)(*(const float *)(((char *)(r31) + (2000))));
    goto L_8230059C;
L_82300598:
    f12 = (double)(*(const float *)(((char *)(r31) + (24))));
L_8230059C:
    f13 = (double)(float)(f13 - f0);
    r30 = r30 + (-1);
    f0 = (double)(float)(f13 * f12 + f0);
    *(float *)(((char *)(r29) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1324))));
    f13 = (double)(*(const float *)(((char *)(r4) + (1368))));
    f12 = (double)(*(const float *)(((char *)(r11) + (24))));
    f0 = (double)(float)(f0 * f13 + f12);
    *(float *)(((char *)(r6) + (16))) = (float)(f0);
    if (((r30) != (0))) goto L_823004D4;
    return f1;
}
