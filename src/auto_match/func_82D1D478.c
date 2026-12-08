#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82134800[];
extern unsigned int lbl_821384E0[];

void fn_82D1D478(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r9 = ((unsigned int)stack) + (-16);
    v0 = *(const __vector4 *)(r4);
    r11 = (unsigned int)&lbl_82134800;
    v7 = __vspltw(v0, 0x0);
    v6 = __vspltw(v0, 0x1);
    v5 = __vspltw(v0, 0x2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (unsigned int)&lbl_82134800;
    v0 = *(const __vector4 *)(r9);
    r4 = ((unsigned int)stack) + (-16);
    r3 = ((unsigned int)stack) + (-32);
    v13 = __vxor(v0, v0);
    r10 = (r10 << 2);
    v12 = *(const __vector4 *)(r8);
    r11 = r7;
    *(__vector4 *)(r4) = v13;
    *(__vector4 *)(r3) = v12;
    v10 = *(const __vector4 *)(r9);
    if (((int)(r10) <= (int)(0))) goto L_82D1D53C;
    r9 = r10 + (-1);
    r10 = 32;
    r8 = (r9 >> 2);
    r9 = 16;
    r8 = r8 + (1);
    ctr = r8;
    r8 = (unsigned int)&lbl_821384E0;
    r6 = (unsigned int)&lbl_821384E0;
    v4 = *(const __vector4 *)(r6);
L_82D1D4F8:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v11 = __vmulfp(v6, v0);
    v9 = *(const __vector4 *)(r11);
    v8 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    v0 = v10;
    v10 = __vaddfp(v10, v4);
    r11 = r11 + (48);
    v11 = __vmaddfp(v7, v9, v11);
    v11 = __vmaddfp(v5, v8, v11);
    v9 = __vcmpgtfp(v11, v12);
    v12 = __vsel(v12, v11, v9);
    v13 = __vsel(v13, v0, v9);
    if (--ctr != 0) goto L_82D1D4F8;
    r11 = ((unsigned int)stack) + (-16);
    r10 = ((unsigned int)stack) + (-32);
    *(__vector4 *)(r11) = v13;
    *(__vector4 *)(r10) = v12;
L_82D1D53C:
    f0 = (double)(*(const float *)((stack + (-28))));
    r10 = 0;
    f13 = (double)(*(const float *)((stack + (-32))));
    if (((f13) > (f0))) goto L_82D1D554;
    r10 = 1;
L_82D1D554:
    f0 = (double)(*(const float *)((stack + (-20))));
    r11 = 2;
    f13 = (double)(*(const float *)((stack + (-24))));
    if (((f13) > (f0))) goto L_82D1D56C;
    r11 = 3;
L_82D1D56C:
    r9 = (r10 << 2);
    r8 = ((unsigned int)stack) + (-32);
    r6 = (r11 << 2);
    r4 = ((unsigned int)stack) + (-32);
    f0 = (double)(*(const float *)(((const char *)(r9) + (int)(r8))));
    f13 = (double)(*(const float *)(((const char *)(r6) + (int)(r4))));
    if (((f0) <= (f13))) goto L_82D1D590;
    r11 = r10;
L_82D1D590:
    r11 = (r11 << 2);
    r9 = ((unsigned int)stack) + (-16);
    r8 = ((unsigned int)stack) + (-16);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    *(float *)((stack + (-4))) = (float)(f0);
    *(double *)((stack + (-32))) = (double)(f12);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (-28))));
    r10 = (((r6 << 31) | (r6 >> 1)) & 0x7FFFFFFEu);
    r9 = (r6 >> 2);
    r11 = (r6 & 0x3u);
    r4 = r9 + r10;
    r9 = r11 + (8);
    r10 = (r4 << 4);
    r3 = r11 + (4);
    r11 = r10 + r7;
    r10 = (r9 << 2);
    r4 = ((r6 << 2) & 0x0000000Cu);
    r3 = (r3 << 2);
    r9 = r6 | 0x3F000000u;
    f9 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f11 = (double)(*(const float *)(((const char *)(r4) + (int)(r11))));
    f10 = (double)(*(const float *)(((const char *)(r3) + (int)(r11))));
    *(float *)((stack + (-16))) = (float)(f11);
    *(float *)((stack + (-12))) = (float)(f10);
    *(float *)((stack + (-8))) = (float)(f9);
    v0 = *(const __vector4 *)(r8);
    *(__vector4 *)(r5) = v0;
    *(unsigned int *)(((char *)(r5) + (12))) = (unsigned int)(r9);
    return;
}
