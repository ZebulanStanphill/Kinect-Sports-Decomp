#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D00[];

__vector4 fn_82D50D78(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v26, v27, v28, v29, v30, v31;
    unsigned int ctr = 0;

    r31 = r3 + (48);
    v0 = *(const __vector4 *)(r4);
    r29 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r30 = 32;
    r11 = (unsigned int)&lbl_82132D00;
    r10 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r31);
    r9 = (unsigned int)&lbl_82132D00;
    v12 = *(const __vector4 *)(((const char *)(r31) + (16)));
    v11 = __vmsum3fp(v13, v0);
    v10 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v9 = __vmsum3fp(v12, v0);
    v8 = __vmsum3fp(v10, v0);
    r28 = r4;
    r4 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r9);
    v7 = __vmrghw(v9, v0);
    v6 = __vmrghw(v11, v8);
    v5 = __vmrghw(v6, v7);
    *(__vector4 *)(r10) = v5;
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
    r6 = ((unsigned int)stack) + (84);
    r5 = ((unsigned int)stack) + (96);
    *(float *)((stack + (84))) = (float)(f1);
    v2 = __lvlx((const void *)(r6), (int)(0));
    v1 = __vspltw(v2, 0x0);
    v31 = *(const __vector4 *)(r5);
    r4 = 48;
    v30 = __vmulfp(v31, v1);
    v4 = *(const __vector4 *)(r31);
    v13 = *(const __vector4 *)(((const char *)(r31) + (int)(r29)));
    r3 = ((unsigned int)stack) + (80);
    v10 = *(const __vector4 *)(((const char *)(r31) + (int)(r30)));
    v3 = *(const __vector4 *)(r28);
    v29 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v28 = __vspltw(v30, 0x0);
    v11 = __vspltw(v30, 0x1);
    v0 = __vspltw(v30, 0x2);
    v12 = __vmulfp(v4, v28);
    v13 = __vmaddfp(v13, v11, v12);
    v0 = __vmaddfp(v10, v0, v13);
    v27 = __vaddfp(v0, v29);
    v26 = __vmsum3fp(v27, v3);
    __stvewx(v26, (void *)(r3), (int)(0));
    f1 = (double)(*(const float *)((stack + (80))));
    return v1;
}
