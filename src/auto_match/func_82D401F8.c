#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_821CA820[];

__vector4 fn_82D401F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v9 = *(const __vector4 *)(r5);
    r11 = 16;
    v8 = __vspltw(v9, 0x0);
    r10 = 32;
    v7 = *(const __vector4 *)(r4);
    r9 = (unsigned int)&lbl_821CA820;
    v6 = *(const __vector4 *)(r3);
    v5 = __vspltw(v7, 0x2);
    v4 = __vspltw(v7, 0x1);
    r8 = (unsigned int)&lbl_821CA820;
    v3 = __vspltw(v7, 0x0);
    v11 = __vmulfp(v6, v8);
    v13 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v10 = __vspltw(v9, 0x1);
    v12 = *(const __vector4 *)(((const char *)(r3) + (16)));
    v2 = __vmulfp(v5, v13);
    v1 = __vmulfp(v4, v12);
    r6 = ((unsigned int)stack) + (-16);
    v31 = __vmulfp(v3, v6);
    v0 = *(const __vector4 *)(r8);
    *(float *)((stack + (-16))) = (float)(f1);
    v9 = __vspltw(v9, 0x2);
    r5 = 48;
    r4 = (unsigned int)&lbl_8209AB20;
    v30 = *(const __vector4 *)(r6);
    v29 = __vspltw(v30, 0x0);
    v12 = __vmaddfp(v12, v10, v11);
    v28 = __vand(v2, v0);
    v27 = __vand(v1, v0);
    v26 = *(const __vector4 *)(((const char *)(r3) + (48)));
    v25 = __vand(v31, v0);
    r3 = (unsigned int)&lbl_8209AB20;
    v24 = __vaddfp(v28, v29);
    v23 = __vaddfp(v25, v27);
    v0 = *(const __vector4 *)(r3);
    v13 = __vmaddfp(v13, v9, v12);
    v22 = __vaddfp(v23, v24);
    v21 = __vaddfp(v13, v26);
    v20 = __vxor(v22, v0);
    v19 = __vaddfp(v20, v21);
    v18 = __vaddfp(v22, v21);
    *(__vector4 *)(r7) = v19;
    *(__vector4 *)(((const char *)(r7) + (16))) = v18;
    return v1;
}
