#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_821CA820[];

__vector4 fn_82D511F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v24, v25, v26, v27, v28, v29, v30, v31;
    unsigned int ctr = 0;

    r11 = 32;
    v0 = *(const __vector4 *)(r5);
    r10 = 16;
    v13 = __vspltw(v0, 0x2);
    v12 = __vspltw(v0, 0x1);
    v11 = *(const __vector4 *)(r4);
    v10 = __vspltw(v0, 0x0);
    r9 = (unsigned int)&lbl_821CA820;
    r8 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f1);
    v9 = *(const __vector4 *)(((const char *)(r4) + (32)));
    r5 = (unsigned int)&lbl_821CA820;
    v8 = *(const __vector4 *)(((const char *)(r4) + (16)));
    v7 = __vmulfp(v13, v9);
    v6 = __vmulfp(v12, v8);
    r11 = (unsigned int)&lbl_8209AB20;
    v5 = __vmulfp(v10, v11);
    r10 = 48;
    v4 = *(const __vector4 *)(r8);
    v3 = __vspltw(v4, 0x0);
    v0 = *(const __vector4 *)(r5);
    r9 = (unsigned int)&lbl_8209AB20;
    v1 = __vand(v7, v0);
    v2 = *(const __vector4 *)(((const char *)(r4) + (48)));
    v31 = __vand(v6, v0);
    r8 = ((unsigned int)stack) + (96);
    v30 = __vand(v5, v0);
    r11 = ((unsigned int)stack) + (80);
    r6 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = r7;
    v29 = __vaddfp(v1, v3);
    v13 = *(const __vector4 *)(r9);
    r4 = ((unsigned int)stack) + (80);
    v28 = __vaddfp(v30, v31);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (48))));
    ctr = r6;
    v27 = __vaddfp(v28, v29);
    v26 = __vxor(v27, v13);
    v25 = __vaddfp(v27, v2);
    v24 = __vaddfp(v26, v2);
    *(__vector4 *)(r8) = v25;
    *(__vector4 *)(r11) = v24;
    r3 = ((unsigned int (*)())ctr)();
    return v1;
}
