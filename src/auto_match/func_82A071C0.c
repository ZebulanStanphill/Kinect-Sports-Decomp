#include "xdk/vectorintrinsics.h"

void fn_82A071C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    f0 = (double)(*(const float *)(((char *)(r3) + (28))));
    r11 = r5;
    r8 = ((unsigned int)stack) + (48);
    r7 = ((unsigned int)stack) + (64);
    r5 = ((unsigned int)stack) + (80);
    r10 = r4;
    *(__vector4 *)(r8) = v1;
    *(__vector4 *)(r7) = v2;
    *(__vector4 *)(r5) = v3;
L_82A071F8:
    f0 = (double)(*(const float *)((stack + (60))));
L_82A07208:
    f0 = (double)(*(const float *)((stack + (76))));
L_82A07218:
    f0 = (double)(*(const float *)((stack + (92))));
L_82A07228:
    v62 = __vsubfp(v4, v5);
    v61 = __vaddfp(v2, v3);
    v60 = __vspltisw(0x1);
    v63 = __vspltisw(0x0);
    v59 = __vspltisw(-0x1);
    v0 = __vcfsx(v60, 0x1);
    v58 = __lvlx((const void *)(r8), (int)(0));
    v56 = __vspltw(v58, 0x0);
    v55 = __vmsum3fp(v62, v62);
    v54 = __vmulfp(v61, v56);
    v53 = __vsubfp(v54, v1);
    v13 = __vrsqrtefp(v55);
    v9 = v55;
    v12 = __vmulfp(v55, v0);
    v6 = __vcmpeqfp(v55, v63);
    v52 = __vmsum3fp(v53, v53);
    v11 = __vmulfp(v13, v13);
    v10 = __vnmsubfp(v12, v11, v0);
    v12 = __vrsqrtefp(v52);
    v8 = v52;
    v11 = __vmulfp(v52, v0);
    v3 = __vcmpeqfp(v52, v63);
    v10 = __vmaddfp(v13, v10, v13);
    v13 = __vmulfp(v12, v12);
    v10 = __vmulfp(v62, v10);
    v7 = __vnmsubfp(v11, v13, v0);
    v13 = __vsel(v10, v9, v6);
    v12 = __vmaddfp(v12, v7, v12);
    v51 = v13;
    v50 = __vmsum3fp(v5, v51);
    v13 = __vmulfp(v53, v12);
    v62 = __vxor(v50, v57);
    v7 = __vsel(v13, v8, v3);
    v62 = __vrlimi(v62, v51, 0xe, 0);
    ctr = r6;
L_82A072D0:
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    if (((f0) <= (f10))) goto L_82A07420;
    v49 = *(const __vector4 *)(r10);
    r8 = ((unsigned int)stack) + (-64);
    v48 = __vsubfp(v49, v1);
    r9 = ((unsigned int)stack) + (-32);
    f11 = (double)(*(const float *)((r11)));
    r7 = ((unsigned int)stack) + (-48);
    *(__vector4 *)(r8) = v62;
    f0 = (double)(*(const float *)((stack + (-60))));
    f12 = (double)(*(const float *)((stack + (-56))));
    f13 = (double)(*(const float *)((stack + (-64))));
    f6 = (double)(float)(f13 * f13);
    v47 = __vmsum3fp(v48, v48);
    f7 = (double)(float)(f0 * f0);
    f5 = (double)(float)(f12 * f12);
    f8 = (double)(*(const float *)((stack + (-52))));
    f4 = (double)(float)(f7 + f6);
    v13 = __vrsqrtefp(v47);
    v12 = v47;
    v11 = __vmulfp(v47, v0);
    v9 = __vcmpeqfp(v47, v63);
    f3 = (double)(float)(f4 + f5);
    v10 = __vmulfp(v13, v13);
    v8 = __vnmsubfp(v11, v10, v0);
    v13 = __vmaddfp(v13, v8, v13);
    v13 = __vmulfp(v48, v13);
    v11 = __vsel(v13, v12, v9);
    v46 = __vmsum3fp(v11, v7);
    *(__vector4 *)(r9) = v46;
    f7 = (double)(*(const float *)((stack + (-32))));
    f6 = (f7 < 0.0 ? -f7 : f7);
    f5 = ((double)(float)(f6));
    f4 = (double)(float)(f9 - f5);
    f11 = (double)(float)(f4 * f11);
    *(float *)((r11)) = (float)(f11);
    v45 = *(const __vector4 *)(r10);
    *(__vector4 *)(r7) = v45;
    f3 = (double)(*(const float *)((stack + (-44))));
    f7 = (double)(*(const float *)((stack + (-48))));
    f6 = (double)(float)(f3 * f0);
    f5 = (double)(float)(f7 * f13);
    f4 = (double)(*(const float *)((stack + (-40))));
    f3 = (double)(float)(f4 * f12);
    f0 = (double)(float)(f6 + f5);
    f13 = (double)(float)(f0 + f3);
    f12 = (double)(float)(f13 + f8);
    f0 = (double)(float)(f12 / f2);
    if (((f0) <= (f10))) goto L_82A073C8;
    if (((f1) == (f10))) goto L_82A073C8;
    if (((f0) <= (f1))) goto L_82A073B8;
    f0 = f10;
    goto L_82A073C0;
L_82A073B8:
    f0 = (double)(float)(f1 - f0);
    f0 = (double)(float)(f0 / f1);
L_82A073C0:
    f0 = (double)(float)(f11 * f0);
    *(float *)((r11)) = (float)(f0);
L_82A073C8:
    v44 = *(const __vector4 *)(r10);
    r9 = ((unsigned int)stack) + (-16);
    v43 = __vsubfp(v44, v4);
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
    *(__vector4 *)(r9) = v11;
    f0 = (double)(*(const float *)((stack + (-16))));
    if (((f0) >= (f1))) goto L_82A07420;
    f0 = (double)(float)(f0 / f1);
    f13 = (double)(*(const float *)((r11)));
    f12 = (double)(float)(f0 * f0);
    f11 = (double)(float)(f12 * f13);
    *(float *)((r11)) = (float)(f11);
L_82A07420:
    r10 = r10 + (16);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82A072D0;
    return;
}
