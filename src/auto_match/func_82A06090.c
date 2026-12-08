#include "xdk/vectorintrinsics.h"

extern float fn_82A056D0();
extern float lbl_8207F510;

void fn_82A06090(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    f7 = (double)(*(const float *)(((char *)(r3) + (28))));
    f10 = f1;
    if (((f7) <= (f9))) goto L_82A063C8;
L_82A060BC:
    v63 = __vspltisw(0x0);
    r11 = 0;
    v62 = __vpermwi(v1, 24);
    r31 = 16;
    v61 = __vpermwi(v63, 24);
    v60 = __vcmpeqfpR(v62, v61, &cr6);
    if (!(cr6 & 0x20)) goto L_82A061B0;
    f5 = (double)(*(const float *)(((char *)(r3) + (44))));
    if (((f5) <= (f9))) goto L_82A061AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    if (((r11) > (1))) goto L_82A061AC;
    r11 = 32;
    v59 = *(const __vector4 *)(((const char *)(r3) + (16)));
    v58 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (80);
    v57 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v10 = __vcfsx(v58, 0x1);
    v56 = __vsubfp(v59, v57);
    v55 = __vmsum3fp(v56, v56);
    v0 = __vrsqrtefp(v55);
    v11 = v55;
    v13 = __vmulfp(v55, v10);
    v9 = __vcmpeqfp(v55, v63);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v55, v0);
    v13 = __vsel(v0, v11, v9);
    *(__vector4 *)(r10) = v13;
    f6 = (double)(*(const float *)((stack + (80))));
    if (((f6) >= (f0))) goto L_82A061AC;
    f1 = (double)(*(const float *)(((char *)(r3) + (24))));
    f1 = fn_82A056D0(r3, f1);
    f8 = f1;
    f1 = (double)(*(const float *)(((char *)(r3) + (40))));
    f1 = fn_82A056D0(r3, f1);
    if (((f8) <= (f9))) goto L_82A061AC;
    if (((f1) <= (f9))) goto L_82A061AC;
    f13 = (double)(float)(f8 / f0);
    if (((f7) <= (f13))) goto L_82A061AC;
    f0 = (double)(float)(f1 / f0);
    if (((f5) <= (f0))) goto L_82A061AC;
    r11 = (unsigned int)&lbl_8207F510;
    f10 = (double)(*(const float *)((&lbl_8207F510)));
    if (((f6) <= (f10))) goto L_82A061AC;
L_82A061A4:
    f0 = (double)(float)(f6 - f10);
    f10 = (double)(float)(f0 + f6);
L_82A061AC:
    v1 = *(const __vector4 *)(((const char *)(r3) + (int)(r31)));
L_82A061B0:
    r10 = 0;
    if (((int)(r6) < (int)(4))) goto L_82A06340;
    v54 = __vspltisw(0x1);
    r7 = r6 + (-3);
    r9 = r5 + (8);
    r11 = r4 + (32);
    r8 = -32;
    v0 = __vcfsx(v54, 0x1);
    r3 = -16;
L_82A061D8:
    v53 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    r8 = ((unsigned int)stack) + (80);
    v52 = __vsubfp(v53, v1);
    v51 = __vmsum3fp(v52, v52);
    v13 = __vrsqrtefp(v51);
    v10 = v51;
    v12 = __vmulfp(v51, v0);
    v8 = __vcmpeqfp(v51, v63);
    v11 = __vmulfp(v13, v13);
    v9 = __vnmsubfp(v12, v11, v0);
    v13 = __vmaddfp(v13, v9, v13);
    v13 = __vmulfp(v51, v13);
    v12 = __vsel(v13, v10, v8);
    *(__vector4 *)(r8) = v12;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f10))) goto L_82A0622C;
    f0 = (double)(float)(f10 / f0);
    f13 = (double)(*(const float *)(((char *)(r9) + (-8))));
    f12 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r9) + (-8))) = (float)(f12);
L_82A0622C:
    v50 = *(const __vector4 *)(((const char *)(r11) + (int)(r3)));
    r8 = ((unsigned int)stack) + (80);
    v49 = __vsubfp(v50, v1);
    v48 = __vmsum3fp(v49, v49);
    v13 = __vrsqrtefp(v48);
    v10 = v48;
    v12 = __vmulfp(v48, v0);
    v8 = __vcmpeqfp(v48, v63);
    v11 = __vmulfp(v13, v13);
    v9 = __vnmsubfp(v12, v11, v0);
    v13 = __vmaddfp(v13, v9, v13);
    v13 = __vmulfp(v48, v13);
    v12 = __vsel(v13, v10, v8);
    *(__vector4 *)(r8) = v12;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f10))) goto L_82A06280;
    f0 = (double)(float)(f10 / f0);
    f13 = (double)(*(const float *)(((char *)(r9) + (-4))));
    f12 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r9) + (-4))) = (float)(f12);
L_82A06280:
    v47 = *(const __vector4 *)(r11);
    r8 = ((unsigned int)stack) + (80);
    v46 = __vsubfp(v47, v1);
    v45 = __vmsum3fp(v46, v46);
    v13 = __vrsqrtefp(v45);
    v12 = v45;
    v10 = __vmulfp(v45, v0);
    v9 = __vcmpeqfp(v45, v63);
    v11 = __vmulfp(v13, v13);
    v8 = __vnmsubfp(v10, v11, v0);
    v13 = __vmaddfp(v13, v8, v13);
    v13 = __vmulfp(v45, v13);
    v11 = __vsel(v13, v12, v9);
    *(__vector4 *)(r8) = v11;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f10))) goto L_82A062D4;
    f0 = (double)(float)(f10 / f0);
    f13 = (double)(*(const float *)((r9)));
    f12 = (double)(float)(f0 * f13);
    *(float *)((r9)) = (float)(f12);
L_82A062D4:
    v44 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    r8 = ((unsigned int)stack) + (80);
    v43 = __vsubfp(v44, v1);
    v42 = __vmsum3fp(v43, v43);
    v13 = __vrsqrtefp(v42);
    v12 = v42;
    v10 = __vmulfp(v42, v0);
    v9 = __vcmpeqfp(v42, v63);
    v11 = __vmulfp(v13, v13);
    v8 = __vnmsubfp(v10, v11, v0);
    v13 = __vmaddfp(v13, v8, v13);
    v13 = __vmulfp(v42, v13);
    v11 = __vsel(v13, v12, v9);
    *(__vector4 *)(r8) = v11;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f10))) goto L_82A06328;
    f0 = (double)(float)(f10 / f0);
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    f12 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r9) + (4))) = (float)(f12);
L_82A06328:
    r10 = r10 + (4);
    r11 = r11 + (64);
    r9 = r9 + (16);
    r8 = -32;
    if (((r10) < (r7))) goto L_82A061D8;
L_82A06340:
    if (((r10) >= (r6))) goto L_82A063C8;
    r9 = r6 - r10;
    v41 = __vspltisw(0x1);
    r11 = (r10 << 2);
    r10 = (r10 << 4);
    r11 = r11 + r5;
    r10 = r10 + r4;
    v10 = __vcfsx(v41, 0x1);
    ctr = r9;
L_82A06368:
    v40 = *(const __vector4 *)(r10);
    r9 = ((unsigned int)stack) + (80);
    v39 = __vsubfp(v40, v1);
    v38 = __vmsum3fp(v39, v39);
    v0 = __vrsqrtefp(v38);
    v13 = v38;
    v11 = __vmulfp(v38, v10);
    v9 = __vcmpeqfp(v38, v63);
    v12 = __vmulfp(v0, v0);
    v8 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v38, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(r9) = v12;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f10))) goto L_82A063BC;
    f0 = (double)(float)(f10 / f0);
    f13 = (double)(*(const float *)((r11)));
    f12 = (double)(float)(f0 * f13);
    *(float *)((r11)) = (float)(f12);
L_82A063BC:
    r10 = r10 + (16);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82A06368;
L_82A063C8:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
