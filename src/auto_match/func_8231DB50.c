#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern int fn_822C4448();
extern float lbl_82186E64;
extern float lbl_8218E8E8;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_8231DB50(unsigned int r3, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31, v72, v77, v126, v127;

    *(double *)((stack + (-32))) = (double)(f31);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r3;
    v127 = v1;
    f31 = f1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (84))));
    if (((r11) != (9))) goto L_8231DBBC;
    r10 = 6;
    r11 = r3 + (288);
    *(unsigned int *)(((char *)(r3) + (776))) = (unsigned int)(r10);
    r9 = 64;
    r10 = 784;
    f0 = (double)(*(const float *)(((char *)(r3) + (348))));
    *(float *)(((char *)(r3) + (780))) = (float)(f0);
    v0 = *(const __vector4 *)(((const char *)(r11) + (64)));
    *(__vector4 *)(((const char *)(r3) + (784))) = v0;
    goto L_8231DE1C;
L_8231DBBC:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (((r10 << 29) | (r10 >> 3)) & 0x00000004u);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r30 = r3;
    v126 = v72;
    r7 = 0;
    r6 = 0;
    r4 = r8;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822C4448(r3, r4, r5, r6);
    r11 = ((unsigned int)stack) + (80);
    v9 = __vpermwi(v126, 135);
    r9 = (unsigned int)&lbl_8329EA20;
    v12 = __vpermwi(v126, 99);
    r10 = 128;
    r9 = (unsigned int)&lbl_8329EA20;
    v11 = v77;
    v0 = __vspltisw(0x1);
    r8 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(r11);
    v6 = __vspltisw(0x0);
    r7 = ((unsigned int)stack) + (96);
    v8 = __vpermwi(v13, 99);
    v10 = *(const __vector4 *)(r9);
    v13 = __vpermwi(v13, 135);
    v0 = __vcfsx(v0, 0x1);
    v9 = __vmulfp(v8, v9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    v3 = __vnmsubfp(v13, v12, v9);
    v13 = *(const __vector4 *)(((const char *)(r9) + (128)));
    v12 = __vsubfp(v127, v13);
    v31 = __vsel(v12, v11, v10);
    v1 = __vmsum3fp(v12, v12);
    v5 = __vmsum3fp(v31, v31);
    v13 = __vrsqrtefp(v1);
    v9 = __vmulfp(v1, v0);
    v4 = __vcmpeqfp(v1, v6);
    v12 = __vrsqrtefp(v5);
    v11 = v5;
    v7 = __vmulfp(v5, v0);
    v5 = __vcmpeqfp(v5, v6);
    v8 = __vmulfp(v13, v13);
    v6 = __vmulfp(v12, v12);
    v2 = __vnmsubfp(v9, v8, v0);
    v0 = __vnmsubfp(v7, v6, v0);
    v13 = __vmaddfp(v13, v2, v13);
    v0 = __vmaddfp(v12, v0, v12);
    v13 = __vmulfp(v1, v13);
    v0 = __vmulfp(v31, v0);
    v12 = __vsel(v13, v1, v4);
    v13 = __vsel(v0, v11, v5);
    *(__vector4 *)(r8) = v12;
    v0 = __vmsum3fp(v3, v13);
    *(__vector4 *)(r7) = v0;
    if (((r11) == (0))) goto L_8231DCE0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (352))));
    if (((r9) == (0))) goto L_8231DCE0;
    r10 = 304;
    v0 = *(const __vector4 *)(((const char *)(r11) + (304)));
    goto L_8231DCE4;
L_8231DCE0:
    v0 = *(const __vector4 *)(((const char *)(r30) + (int)(r10)));
L_8231DCE4:
    v0 = __vsubfp(v0, v127);
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((stack + (80))));
    r10 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(float)(f0 / f31);
    f12 = (double)(*(const float *)((&lbl_8218E8E8)));
    *(__vector4 *)(r11) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    f11 = (double)(float)(f13 * f13);
    f13 = (double)(*(const float *)((stack + (88))));
    f13 = (double)(float)(f13 * f13 + f11);
    if (((f13) <= (f12))) goto L_8231DD60;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)&lbl_82186E64;
    f13 = (double)(*(const float *)((&lbl_82186E64)));
    if (((f12) <= (f13))) goto L_8231DD4C;
    r11 = 2;
    if (((f0) < (f13))) goto L_8231DD78;
    r11 = 5;
    goto L_8231DD78;
L_8231DD4C:
    r11 = 0;
    if (((f0) < (f13))) goto L_8231DD78;
    r11 = 3;
    goto L_8231DD78;
L_8231DD60:
    r11 = (unsigned int)&lbl_82186E64;
    f13 = (double)(*(const float *)((&lbl_82186E64)));
    r11 = 1;
    if (((f0) < (f13))) goto L_8231DD78;
    r11 = 4;
L_8231DD78:
    *(unsigned int *)(((char *)(r31) + (776))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    if (((r10) == (10))) goto L_8231DDA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    if (((r11) == (11))) goto L_8231DDA0;
    if (((r11) != (12))) goto L_8231DDF8;
L_8231DDA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (776))));
    if (((r11) < (1))) goto L_8231DDF0;
    if (((r11) == (1))) goto L_8231DDE8;
    if (((r11) < (3))) goto L_8231DDE0;
    if (((r11) == (3))) goto L_8231DDD8;
    if (((r11) < (5))) goto L_8231DDD0;
    if (((r11) != (5))) goto L_8231DDF8;
    r11 = 12;
    goto L_8231DDF4;
L_8231DDD0:
    r11 = 11;
    goto L_8231DDF4;
L_8231DDD8:
    r11 = 10;
    goto L_8231DDF4;
L_8231DDE0:
    r11 = 9;
    goto L_8231DDF4;
L_8231DDE8:
    r11 = 8;
    goto L_8231DDF4;
L_8231DDF0:
    r11 = 7;
L_8231DDF4:
    *(unsigned int *)(((char *)(r31) + (776))) = (unsigned int)(r11);
L_8231DDF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (776))));
    r10 = 64;
    r9 = 784;
    r11 = (unsigned int)((int)r11 * (48));
    r11 = r11 + r31;
    f0 = (double)(*(const float *)(((char *)(r11) + (60))));
    *(float *)(((char *)(r31) + (780))) = (float)(f0);
    v0 = *(const __vector4 *)(((const char *)(r11) + (64)));
    *(__vector4 *)(((const char *)(r31) + (784))) = v0;
L_8231DE1C:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
