#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D00[];

__vector4 fn_82D9B870(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r10 = r3 + (192);
    r9 = r3 + (208);
    r31 = 96;
    r11 = r3 + (16);
    r6 = 32;
    v0 = *(const __vector4 *)(r10);
    r30 = (unsigned int)&lbl_82132D00;
    v12 = __vspltw(v0, 0x3);
    v13 = *(const __vector4 *)(r9);
    v0 = *(const __vector4 *)(r4);
    r30 = (unsigned int)&lbl_82132D00;
    r7 = 16;
    r8 = r3 + (224);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(r9) = v0;
    v13 = *(const __vector4 *)(r4);
    v12 = *(const __vector4 *)(((const char *)(r3) + (96)));
    v11 = *(const __vector4 *)(r5);
    v10 = __vsubfp(v11, v12);
    v7 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v8 = __vpermwi(v10, 135);
    v2 = *(const __vector4 *)(r11);
    v6 = __vpermwi(v13, 99);
    v5 = __vpermwi(v13, 135);
    v0 = *(const __vector4 *)(r30);
    v4 = __vpermwi(v10, 99);
    v3 = *(const __vector4 *)(r10);
    v9 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v12 = v9;
    v1 = __vmulfp(v8, v6);
    v31 = v2;
    v30 = __vmulfp(v4, v5);
    v13 = v7;
    v29 = *(const __vector4 *)(r8);
    v28 = __vsubfp(v30, v1);
    v27 = __vmsum3fp(v2, v28);
    v26 = __vmsum3fp(v7, v28);
    v25 = __vmsum3fp(v9, v28);
    v24 = __vmrghw(v27, v26);
    v23 = __vmrghw(v25, v0);
    v22 = __vmrghw(v24, v23);
    v21 = __vmulfp(v3, v22);
    v20 = __vspltw(v21, 0x0);
    v10 = __vspltw(v21, 0x1);
    v0 = __vspltw(v21, 0x2);
    v11 = __vmulfp(v31, v20);
    v12 = __vmaddfp(v12, v10, v11);
    v0 = __vmaddfp(v13, v0, v12);
    v19 = __vaddfp(v29, v0);
    *(__vector4 *)(r8) = v19;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return v1;
}
