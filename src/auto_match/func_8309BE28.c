#include "xdk/vectorintrinsics.h"

__vector4 fn_8309BE28(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r9 = 16;
    v0 = *(const __vector4 *)(r3);
    *(__vector4 *)(r4) = v0;
    r8 = 48;
    r11 = r4 + (16);
    r7 = 64;
    r10 = r5 + (16);
    v13 = *(const __vector4 *)(((const char *)(r3) + (16)));
    r6 = 96;
    *(__vector4 *)(r5) = v13;
    r9 = r4 + (32);
    v12 = *(const __vector4 *)(((const char *)(r3) + (48)));
    r31 = 112;
    *(__vector4 *)(r11) = v12;
    r8 = r5 + (32);
    v11 = *(const __vector4 *)(((const char *)(r3) + (64)));
    r7 = 144;
    *(__vector4 *)(r10) = v11;
    r30 = 160;
    v10 = *(const __vector4 *)(((const char *)(r3) + (96)));
    *(__vector4 *)(r9) = v10;
    v9 = *(const __vector4 *)(((const char *)(r3) + (112)));
    *(__vector4 *)(r8) = v9;
    v8 = *(const __vector4 *)(r4);
    v7 = *(const __vector4 *)(r11);
    v6 = *(const __vector4 *)(r9);
    v5 = *(const __vector4 *)(((const char *)(r3) + (144)));
    v4 = __vmrghw(v7, v5);
    v3 = __vmrghw(v8, v6);
    v2 = *(const __vector4 *)(((const char *)(r3) + (160)));
    v1 = __vmrglw(v7, v5);
    v31 = __vmrglw(v8, v6);
    v30 = __vmrghw(v3, v4);
    v29 = __vmrglw(v3, v4);
    v28 = __vmrghw(v31, v1);
    *(__vector4 *)(r4) = v30;
    *(__vector4 *)(r11) = v29;
    *(__vector4 *)(r9) = v28;
    v26 = *(const __vector4 *)(r5);
    v25 = *(const __vector4 *)(r8);
    v27 = *(const __vector4 *)(r10);
    v23 = __vmrghw(v27, v2);
    v24 = __vmrghw(v26, v25);
    v22 = __vmrglw(v27, v2);
    v21 = __vmrglw(v26, v25);
    v20 = __vmrghw(v24, v23);
    v19 = __vmrglw(v24, v23);
    v18 = __vmrghw(v21, v22);
    *(__vector4 *)(r5) = v20;
    *(__vector4 *)(r10) = v19;
    *(__vector4 *)(r8) = v18;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return v1;
}
