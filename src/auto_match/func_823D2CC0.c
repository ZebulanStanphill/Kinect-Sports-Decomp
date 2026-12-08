#include "xdk/vectorintrinsics.h"

extern int fn_823D2B58();
extern int fn_823D2ED0();
extern float lbl_821916FC;
extern float lbl_821917A8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_823D2CC0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f5 = 0.0, f6 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v26, v27, v28, v29, v77;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    f6 = f1;
    r9 = r3;
    *(__vector4 *)(r6) = v77;
    r31 = r6;
    r30 = r7;
    f5 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((r7)) = (float)(f5);
    r3 = (unsigned int)fn_823D2ED0();
    r11 = (unsigned int)&lbl_821954B0;
    r29 = (unsigned int)&lbl_821954B0;
    if (((r3) == (0))) goto L_823D2D08;
    f2 = (double)(*(const float *)(((char *)(r3) + (8))));
    goto L_823D2D0C;
L_823D2D08:
    f2 = (double)(*(const float *)(((char *)(r29) + (344))));
L_823D2D0C:
    v0 = __vsubfp(v2, v1);
    r11 = (unsigned int)&lbl_8329EA20;
    v13 = v77;
    v12 = __vspltisw(0x1);
    r11 = (unsigned int)&lbl_8329EA20;
    v28 = __vspltisw(0x0);
    v29 = __vcfsx(v12, 0x1);
    v10 = *(const __vector4 *)(r11);
    v7 = __vsel(v0, v13, v10);
    v12 = __vmsum3fp(v7, v7);
    v0 = __vrsqrtefp(v12);
    v11 = v12;
    v13 = __vmulfp(v12, v29);
    v8 = __vcmpeqfp(v12, v28);
    v12 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v13, v12, v29);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v7, v0);
    v9 = __vsel(v0, v11, v8);
    if (((r9) == (3))) goto L_823D2D68;
    if (((r9) != (2))) goto L_823D2EAC;
L_823D2D68:
    v13 = v77;
    r11 = (unsigned int)&lbl_821917A8;
    v11 = v77;
    r11 = (unsigned int)&lbl_821917A8;
    v26 = __vsel(v1, v13, v10);
    v27 = __vsel(v2, v11, v10);
    if (((r9) != (2))) goto L_823D2D90;
    f0 = (double)(*(const float *)(((char *)(r11) + (44))));
    goto L_823D2D94;
L_823D2D90:
    f0 = (double)(*(const float *)(((char *)(r11) + (2856))));
L_823D2D94:
    r11 = ((unsigned int)stack) + (96);
    *(float *)((stack + (96))) = (float)(f0);
    r7 = ((unsigned int)stack) + (100);
    f1 = f6;
    r3 = r9;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v2 = __vmaddfp(v9, v0, v27);
    r3 = (unsigned int)fn_823D2B58(r3);
    v0 = __vsubfp(v26, v27);
    v3 = __vmsum3fp(v1, v1);
    r11 = ((unsigned int)stack) + (112);
    f12 = (double)(*(const float *)(((char *)(r29) + (280))));
    r10 = (unsigned int)&lbl_821916FC;
    *(__vector4 *)(r31) = v1;
    r9 = ((unsigned int)stack) + (128);
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    v2 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v3);
    v7 = __vmulfp(v3, v29);
    v5 = __vcmpeqfp(v3, v28);
    v13 = __vrsqrtefp(v2);
    v8 = __vmulfp(v0, v0);
    v9 = __vmulfp(v2, v29);
    v6 = __vcmpeqfp(v2, v28);
    v10 = __vmulfp(v13, v13);
    v4 = __vnmsubfp(v7, v8, v29);
    v8 = __vnmsubfp(v9, v10, v29);
    v10 = __vmaddfp(v0, v4, v0);
    v0 = __vmaddfp(v13, v8, v13);
    v13 = __vmulfp(v3, v10);
    v0 = __vmulfp(v2, v0);
    v10 = __vsel(v13, v3, v5);
    *(__vector4 *)(r9) = v10;
    v13 = __vsel(v0, v2, v6);
    *(__vector4 *)(r11) = v13;
    f13 = (double)(*(const float *)((stack + (112))));
    f13 = (double)(float)(f13 * f6);
    f13 = (double)(float)(f13 * f0);
    f0 = (double)(*(const float *)((stack + (128))));
    f13 = (double)(float)(f0 * f0 + f13);
    if (((f13) <= (f12))) goto L_823D2EA4;
    r10 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    f12 = (-f0);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r9 = r29 + (40);
    r11 = (r10 | r11);
    r10 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_821CA45C;
    f11 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f11 = (f11 >= 0.0) ? f13 : f5;
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(float)(f13 / f6);
    f0 = (double)(float)(f11 - f0);
    f12 = (double)(float)(f12 - f11);
    f0 = (double)(float)(f0 * f13);
    f13 = (double)(float)(f12 * f13);
    if (((f0) < (f13))) goto L_823D2E94;
    f0 = f13;
L_823D2E94:
    if (((f0) <= (f5))) goto L_823D2EC0;
    *(float *)((r30)) = (float)(f0);
    goto L_823D2EC0;
L_823D2EA4:
    r3 = 0;
    goto L_823D2EC4;
L_823D2EAC:
    r7 = r30;
    f1 = f6;
    r3 = r9;
    r3 = (unsigned int)fn_823D2B58(r3);
    *(__vector4 *)(r31) = v1;
L_823D2EC0:
    r3 = 1;
L_823D2EC4:
    return;
}
