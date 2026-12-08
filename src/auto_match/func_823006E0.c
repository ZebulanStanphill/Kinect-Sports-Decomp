#include "xdk/vectorintrinsics.h"

extern void fn_82300C98(__vector4, unsigned int, unsigned int);
extern float fn_82539560();
extern float lbl_821917A8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

double fn_823006E0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v77;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1360))));
    r4 = r3;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_82300704;
    r11 = 2;
L_82300704:
    r11 = (unsigned int)((int)r11 * (352));
    v0 = __vspltisw(0x1);
    v7 = __vspltisw(0x0);
    v12 = __vcfsx(v0, 0x1);
    r29 = r11 + r4;
    r11 = (unsigned int)&lbl_8329EA20;
    r31 = ((unsigned int)stack) + (128);
    r30 = r4 + (1128);
    r6 = 0;
    r28 = (unsigned int)&lbl_8329EA20;
L_8230072C:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r30 = (unsigned int)(((char *)(r30) + (16)));
    r11 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (112);
    r10 = (r5 << 4);
    *(unsigned int *)(((const char *)(r6) + (int)(r11))) = (unsigned int)(r5);
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r29)));
    *(__vector4 *)(r31) = v0;
    fn_82300C98(v1, r3, r4);
    v13 = v77;
    v0 = *(const __vector4 *)(r3);
    v9 = *(const __vector4 *)(r28);
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (80);
    r31 = r31 + (16);
    v11 = __vsel(v0, v13, v9);
    v5 = __vmsum3fp(v11, v11);
    v0 = __vrsqrtefp(v5);
    v13 = __vmulfp(v5, v12);
    v6 = __vcmpeqfp(v5, v7);
    v11 = __vmulfp(v0, v0);
    v8 = __vnmsubfp(v13, v11, v12);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v5, v0);
    v13 = __vsel(v0, v5, v6);
    *(__vector4 *)(r11) = v13;
    f0 = (double)(*(const float *)((stack + (96))));
    *(float *)(((const char *)(r6) + (int)(r10))) = (float)(f0);
    r6 = r6 + (4);
    if (((r6) < (8))) goto L_8230072C;
    r11 = ((unsigned int)stack) + (144);
    v11 = v77;
    r10 = ((unsigned int)stack) + (128);
    v0 = v77;
    r9 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)((stack + (84))));
    f13 = (double)(*(const float *)((stack + (80))));
    v10 = *(const __vector4 *)(r11);
    r11 = 0;
    v13 = *(const __vector4 *)(r10);
    v8 = __vsel(v10, v11, v9);
    v11 = __vsel(v13, v0, v9);
    v0 = __vsubfp(v11, v8);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v10 = __vmulfp(v8, v12);
    v9 = __vcmpeqfp(v8, v7);
    v11 = __vmulfp(v0, v0);
    v12 = __vnmsubfp(v10, v11, v12);
    v0 = __vmaddfp(v0, v12, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v12;
    if (((f13) < (f0))) goto L_8230080C;
    r11 = 1;
L_8230080C:
    r9 = (r11 << 2);
    f11 = (double)(*(const float *)((stack + (96))));
    r8 = ((unsigned int)stack) + (84);
    r10 = (unsigned int)&lbl_821917A8;
    r9 = r8 - r9;
    r6 = (unsigned int)&lbl_821917A8;
    r7 = r11;
    f13 = (double)(*(const float *)((r9)));
    f0 = (double)(*(const float *)(((char *)(r6) + (2080))));
    f2 = (double)(*(const float *)(((char *)(r6) + (24))));
    if (((f13) >= (f0))) goto L_82300858;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1384))));
    r7 = -1;
    if (((r11) == (-1))) goto L_82300858;
    if (((f11) <= (f2))) goto L_82300858;
    r7 = r11;
L_82300858:
    r11 = (unsigned int)&lbl_821CA45C;
    r5 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = 0;
    r8 = r4 + (1120);
    r9 = r4 + (1368);
    f4 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f5 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_82300880;
L_8230087C:
    f2 = (double)(*(const float *)(((char *)(r6) + (24))));
L_82300880:
    if (((r10) != (r7))) goto L_82300890;
    f1 = f4;
    goto L_8230089C;
L_82300890:
    f3 = (double)(*(const float *)(((char *)(r6) + (5580))));
    f1 = f11;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
L_8230089C:
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    if (((f1) <= (f0))) goto L_823008AC;
    f2 = (double)(*(const float *)(((char *)(r6) + (2000))));
L_823008AC:
    f13 = (double)(float)(f1 - f0);
    r10 = r10 + (1);
    f0 = (double)(float)(f13 * f2 + f0);
    *(float *)(((char *)(r9) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1324))));
    f13 = (double)(*(const float *)(((char *)(r4) + (1368))));
    f12 = (double)(*(const float *)(((char *)(r11) + (24))));
    f0 = (double)(float)(f0 * f13 + f12);
    *(float *)(((char *)(r8) + (16))) = (float)(f0);
    if (((r10) < (2))) goto L_8230087C;
    *(unsigned int *)(((char *)(r4) + (1384))) = (unsigned int)(r7);
    return f1;
}
