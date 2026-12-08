#include "xdk/vectorintrinsics.h"

extern float lbl_82196080;

void fn_8306EF40(double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v61, v62, v63;

    v63 = __vmsum3fp(v1, v1);
    v62 = __vspltisw(0x1);
    v61 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (-16);
    r10 = (unsigned int)&lbl_82196080;
    v10 = __vcfsx(v62, 0x1);
    f13 = (double)(*(const float *)((&lbl_82196080)));
    v0 = __vrsqrtefp(v63);
    v13 = v63;
    v12 = __vmulfp(v63, v10);
    v9 = __vcmpeqfp(v63, v61);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v63, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(r11) = v12;
    f0 = (double)(*(const float *)((stack + (-16))));
    r11 = ((unsigned int)stack) + (-16);
    f0 = (double)(float)(f1 / f0);
    *(float *)((stack + (-4))) = (float)(f0);
    *(float *)((stack + (-8))) = (float)(f0);
    *(float *)((stack + (-12))) = (float)(f0);
    *(float *)((stack + (-16))) = (float)(f0);
    v63 = *(const __vector4 *)(r11);
    v1 = __vmulfp(v1, v63);
    return;
}
