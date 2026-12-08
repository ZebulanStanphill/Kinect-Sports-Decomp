#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_82132D00[];

__vector4 fn_82DDC940(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v27, v28, v29, v30, v31;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    r29 = r5 + (16);
    r30 = r5;
    r5 = r29;
    r25 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)&lbl_8209AB20;
    v13 = *(const __vector4 *)(r25);
    r28 = r31 + (16);
    v9 = *(const __vector4 *)(r31);
    r8 = (unsigned int)&lbl_8209AB20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r27 = r31 + (32);
    r7 = (unsigned int)&lbl_82132D00;
    r6 = ((unsigned int)stack) + (80);
    v11 = *(const __vector4 *)(r28);
    r3 = (unsigned int)&lbl_82132D00;
    v0 = *(const __vector4 *)(r8);
    r26 = r30 + (32);
    v12 = __vxor(v13, v0);
    v10 = *(const __vector4 *)(r27);
    r4 = ((unsigned int)stack) + (80);
    r5 = r26;
    v8 = __vmsum3fp(v11, v12);
    v7 = __vmsum3fp(v10, v12);
    v6 = __vmsum3fp(v9, v12);
    v0 = *(const __vector4 *)(r3);
    r3 = r11;
    v5 = __vmrghw(v8, v0);
    v4 = __vmrghw(v6, v7);
    v3 = __vmrghw(v4, v5);
    *(__vector4 *)(r6) = v3;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    v2 = *(const __vector4 *)(r26);
    r8 = 48;
    v1 = __vspltw(v2, 0x0);
    v31 = *(const __vector4 *)(r31);
    v12 = __vspltw(v2, 0x1);
    v0 = *(const __vector4 *)(r28);
    v10 = __vspltw(v2, 0x2);
    v11 = *(const __vector4 *)(r27);
    v29 = *(const __vector4 *)(r29);
    v13 = __vmulfp(v31, v1);
    v30 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v0 = __vmaddfp(v0, v12, v13);
    v0 = __vmaddfp(v11, v10, v0);
    v28 = __vaddfp(v0, v30);
    v27 = __vsubfp(v29, v28);
    *(__vector4 *)(r30) = v27;
    return v1;
}
