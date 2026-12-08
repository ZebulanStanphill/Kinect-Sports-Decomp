#include "xdk/vectorintrinsics.h"

extern int fn_825395B8();
extern void fn_826214A8();
extern int fn_82621500();
extern int fn_82621548();
extern unsigned int lbl_82193C20[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_825DE3F0(unsigned int r3, unsigned int r4, double f1, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13, v126, v127;

    r10 = r4 + (48);
    v127 = v1;
    v13 = __vspltisw(0x1);
    r6 = ((unsigned int)stack) + (96);
    v8 = __vspltisw(0x0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (128))));
    r7 = 0;
    f10 = f1;
    r30 = r3;
    v0 = *(const __vector4 *)(r10);
    r31 = r4;
    v9 = __vsubfp(v0, v127);
    r8 = 1;
    v0 = __vcfsx(v13, 0x1);
    r11 = r7;
    v5 = __vmsum3fp(v9, v9);
    v13 = __vrsqrtefp(v5);
    v12 = __vmulfp(v5, v0);
    v6 = __vcmpeqfp(v5, v8);
    v11 = __vmulfp(v13, v13);
    v7 = __vnmsubfp(v12, v11, v0);
    v13 = __vmaddfp(v13, v7, v13);
    v13 = __vmulfp(v5, v13);
    v12 = __vsel(v13, v5, v6);
    *(__vector4 *)(r6) = v12;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((r9) != (0))) goto L_825DE4B0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    if (((r6) == (0))) goto L_825DE4B0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    f13 = (double)(*(const float *)(((char *)(r6) + (68))));
    f12 = (double)(*(const float *)(((char *)(r5) + (68))));
    if (((f13) == (f12))) goto L_825DE4B0;
    r11 = r8;
L_825DE4B0:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    f13 = (double)(*(const float *)(((char *)(r6) + (68))));
    if (((f0) > (f13))) goto L_825DE4C8;
    if (((r11) == (0))) goto L_825DE4F4;
L_825DE4C8:
    r6 = ((unsigned int)stack) + (80);
    f13 = (double)(float)(f13 / f0);
    *(float *)((stack + (80))) = (float)(f13);
    v13 = __lvlx((const void *)(r6), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v13 = __vmaddfp(v13, v9, v127);
    *(__vector4 *)(r10) = v13;
    if (((r11) == (0))) goto L_825DE4F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    f0 = (double)(*(const float *)(((char *)(r11) + (68))));
L_825DE4F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r6 = (unsigned int)&lbl_82193C20;
    r4 = 16;
    r6 = (unsigned int)&lbl_82193C20;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    f11 = (double)(*(const float *)(((char *)(r6) + (160))));
    if (((r5) == (0))) goto L_825DE5BC;
    if (((r9) == (0))) goto L_825DE568;
    v9 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r9 = ((unsigned int)stack) + (96);
    v13 = __vsubfp(v9, v127);
    f0 = (double)(*(const float *)(((char *)(r11) + (68))));
    v7 = __vmsum3fp(v13, v13);
    v13 = __vrsqrtefp(v7);
    v10 = __vmulfp(v7, v0);
    v8 = __vcmpeqfp(v7, v8);
    v11 = __vmulfp(v13, v13);
    v0 = __vnmsubfp(v10, v11, v0);
    v0 = __vmaddfp(v13, v0, v13);
    v0 = __vmulfp(v7, v0);
    v13 = __vsel(v0, v7, v8);
    *(__vector4 *)(r9) = v13;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) <= (f0))) goto L_825DE5F8;
    *(__vector4 *)(r10) = v9;
    goto L_825DE5C4;
L_825DE568:
    f13 = (double)(*(const float *)(((char *)(r11) + (68))));
    if (((f0) >= (f13))) goto L_825DE58C;
    v0 = *(const __vector4 *)(r31);
    *(__vector4 *)(((const char *)(r31) + (int)(r4))) = v0;
L_825DE57C:
    r11 = 32;
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r8);
    *(__vector4 *)(((const char *)(r31) + (32))) = v0;
    goto L_825DE5C8;
L_825DE58C:
    r11 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v2;
    f0 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (104))));
    f0 = (double)(float)(f0 * f0 + f13);
    if (((f0) >= (f11))) goto L_825DE5F8;
    v0 = *(const __vector4 *)(r31);
    *(__vector4 *)(((const char *)(r31) + (int)(r4))) = v127;
    goto L_825DE57C;
L_825DE5BC:
    if (((r9) == (0))) goto L_825DE5F8;
L_825DE5C4:
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r7);
L_825DE5C8:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r5 = 0;
    r3 = r11 + (800);
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    fn_826214A8(r3, f1, r4);
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r10 = (unsigned int)&lbl_821CA45C;
    r3 = r11 + (800);
    f1 = (double)(*(const float *)(((char *)(r10) + (4))));
    r3 = (unsigned int)fn_82621500(r3, r4, r5);
L_825DE5F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    f0 = (double)(*(const float *)(((char *)(r11) + (800))));
    f13 = (double)(*(const float *)(((char *)(r11) + (804))));
    f0 = (double)(float)(f0 - f13);
    if (((f0) <= (f11))) goto L_825DE670;
    r11 = (r11 & 0xFFFFFFFFu);
    f1 = f10;
    r3 = r11 + (800);
    r3 = (unsigned int)fn_82621548(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    f1 = (double)(*(const float *)(((char *)(r11) + (804))));
    if (((r11) == (0))) goto L_825DE640;
    v127 = *(const __vector4 *)(((const char *)(r31) + (int)(r4)));
    r30 = r31 + (32);
    goto L_825DE644;
L_825DE640:
    r30 = r31 + (16);
L_825DE644:
    v126 = *(const __vector4 *)(r30);
    r3 = (unsigned int)fn_825395B8(r3, r4, r5);
    v12 = __vsubfp(v127, v126);
    r11 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f1);
    v13 = *(const __vector4 *)(r30);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(r31) = v0;
    goto L_825DE680;
L_825DE670:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    if (((r11) != (0))) goto L_825DE680;
    *(__vector4 *)(r31) = v127;
L_825DE680:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
