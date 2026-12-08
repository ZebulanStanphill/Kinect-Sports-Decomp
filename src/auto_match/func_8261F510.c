#include "xdk/vectorintrinsics.h"

extern int fn_8255A1C8();
extern int fn_8261EAE8();
extern int fn_8261EFD0();

void fn_8261F510(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13, v127;

    *(double *)((stack + (-32))) = (double)(f31);
    f0 = f3;
    r31 = r3;
    f3 = f1;
    v127 = v1;
    f31 = f4;
    r30 = r8;
    f1 = f0;
    r3 = (unsigned int)fn_8255A1C8();
    r11 = ((unsigned int)stack) + (96);
    r3 = r31;
    *(__vector4 *)(r11) = v1;
    r3 = (unsigned int)fn_8261EFD0(r3);
    if (((r3) != (0))) goto L_8261F594;
    *(float *)((r30)) = (float)(f31);
L_8261F56C:
    r3 = 0;
L_8261F570:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_8261F594:
    v1 = v127;
    r9 = 0;
    r8 = 0;
    f1 = (double)(*(const float *)(((char *)(r31) + (108))));
    r7 = ((unsigned int)stack) + (112);
    r6 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = r31;
    r3 = (unsigned int)fn_8261EAE8(r3, r4);
    if (((r3) == (0))) goto L_8261F56C;
    if (((r30) == (0))) goto L_8261F61C;
    r11 = ((unsigned int)stack) + (112);
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (112);
    v10 = __vcfsx(v0, 0x1);
    v0 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v127, v0);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v13;
    f0 = (double)(*(const float *)((stack + (112))));
    *(float *)((r30)) = (float)(f0);
    if (((f0) > (f31))) goto L_8261F56C;
L_8261F61C:
    r3 = 1;
    goto L_8261F570;
}
