#include "xdk/vectorintrinsics.h"

void fn_82F5C220(unsigned int r3, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;

    r11 = ((unsigned int)stack) + (-16);
    v13 = *(const __vector4 *)(r3);
    v12 = v3;
    *(__vector4 *)(r11) = v13;
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) > (f0))) goto L_82F5C24C;
    *(__vector4 *)(r3) = v1;
    return;
L_82F5C24C:
    v11 = __vspltisw(0x0);
    v0 = __vrefp(v12);
    v8 = __vsubfp(v13, v1);
    v13 = __vupkd3d(v11, 0x4);
    v9 = __vspltw(v13, 0x3);
    v7 = __vnmsubfp(v12, v0, v9);
    v13 = v0;
    v0 = __vmaddfp(v0, v7, v0);
    v9 = __vnmsubfp(v12, v0, v9);
    v10 = __vcmpeqfp(v0, v0);
    v0 = __vmaddfp(v0, v9, v0);
    v12 = __vsel(v13, v0, v10);
    v0 = __vmulfp(v2, v12);
    v0 = __vmaddfp(v0, v8, v1);
    *(__vector4 *)(r3) = v0;
    return;
}
