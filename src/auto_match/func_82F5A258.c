#include "xdk/vectorintrinsics.h"

extern float fn_82F534A0(__vector4, __vector4);
extern float fn_82F59EF8(__vector4);
extern __vector4 fn_82F5A178(__vector4, __vector4);

double fn_82F5A258(unsigned int r3, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31, v126, v127;

    *(double *)((stack + (-24))) = (double)(f31);
    v127 = v1;
    r31 = r3;
    v126 = v2;
    v1 = fn_82F5A178(v1, v2);
    v12 = __vmsum4fp(v1, v1);
    v0 = __vspltisw(-0x1);
    v9 = __vspltisw(0x0);
    *(__vector4 *)(r31) = v1;
    v13 = __vspltisw(-0x6);
    r11 = ((unsigned int)stack) + (80);
    v11 = __vspltisw(0xd);
    v7 = __vslw(v0, v0);
    v5 = __vpermwi(v127, 177);
    v31 = __vslw(v0, v0);
    v10 = __vupkd3d(v9, 0x4);
    v4 = __vpermwi(v127, 78);
    v6 = __vslw(v11, v13);
    v3 = __vpermwi(v127, 228);
    v2 = __vxor(v1, v7);
    v8 = __vspltw(v10, 0x3);
    v2 = __vrlimi(v2, v1, 0x1, 0);
    v0 = __vrefp(v12);
    v11 = v12;
    v7 = __vcmpgefp(v6, v12);
    v6 = __vnmsubfp(v12, v0, v8);
    v10 = v0;
    v0 = __vmaddfp(v0, v6, v0);
    v8 = __vnmsubfp(v11, v0, v8);
    v12 = __vcmpeqfp(v0, v0);
    v0 = __vmaddfp(v0, v8, v0);
    v13 = __vsel(v10, v0, v12);
    v0 = __vmulfp(v2, v13);
    v13 = __vsel(v0, v9, v7);
    v0 = __vxor(v13, v31);
    v12 = v0;
    v11 = v0;
    v10 = v0;
    v0 = __vrlimi(v0, v13, 0xb, 0);
    v12 = __vrlimi(v12, v13, 0x1, 0);
    v11 = __vrlimi(v11, v13, 0xd, 0);
    v10 = __vrlimi(v10, v13, 0x7, 0);
    v0 = __vmsum4fp(v0, v3);
    v13 = __vmsum4fp(v12, v127);
    v12 = __vmsum4fp(v11, v5);
    v11 = __vmsum4fp(v10, v4);
    v13 = __vmrghw(v12, v13);
    v0 = __vmrghw(v0, v11);
    v127 = __vmrghw(v0, v13);
    v1 = v127;
    *(__vector4 *)(r11) = v127;
    f1 = fn_82F59EF8(v1);
    v2 = v126;
    v1 = v127;
    f31 = f1;
    f1 = fn_82F534A0(v1, v2);
    f0 = (double)(*(const float *)((stack + (92))));
    f13 = (double)(float)(f1 * f0);
    if (((f13) >= (f0))) goto L_82F5A374;
    f31 = (-f31);
L_82F5A374:
    f1 = f31;
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
