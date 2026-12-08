#include "xdk/vectorintrinsics.h"

__vector4 fn_82D52620(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    r11 = 16;
    v0 = *(const __vector4 *)(r3);
    r10 = 32;
    v13 = *(const __vector4 *)(r4);
    v12 = __vspltw(v0, 0x1);
    v11 = *(const __vector4 *)(r5);
    v10 = __vspltw(v0, 0x2);
    r9 = ((unsigned int)stack) + (-16);
    v9 = __vspltw(v13, 0x1);
    v8 = *(const __vector4 *)(r6);
    v7 = __vspltw(v13, 0x2);
    v6 = *(const __vector4 *)(((const char *)(r5) + (16)));
    v5 = *(const __vector4 *)(((const char *)(r5) + (32)));
    v4 = __vsubfp(v12, v6);
    v3 = __vsubfp(v10, v5);
    v2 = __vspltw(v0, 0x0);
    v1 = __vsubfp(v9, v6);
    v31 = __vspltw(v13, 0x0);
    v30 = __vsubfp(v7, v5);
    v0 = *(const __vector4 *)(r9);
    v10 = __vxor(v0, v0);
    v0 = __vspltw(v8, 0x0);
    v29 = __vsubfp(v2, v11);
    v13 = __vspltw(v8, 0x1);
    v28 = __vsubfp(v31, v11);
    v12 = __vspltw(v8, 0x2);
    v27 = __vmulfp(v3, v1);
    v26 = __vmulfp(v4, v30);
    v25 = __vmulfp(v29, v30);
    v24 = __vmulfp(v3, v28);
    v23 = __vmulfp(v4, v28);
    v22 = __vmulfp(v29, v1);
    v11 = __vsubfp(v26, v27);
    v9 = __vsubfp(v24, v25);
    v8 = __vsubfp(v22, v23);
    v0 = __vmaddfp(v11, v0, v10);
    v0 = __vmaddfp(v9, v13, v0);
    v0 = __vmaddfp(v8, v12, v0);
    *(__vector4 *)(r7) = v0;
    return v1;
}
