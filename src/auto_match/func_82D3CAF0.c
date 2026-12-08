#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_821CA820[];

__vector4 fn_82D3CAF0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v24, v25, v26, v27, v28, v29, v30, v31;

    r11 = r3 + (32);
    v11 = *(const __vector4 *)(r4);
    r10 = 16;
    f0 = (double)(*(const float *)(((char *)(r3) + (16))));
    r9 = (unsigned int)&lbl_821CA820;
    f13 = (double)(float)(f0 + f1);
    r8 = ((unsigned int)stack) + (-16);
    *(float *)((stack + (-16))) = (float)(f13);
    r7 = (unsigned int)&lbl_821CA820;
    v0 = *(const __vector4 *)(r11);
    r11 = 32;
    v13 = __vspltw(v0, 0x2);
    v9 = *(const __vector4 *)(((const char *)(r4) + (16)));
    v12 = __vspltw(v0, 0x1);
    r5 = (unsigned int)&lbl_8209AB20;
    v10 = __vspltw(v0, 0x0);
    v4 = *(const __vector4 *)(r8);
    v0 = *(const __vector4 *)(r7);
    v3 = __vspltw(v4, 0x0);
    v8 = *(const __vector4 *)(((const char *)(r4) + (32)));
    v7 = __vmulfp(v12, v9);
    v6 = __vmulfp(v13, v8);
    r11 = (unsigned int)&lbl_8209AB20;
    v5 = __vmulfp(v10, v11);
    r3 = 48;
    v13 = *(const __vector4 *)(r11);
    v29 = *(const __vector4 *)(((const char *)(r4) + (48)));
    v1 = __vand(v7, v0);
    v2 = __vand(v6, v0);
    v31 = __vand(v5, v0);
    v30 = __vaddfp(v2, v3);
    v28 = __vaddfp(v31, v1);
    v27 = __vaddfp(v28, v30);
    v26 = __vxor(v27, v13);
    v25 = __vaddfp(v27, v29);
    v24 = __vaddfp(v26, v29);
    *(__vector4 *)(((const char *)(r6) + (16))) = v25;
    *(__vector4 *)(r6) = v24;
    return v1;
}
