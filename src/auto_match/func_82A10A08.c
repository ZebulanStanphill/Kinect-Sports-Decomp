#include "xdk/vectorintrinsics.h"

extern float lbl_820885A0;

void fn_82A10A08(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;

    v63 = *(const __vector4 *)(r3);
    r10 = ((unsigned int)stack) + (-16);
    v62 = v63;
    v61 = __vspltw(v63, 0x2);
    r8 = ((unsigned int)stack) + (-32);
    v60 = __vspltisw(0x0);
    r11 = 16;
    r7 = ((unsigned int)stack) + (-32);
    v59 = __vrfiz(v61);
    *(__vector4 *)(r10) = v1;
    v58 = __lvlx((const void *)(r9), (int)(0));
    v57 = __vspltw(v58, 0x0);
    v56 = __vsubfp(v61, v59);
    r5 = (unsigned int)&lbl_820885A0;
    v13 = v60;
    r9 = (unsigned int)&lbl_820885A0;
    r6 = ((unsigned int)stack) + (-32);
    r5 = ((unsigned int)stack) + (-32);
    v55 = __vmulfp(v56, v57);
    v62 = __vrlimi(v62, v55, 0x2, 0);
    v54 = v62;
    *(__vector4 *)(r3) = v62;
    v53 = __vspltw(v62, 0x3);
    __stvlx(v54, (void *)(r8), (int)(0));
    v52 = __vspltw(v54, 0x1);
    __stvrx(v54, (void *)(r7), (int)(16));
    v51 = __vspltw(v54, 0x0);
    f13 = (double)(*(const float *)((stack + (-16))));
    v12 = __vcmpeqfp(v53, v60);
    f12 = (double)(*(const float *)((stack + (-32))));
    f11 = (double)(*(const float *)((stack + (-28))));
    f0 = (double)(*(const float *)((stack + (-24))));
    *(float *)((stack + (-24))) = (float)(f0);
    f10 = (double)(float)(f0 * f13);
    f9 = (double)(float)(f12 - f10);
    *(float *)((stack + (-32))) = (float)(f9);
    f8 = (double)(float)(f10 + f11);
    *(float *)((stack + (-28))) = (float)(f8);
    v50 = __lvlx((const void *)(r10), (int)(0));
    v49 = __lvlx((const void *)(r9), (int)(0));
    v48 = __lvrx((const void *)(r11), (int)(r6));
    v47 = __lvlx((const void *)(r5), (int)(0));
    v46 = __vor(v47, v48);
    v45 = __vspltw(v46, 0x1);
    v44 = __vspltw(v46, 0x0);
    v43 = __vspltw(v49, 0x0);
    v42 = __vspltw(v50, 0x0);
    v41 = __vsubfp(v52, v45);
    v40 = __vsubfp(v44, v51);
    v39 = __vaddfp(v59, v42);
    v38 = __vmulfp(v40, v41);
    v37 = __vmulfp(v38, v43);
    v0 = __vmulfp(v39, v37);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r4) = v12;
    return;
}
