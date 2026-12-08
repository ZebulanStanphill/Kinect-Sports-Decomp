#include "xdk/vectorintrinsics.h"

extern int fn_8255A1C8();
extern int fn_8261EAE8();
extern int fn_8261EFD0();

void fn_8261F420(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v127;

    *(double *)((stack + (-40))) = (double)(f31);
    f31 = f1;
    r31 = r3;
    f1 = f3;
    v127 = v1;
    r29 = r7;
    r30 = r8;
    f3 = f31;
    r3 = (unsigned int)fn_8255A1C8();
    r11 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v1;
    if (((r29) != (0))) goto L_8261F4E4;
    v1 = v127;
    r9 = 0;
    r8 = 0;
    f1 = (double)(*(const float *)(((char *)(r31) + (108))));
    r7 = ((unsigned int)stack) + (112);
    r6 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = r31;
    r3 = (unsigned int)fn_8261EAE8(r3, r4);
    if (((r30) == (0))) goto L_8261F4F8;
    r11 = ((unsigned int)stack) + (112);
    v0 = __vspltisw(0x1);
    v11 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (112);
    v10 = __vcfsx(v0, 0x1);
    v0 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v127, v0);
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
    f0 = (double)(*(const float *)((stack + (112))));
    *(float *)((r30)) = (float)(f0);
    goto L_8261F4F8;
L_8261F4E4:
    if (((r30) == (0))) goto L_8261F4F0;
    *(float *)((r30)) = (float)(f31);
L_8261F4F0:
    r3 = r31;
    r3 = (unsigned int)fn_8261EFD0(r3, r4);
L_8261F4F8:
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
