#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];

__vector4 fn_82DA0EF8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31;

    v0 = *(const __vector4 *)(r4);
    r11 = ((unsigned int)stack) + (-16);
    v13 = *(const __vector4 *)(r3);
    v12 = __vpermwi(v0, 99);
    v10 = __vpermwi(v0, 135);
    v11 = __vpermwi(v13, 135);
    v9 = __vpermwi(v13, 99);
    v8 = __vmulfp(v11, v12);
    v7 = __vmulfp(v9, v10);
    v6 = __vsubfp(v7, v8);
    *(__vector4 *)(r5) = v6;
    v12 = v6;
    v13 = *(const __vector4 *)(r3);
    v5 = *(const __vector4 *)(r4);
    v0 = __vspltw(v5, 0x3);
    v0 = __vmaddfp(v13, v0, v12);
    *(__vector4 *)(r5) = v0;
    v12 = v0;
    v0 = *(const __vector4 *)(r4);
    v4 = *(const __vector4 *)(r3);
    v13 = __vspltw(v4, 0x3);
    v12 = __vnmsubfp(v0, v13, v12);
    v3 = __vaddfp(v12, v12);
    *(__vector4 *)(r5) = v3;
    v2 = *(const __vector4 *)(r3);
    v1 = *(const __vector4 *)(r4);
    v31 = __vmsum4fp(v1, v2);
    __stvewx(v31, (void *)(r11), (int)(0));
    f13 = (double)(*(const float *)((stack + (-16))));
    r11 = (unsigned int)&lbl_8209AB20;
    v13 = *(const __vector4 *)(r5);
    r10 = (unsigned int)&lbl_8209AB20;
    v0 = *(const __vector4 *)(r10);
    v12 = __vxor(v13, v0);
    *(__vector4 *)(r5) = v12;
    return v1;
}
