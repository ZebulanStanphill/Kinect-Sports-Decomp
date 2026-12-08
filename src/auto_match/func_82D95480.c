#include "xdk/vectorintrinsics.h"

__vector4 fn_82D95480(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f1 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v0 = *(const __vector4 *)(r7);
    r11 = r3 + (448);
    v12 = *(const __vector4 *)(r6);
    r10 = r4 + (448);
    v13 = *(const __vector4 *)(r5);
    v10 = __vsubfp(v0, v12);
    v11 = __vsubfp(v0, v13);
    r9 = 432;
    r8 = 16;
    v9 = *(const __vector4 *)(r11);
    r6 = ((unsigned int)stack) + (-16);
    v8 = *(const __vector4 *)(r10);
    v7 = __vpermwi(v9, 135);
    v6 = __vpermwi(v8, 135);
    v5 = __vpermwi(v8, 99);
    v4 = *(const __vector4 *)(((const char *)(r4) + (432)));
    v3 = __vpermwi(v9, 99);
    v2 = *(const __vector4 *)(((const char *)(r3) + (432)));
    v1 = *(const __vector4 *)(((const char *)(r7) + (16)));
    v30 = __vpermwi(v10, 99);
    v31 = __vpermwi(v11, 99);
    v29 = __vpermwi(v10, 135);
    v28 = __vpermwi(v11, 135);
    v26 = __vmulfp(v6, v30);
    v27 = __vmulfp(v7, v31);
    v25 = __vmulfp(v5, v29);
    v24 = __vmulfp(v3, v28);
    v23 = __vsubfp(v25, v26);
    v22 = __vsubfp(v24, v27);
    v21 = __vaddfp(v23, v4);
    v20 = __vaddfp(v22, v2);
    v19 = __vsubfp(v20, v21);
    v18 = __vmsum3fp(v19, v1);
    __stvewx(v18, (void *)(r6), (int)(0));
    f1 = (double)(*(const float *)((stack + (-16))));
    return v1;
}
