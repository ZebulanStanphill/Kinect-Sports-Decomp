#include "xdk/vectorintrinsics.h"

__vector4 fn_8309CB70(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v24, v25, v26, v27, v28, v29, v30, v31;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    v0 = *(const __vector4 *)(r4);
    v11 = *(const __vector4 *)(r10);
    r31 = 16;
    v13 = *(const __vector4 *)(r6);
    r4 = 32;
    v12 = *(const __vector4 *)(r8);
    v8 = __vmrghw(v13, v11);
    v9 = *(const __vector4 *)(r5);
    v10 = __vmrghw(v0, v12);
    v3 = *(const __vector4 *)(r11);
    v6 = __vmrglw(v13, v11);
    v7 = *(const __vector4 *)(r7);
    v4 = __vmrglw(v0, v12);
    v5 = *(const __vector4 *)(r9);
    v1 = __vmrghw(v7, v3);
    v2 = __vmrghw(v9, v5);
    r11 = r3 + (48);
    v31 = __vmrglw(v7, v3);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    v30 = __vmrglw(v9, v5);
    v29 = __vmrghw(v10, v8);
    v28 = __vmrglw(v10, v8);
    v27 = __vmrghw(v4, v6);
    v26 = __vmrghw(v2, v1);
    v25 = __vmrglw(v2, v1);
    v24 = __vmrghw(v30, v31);
    *(__vector4 *)(r3) = v29;
    *(__vector4 *)(((const char *)(r3) + (16))) = v28;
    *(__vector4 *)(((const char *)(r3) + (32))) = v27;
    *(__vector4 *)(r11) = v26;
    *(__vector4 *)(((const char *)(r11) + (16))) = v25;
    *(__vector4 *)(((const char *)(r11) + (32))) = v24;
    *(unsigned int *)(((char *)(r3) + (96))) = (unsigned int)(r10);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return v1;
}
