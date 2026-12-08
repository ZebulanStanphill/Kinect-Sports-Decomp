#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D00[];

__vector4 fn_82D9B9D0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r10 = 96;
    v0 = *(const __vector4 *)(r4);
    v13 = *(const __vector4 *)(r5);
    r9 = 208;
    v12 = __vpermwi(v13, 99);
    r8 = 224;
    v11 = __vpermwi(v13, 135);
    r5 = ((unsigned int)stack) + (-16);
    r11 = r3 + (16);
    v10 = *(const __vector4 *)(((const char *)(r3) + (96)));
    r10 = 32;
    v9 = __vsubfp(v0, v10);
    v8 = *(const __vector4 *)(((const char *)(r3) + (208)));
    v7 = *(const __vector4 *)(((const char *)(r3) + (224)));
    v6 = __vmsum3fp(v8, v13);
    r9 = (unsigned int)&lbl_82132D00;
    r8 = 192;
    r9 = (unsigned int)&lbl_82132D00;
    r4 = 16;
    r31 = ((unsigned int)stack) + (-16);
    v5 = __vpermwi(v9, 135);
    v4 = __vpermwi(v9, 99);
    v3 = __vmulfp(v5, v12);
    v2 = __vmulfp(v4, v11);
    v1 = __vsubfp(v2, v3);
    v31 = __vmsum3fp(v1, v7);
    v30 = __vaddfp(v31, v6);
    __stvewx(v30, (void *)(r5), (int)(0));
    f0 = (double)(*(const float *)((stack + (-16))));
    *(float *)((r6)) = (float)(f0);
    v28 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v26 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r9);
    v27 = *(const __vector4 *)(((const char *)(r3) + (192)));
    v29 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v23 = __vmsum3fp(v29, v1);
    v25 = __vmsum3fp(v26, v1);
    v21 = __vmrghw(v23, v0);
    v24 = __vmsum3fp(v28, v1);
    v22 = __vmrghw(v25, v24);
    v20 = __vmrghw(v22, v21);
    v19 = __vmulfp(v20, v27);
    v18 = __vmsum3fp(v20, v19);
    __stvewx(v18, (void *)(r31), (int)(0));
    f13 = (double)(*(const float *)(((char *)(r3) + (204))));
    f12 = (double)(*(const float *)((stack + (-16))));
    f11 = (double)(float)(f13 + f12);
    *(float *)((r7)) = (float)(f11);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return v1;
}
