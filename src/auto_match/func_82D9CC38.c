#include "xdk/vectorintrinsics.h"

__vector4 fn_82D9CC38(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v30, v31;

    r11 = 96;
    v0 = *(const __vector4 *)(r4);
    v13 = *(const __vector4 *)(r5);
    r10 = 208;
    v12 = __vpermwi(v13, 135);
    r9 = 224;
    v11 = __vpermwi(v13, 99);
    r8 = ((unsigned int)stack) + (-16);
    v10 = *(const __vector4 *)(((const char *)(r3) + (96)));
    v9 = __vsubfp(v0, v10);
    v8 = *(const __vector4 *)(((const char *)(r3) + (208)));
    v7 = *(const __vector4 *)(((const char *)(r3) + (224)));
    v6 = __vmsum3fp(v8, v13);
    v5 = __vpermwi(v9, 99);
    v4 = __vpermwi(v9, 135);
    v3 = __vmulfp(v12, v5);
    v2 = __vmulfp(v11, v4);
    v1 = __vsubfp(v2, v3);
    v31 = __vmsum3fp(v1, v7);
    v30 = __vaddfp(v31, v6);
    __stvewx(v30, (void *)(r8), (int)(0));
    f0 = (double)(*(const float *)((stack + (-16))));
    *(float *)((r6)) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r3) + (204))));
    *(float *)((r7)) = (float)(f13);
    return v1;
}
