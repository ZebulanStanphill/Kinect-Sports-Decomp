#include "xdk/vectorintrinsics.h"

extern int fn_824486C0();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

double fn_82344418(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r6 = r3;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (416))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r11 = r11 + (28);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (468))));
    if (((r9) != (-1))) goto L_82344458;
    r7 = 0;
    goto L_8234446C;
L_82344458:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (468))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (452))));
    r9 = (r9 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
L_8234446C:
    r3 = r7;
    f1 = (double)(*(const float *)((r10)));
    r3 = (unsigned int)fn_824486C0(r3, f1);
    if (((int)(r3) < (int)(0))) goto L_823444B4;
    r11 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (72))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    f13 = (double)(*(const float *)(((char *)(r10) + (24))));
    f12 = (double)(*(const float *)(((char *)(r10) + (20))));
    f0 = (double)(float)(f13 * f0 + f12);
    if (((f1) >= (f0))) goto L_823444B4;
    f13 = (double)(float)(f0 - f1);
    goto L_823444C0;
L_823444B4:
    r11 = (unsigned int)&lbl_82192730;
    r11 = (unsigned int)&lbl_82192730;
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
L_823444C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    v0 = __vspltisw(0x1);
    r10 = 32;
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v10 = __vcfsx(v0, 0x1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v0 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f12))) goto L_82344524;
    f1 = (double)(float)(f13 / f0);
    goto L_82344530;
L_82344524:
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f1 = (double)(*(const float *)(((char *)(r11) + (24))));
L_82344530:
    if (((r4) == (0))) goto L_8234453C;
    *(unsigned int *)((r4)) = (unsigned int)(r3);
L_8234453C:
    return f1;
}
