#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82187980[];
extern unsigned int lbl_82187984[];

__vector4 fn_8308A770(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = 32;
    v0 = *(const __vector4 *)(r4);
    r10 = 48;
    r8 = ((unsigned int)stack) + (-64);
    r30 = ((unsigned int)stack) + (-64);
    r29 = ((unsigned int)stack) + (-64);
    v13 = *(const __vector4 *)(((const char *)(r3) + (32)));
    r11 = 112;
    v12 = *(const __vector4 *)(((const char *)(r3) + (48)));
    v13 = __vsubfp(v12, v13);
    r10 = 128;
    r28 = (unsigned int)&lbl_82187984;
    *(__vector4 *)(((const char *)(r3) + (112))) = v0;
    r9 = r3 + (64);
    r7 = 144;
    v11 = *(const __vector4 *)(r5);
    r5 = (unsigned int)&lbl_82187984;
    *(__vector4 *)(((const char *)(r3) + (128))) = v11;
    r10 = (unsigned int)&lbl_82187980;
    *(__vector4 *)(r8) = v13;
    r11 = r3 + (80);
    f13 = (double)(*(const float *)((stack + (-60))));
    r8 = (unsigned int)&lbl_82187980;
    f12 = (double)(*(const float *)((stack + (-56))));
    r10 = r3 + (96);
    f11 = (double)(*(const float *)((stack + (-64))));
    v0 = *(const __vector4 *)(r29);
    v10 = *(const __vector4 *)(r6);
    *(__vector4 *)(((const char *)(r3) + (144))) = v10;
    f10 = (double)(float)(f0 / f11);
    *(float *)((stack + (-64))) = (float)(f10);
    f9 = (double)(float)(f0 / f13);
    *(float *)((stack + (-60))) = (float)(f9);
    f8 = (double)(float)(f0 / f12);
    *(float *)((stack + (-52))) = (float)(f0);
    v9 = __vxor(v0, v0);
    *(float *)((stack + (-56))) = (float)(f8);
    v8 = *(const __vector4 *)(r30);
    v0 = *(const __vector4 *)(r4);
    *(__vector4 *)(r9) = v0;
    v7 = __lvlx((const void *)(r5), (int)(0));
    v12 = __vspltw(v7, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(r11) = v0;
    v6 = __lvlx((const void *)(r8), (int)(0));
    v5 = __vspltw(v6, 0x0);
    v4 = __vmulfp(v8, v5);
    v3 = v4;
    *(__vector4 *)(r10) = v4;
    v3 = __vrlimi(v3, v9, 0x1, 0);
    *(__vector4 *)(r10) = v3;
    v2 = *(const __vector4 *)(r9);
    v2 = __vrlimi(v2, v9, 0x1, 0);
    *(__vector4 *)(r9) = v2;
    v1 = *(const __vector4 *)(r11);
    v1 = __vrlimi(v1, v9, 0x1, 0);
    *(__vector4 *)(r11) = v1;
    return v1;
}
