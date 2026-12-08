#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_82132D10[];

__vector4 fn_8309FB50(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v30, v31;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (48))));
    v8 = *(const __vector4 *)(r3);
    v7 = __vspltw(v8, 0x0);
    r7 = 16;
    r11 = r9 + (80);
    v11 = __vspltw(v8, 0x1);
    r10 = r4;
    v9 = __vspltw(v8, 0x2);
    r4 = 32;
    r3 = (unsigned int)&lbl_8209AB20;
    r31 = r5;
    v6 = *(const __vector4 *)(r11);
    r3 = (unsigned int)&lbl_8209AB20;
    v12 = __vmulfp(v6, v7);
    v13 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v10 = *(const __vector4 *)(((const char *)(r11) + (32)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (52))));
    r5 = 48;
    r10 = r8 + (80);
    v0 = *(const __vector4 *)(r3);
    r11 = (unsigned int)&lbl_82132D10;
    v5 = __vxor(v8, v0);
    r30 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)&lbl_82132D10;
    v4 = __vspltw(v5, 0x0);
    v8 = __vspltw(v5, 0x1);
    v0 = __vspltw(v5, 0x2);
    v13 = __vmaddfp(v13, v11, v12);
    v13 = __vmaddfp(v10, v9, v13);
    *(__vector4 *)(r31) = v13;
    v13 = *(const __vector4 *)(((const char *)(r10) + (16)));
    v11 = *(const __vector4 *)(((const char *)(r10) + (32)));
    v3 = *(const __vector4 *)(r10);
    v12 = __vmulfp(v3, v4);
    v13 = __vmaddfp(v13, v8, v12);
    v2 = *(const __vector4 *)(r31);
    v0 = __vmaddfp(v11, v0, v13);
    *(__vector4 *)(((const char *)(r31) + (16))) = v0;
    v1 = __vmulfp(v0, v0);
    v13 = *(const __vector4 *)(((const char *)(r9) + (48)));
    v0 = *(const __vector4 *)(r3);
    v31 = *(const __vector4 *)(((const char *)(r8) + (48)));
    v12 = __vmulfp(v1, v31);
    v11 = __vmulfp(v2, v2);
    v13 = __vmaddfp(v11, v13, v12);
    v30 = __vmsum3fp(v13, v0);
    __stvewx(v30, (void *)(r30), (int)(0));
    f13 = (double)(*(const float *)((stack + (-48))));
    f12 = (double)(float)(f13 + f0);
    f11 = (double)(float)(f0 / f12);
    *(float *)(((char *)(r31) + (12))) = (float)(f11);
    *(float *)((r6)) = (float)(f11);
    return v1;
}
