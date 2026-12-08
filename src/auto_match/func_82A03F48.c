#include "xdk/vectorintrinsics.h"

extern int fn_82A03D08();
extern float lbl_8207F4EC;

void fn_82A03F48(unsigned int r3, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;

    v60 = __vsubfp(v3, v2);
    v58 = __vspltisw(0x1);
    v61 = __vspltisw(0x0);
    v62 = __vsubfp(v2, v1);
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)&lbl_8207F4EC;
    v0 = __vcfsx(v58, 0x1);
    r31 = r3;
    f0 = (double)(*(const float *)((&lbl_8207F4EC)));
    v59 = __vmsum3fp(v60, v60);
    v63 = __vmsum3fp(v62, v62);
    v13 = __vrsqrtefp(v59);
    v9 = v59;
    v11 = __vmulfp(v59, v0);
    v7 = __vcmpeqfp(v59, v61);
    v12 = __vrsqrtefp(v63);
    v10 = __vmulfp(v13, v13);
    v8 = __vnmsubfp(v11, v10, v0);
    v13 = __vmaddfp(v13, v8, v13);
    v13 = __vmulfp(v60, v13);
    v8 = __vsel(v13, v9, v7);
    v57 = __vmsum3fp(v8, v4);
    *(__vector4 *)(r11) = v57;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) >= (f0))) goto L_82A03FD8;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82A03D08(r3);
    v56 = *(const __vector4 *)(r3);
    r11 = r3;
    *(__vector4 *)(r31) = v56;
    goto L_82A04034;
L_82A03FD8:
    v10 = __vmulfp(v63, v0);
    v13 = v63;
    v11 = __vmulfp(v12, v12);
    r11 = ((unsigned int)stack) + (96);
    v9 = __vcmpeqfp(v63, v61);
    v0 = __vnmsubfp(v10, v11, v0);
    v0 = __vmaddfp(v12, v0, v12);
    v0 = __vmulfp(v62, v0);
    v12 = __vsel(v0, v13, v9);
    v55 = __vmsum3fp(v12, v8);
    *(__vector4 *)(r11) = v55;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) <= (f0))) goto L_82A04030;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82A03D08(r3);
    v54 = *(const __vector4 *)(r3);
    r11 = r3;
    *(__vector4 *)(r31) = v54;
    goto L_82A04034;
L_82A04030:
    *(__vector4 *)(r31) = v3;
L_82A04034:
    r3 = r31;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
