#include "xdk/vectorintrinsics.h"

unsigned int fn_82A06798(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = ((unsigned int)stack) + (48);
    r9 = 0;
    *(__vector4 *)(r11) = v1;
    f12 = (double)(*(const float *)((stack + (60))));
    if (((int)(r6) < (int)(4))) goto L_82A06A00;
    r8 = r6 + (-3);
    r11 = r5 + (8);
    r10 = r4 + (28);
    r30 = -28;
    r31 = -12;
    r3 = 4;
    r7 = 20;
L_82A067DC:
    f0 = (double)(*(const float *)(((char *)(r10) + (-16))));
    if (((f0) <= (f13))) goto L_82A06860;
    if (((f12) <= (f13))) goto L_82A06860;
    v63 = *(const __vector4 *)(((const char *)(r10) + (int)(r30)));
    v62 = __vspltisw(0x1);
    v61 = __vsubfp(v63, v1);
    v60 = __vspltisw(0x0);
    r29 = ((unsigned int)stack) + (-48);
    v10 = __vcfsx(v62, 0x1);
    v59 = __vmsum3fp(v61, v61);
    v0 = __vrsqrtefp(v59);
    v11 = v59;
    v13 = __vmulfp(v59, v10);
    v9 = __vcmpeqfp(v59, v60);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v59, v0);
    v13 = __vsel(v0, v11, v9);
    *(__vector4 *)(r29) = v13;
    f0 = (double)(*(const float *)((stack + (-48))));
    if (((f0) <= (f2))) goto L_82A06848;
    f0 = (double)(float)(f2 / f0);
    goto L_82A06854;
L_82A06848:
    if (((f0) >= (f1))) goto L_82A06860;
    f0 = (double)(float)(f0 / f1);
L_82A06854:
    f11 = (double)(*(const float *)(((char *)(r11) + (-8))));
    f10 = (double)(float)(f0 * f11);
    *(float *)(((char *)(r11) + (-8))) = (float)(f10);
L_82A06860:
    f0 = (double)(*(const float *)((r10)));
    if (((f0) <= (f13))) goto L_82A068E4;
    if (((f12) <= (f13))) goto L_82A068E4;
    v58 = *(const __vector4 *)(((const char *)(r10) + (int)(r31)));
    v57 = __vspltisw(0x1);
    v56 = __vsubfp(v58, v1);
    v55 = __vspltisw(0x0);
    r29 = ((unsigned int)stack) + (-48);
    v10 = __vcfsx(v57, 0x1);
    v54 = __vmsum3fp(v56, v56);
    v0 = __vrsqrtefp(v54);
    v11 = v54;
    v13 = __vmulfp(v54, v10);
    v9 = __vcmpeqfp(v54, v55);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v54, v0);
    v13 = __vsel(v0, v11, v9);
    *(__vector4 *)(r29) = v13;
    f0 = (double)(*(const float *)((stack + (-48))));
    if (((f0) <= (f2))) goto L_82A068CC;
    f0 = (double)(float)(f2 / f0);
    goto L_82A068D8;
L_82A068CC:
    if (((f0) >= (f1))) goto L_82A068E4;
    f0 = (double)(float)(f0 / f1);
L_82A068D8:
    f11 = (double)(*(const float *)(((char *)(r11) + (-4))));
    f10 = (double)(float)(f0 * f11);
    *(float *)(((char *)(r11) + (-4))) = (float)(f10);
L_82A068E4:
    f0 = (double)(*(const float *)(((char *)(r10) + (16))));
    if (((f0) <= (f13))) goto L_82A06968;
    if (((f12) <= (f13))) goto L_82A06968;
    v53 = *(const __vector4 *)(((const char *)(r10) + (int)(r3)));
    v52 = __vspltisw(0x1);
    v51 = __vsubfp(v53, v1);
    v50 = __vspltisw(0x0);
    r29 = ((unsigned int)stack) + (-48);
    v10 = __vcfsx(v52, 0x1);
    v49 = __vmsum3fp(v51, v51);
    v0 = __vrsqrtefp(v49);
    v13 = v49;
    v11 = __vmulfp(v49, v10);
    v9 = __vcmpeqfp(v49, v50);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v49, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(r29) = v12;
    f0 = (double)(*(const float *)((stack + (-48))));
    if (((f0) <= (f2))) goto L_82A06950;
    f0 = (double)(float)(f2 / f0);
    goto L_82A0695C;
L_82A06950:
    if (((f0) >= (f1))) goto L_82A06968;
    f0 = (double)(float)(f0 / f1);
L_82A0695C:
    f11 = (double)(*(const float *)((r11)));
    f10 = (double)(float)(f0 * f11);
    *(float *)((r11)) = (float)(f10);
L_82A06968:
    f0 = (double)(*(const float *)(((char *)(r10) + (32))));
    if (((f0) <= (f13))) goto L_82A069EC;
    if (((f12) <= (f13))) goto L_82A069EC;
    v48 = *(const __vector4 *)(((const char *)(r10) + (int)(r7)));
    v47 = __vspltisw(0x1);
    v46 = __vsubfp(v48, v1);
    v45 = __vspltisw(0x0);
    r29 = ((unsigned int)stack) + (-48);
    v10 = __vcfsx(v47, 0x1);
    v44 = __vmsum3fp(v46, v46);
    v0 = __vrsqrtefp(v44);
    v13 = v44;
    v11 = __vmulfp(v44, v10);
    v9 = __vcmpeqfp(v44, v45);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v44, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(r29) = v12;
    f0 = (double)(*(const float *)((stack + (-48))));
    if (((f0) <= (f2))) goto L_82A069D4;
    f0 = (double)(float)(f2 / f0);
    goto L_82A069E0;
L_82A069D4:
    if (((f0) >= (f1))) goto L_82A069EC;
    f0 = (double)(float)(f0 / f1);
L_82A069E0:
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f0 * f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
L_82A069EC:
    r9 = r9 + (4);
    r11 = r11 + (16);
    r10 = r10 + (64);
    if (((r9) < (r8))) goto L_82A067DC;
L_82A06A00:
    if (((r9) >= (r6))) goto L_82A06AB0;
    r8 = r6 - r9;
    r11 = (r9 << 2);
    r10 = (r9 << 4);
    r11 = r11 + r5;
    r10 = r10 + r4;
    ctr = r8;
L_82A06A20:
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    if (((f0) <= (f13))) goto L_82A06AA4;
    if (((f12) <= (f13))) goto L_82A06AA4;
    v43 = *(const __vector4 *)(r10);
    v42 = __vspltisw(0x1);
    v41 = __vsubfp(v43, v1);
    v40 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (-48);
    v10 = __vcfsx(v42, 0x1);
    v39 = __vmsum3fp(v41, v41);
    v0 = __vrsqrtefp(v39);
    v13 = v39;
    v11 = __vmulfp(v39, v10);
    v9 = __vcmpeqfp(v39, v40);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v39, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(r9) = v12;
    f0 = (double)(*(const float *)((stack + (-48))));
    if (((f0) <= (f2))) goto L_82A06A8C;
    f0 = (double)(float)(f2 / f0);
    goto L_82A06A98;
L_82A06A8C:
    if (((f0) >= (f1))) goto L_82A06AA4;
    f0 = (double)(float)(f0 / f1);
L_82A06A98:
    f11 = (double)(*(const float *)((r11)));
    f10 = (double)(float)(f0 * f11);
    *(float *)((r11)) = (float)(f10);
L_82A06AA4:
    r10 = r10 + (16);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82A06A20;
L_82A06AB0:
    return r3;
}
