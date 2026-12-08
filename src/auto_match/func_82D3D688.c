#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D00[];

__vector4 fn_82D3D688(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r31 = r3 + (32);
    v0 = *(const __vector4 *)(r4);
    r29 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r30 = 32;
    r11 = (unsigned int)&lbl_82132D00;
    r10 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(r31);
    r9 = (unsigned int)&lbl_82132D00;
    v12 = *(const __vector4 *)(((const char *)(r31) + (16)));
    v11 = __vmsum3fp(v13, v0);
    v10 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v9 = __vmsum3fp(v12, v0);
    v8 = __vmsum3fp(v10, v0);
    r28 = r5;
    r5 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r9);
    r4 = ((unsigned int)stack) + (80);
    v7 = __vmrghw(v9, v0);
    v6 = __vmrghw(v11, v8);
    v5 = __vmrghw(v6, v7);
    *(__vector4 *)(r10) = v5;
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (56))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
    r6 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r6);
    r5 = 48;
    v4 = __vspltw(v0, 0x0);
    v3 = *(const __vector4 *)(r31);
    v10 = __vspltw(v0, 0x1);
    v12 = *(const __vector4 *)(((const char *)(r31) + (int)(r29)));
    v13 = __vspltw(v0, 0x2);
    v9 = *(const __vector4 *)(((const char *)(r31) + (int)(r30)));
    v11 = __vmulfp(v3, v4);
    v2 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v12 = __vmaddfp(v12, v10, v11);
    v13 = __vmaddfp(v9, v13, v12);
    v1 = __vaddfp(v13, v2);
    v1 = __vrlimi(v1, v0, 0x1, 0);
    *(__vector4 *)(r28) = v1;
    return v1;
}
