#include "xdk/vectorintrinsics.h"

extern int fn_82368CD8(unsigned int, __vector4, __vector4, unsigned int, unsigned int);
extern float lbl_821917A8;
extern double lbl_821954B0;

void fn_8231DA58(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v72;

    r8 = r4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r5;
    r30 = r6;
    r7 = ((unsigned int)stack) + (148);
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82368CD8(r3, v1, v2, r4, r5);
    if (((r3) == (0))) goto L_8231DB38;
    r11 = ((unsigned int)stack) + (112);
    v12 = __vspltisw(0x1);
    v9 = __vpermwi(v72, 135);
    r10 = (unsigned int)&lbl_821917A8;
    v13 = __vpermwi(v72, 99);
    r9 = 28;
    v11 = __vspltisw(0x0);
    r10 = (unsigned int)&lbl_821917A8;
    v10 = __vcfsx(v12, 0x1);
    r7 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)&lbl_821954B0;
    r6 = 1040;
    v12 = __vpermwi(v0, 99);
    r11 = (unsigned int)&lbl_821954B0;
    v0 = __vpermwi(v0, 135);
    f0 = (double)(*(const float *)(((char *)(r10) + (2060))));
    *(float *)((r30)) = (float)(f0);
    r3 = 1;
    v8 = __lvlx((const void *)(r10), (int)(28));
    v8 = __vspltw(v8, 0x0);
    v12 = __vmulfp(v12, v9);
    v9 = *(const __vector4 *)(r7);
    v6 = __vnmsubfp(v0, v13, v12);
    v7 = __vmsum3fp(v6, v6);
    v0 = __vrsqrtefp(v7);
    v13 = v7;
    v12 = __vmulfp(v7, v10);
    v7 = __vcmpeqfp(v7, v11);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v6, v0);
    v12 = __vsel(v0, v13, v7);
    v0 = __vmaddfp(v12, v8, v9);
    *(__vector4 *)(r8) = v0;
    v0 = __lvlx((const void *)(r11), (int)(1040));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmaddfp(v12, v0, v9);
    *(__vector4 *)(r31) = v0;
L_8231DB38:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
