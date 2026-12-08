#include "xdk/vectorintrinsics.h"

extern int fn_82809868();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

double fn_8239CCF0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v68, v71;
    unsigned int ctr = 0;

    r30 = r4;
    r31 = r5;
    if (((r5) == (0))) goto L_8239CDF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (420))));
    if (((r11) == (0))) goto L_8239CD40;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    if (((r3) == (r11))) goto L_8239CDF4;
L_8239CD40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    if (((r11) == (0))) goto L_8239CDF4;
    r11 = 128;
    v0 = __vspltisw(0x1);
    r10 = 16;
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v10 = __vcfsx(v0, 0x1);
    v0 = *(const __vector4 *)(((const char *)(r30) + (128)));
    r11 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r10 = ((unsigned int)stack) + (80);
    v8 = __vsubfp(v13, v0);
    *(__vector4 *)(r9) = v0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(*(const float *)((stack + (88))));
    v9 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v9);
    v11 = v9;
    v13 = __vmulfp(v9, v10);
    v9 = __vcmpeqfp(v9, v12);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v11, v9);
    if (((f13) <= (f0))) goto L_8239CDC0;
    *(__vector4 *)(r10) = v68;
    goto L_8239CDC4;
L_8239CDC0:
    *(__vector4 *)(r10) = v71;
L_8239CDC4:
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)&lbl_821954B0;
    v0 = __vmsum3fp(v0, v13);
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_821954B0;
    f1 = (double)(*(const float *)(((char *)(r11) + (296))));
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)fn_82809868(r3);
    f0 = (double)(*(const float *)((stack + (80))));
    r3 = 1;
    if (((f0) > (f1))) goto L_8239CDF8;
L_8239CDF4:
    r3 = 0;
L_8239CDF8:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
