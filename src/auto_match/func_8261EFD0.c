#include "xdk/vectorintrinsics.h"

extern int fn_8261EAE8();
extern unsigned int lbl_82192730[];

double fn_8261EFD0(unsigned int r3, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v127;

    *(double *)((stack + (-24))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (144))));
    r31 = r3;
    v127 = v1;
    if (((r11) == (0))) goto L_8261F0DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    if (((r11) == (0))) goto L_8261F0DC;
    r11 = (unsigned int)&lbl_82192730;
    r10 = 0;
    r11 = (unsigned int)&lbl_82192730;
    r9 = 0;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r8 = 0;
    r7 = 0;
    r6 = 0;
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    r4 = 0;
    f1 = f31;
    r3 = (unsigned int)fn_8261EAE8(r4);
    if (((r3) == (0))) goto L_8261F0A0;
    v0 = __vspltisw(0x1);
    r11 = 32;
    v11 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r31) + (108))));
    v10 = __vcfsx(v0, 0x1);
    v0 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v0 = __vsubfp(v0, v127);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v12;
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f13) > (f0))) goto L_8261F0A0;
    r3 = 1;
    goto L_8261F0E0;
L_8261F0A0:
    v1 = v127;
    r9 = 0;
    r8 = ((unsigned int)stack) + (96);
    f1 = f31;
    r7 = 0;
    r6 = 0;
    r4 = r31;
    r3 = r31;
    r3 = (unsigned int)fn_8261EAE8(r3, r4);
    if (((r3) == (0))) goto L_8261F0DC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    goto L_8261F0E0;
L_8261F0DC:
    r3 = 0;
L_8261F0E0:
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
