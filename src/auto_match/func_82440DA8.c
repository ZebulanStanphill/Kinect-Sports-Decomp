#include "xdk/vectorintrinsics.h"

extern int fn_82440B28();
extern float lbl_821917A8;

void fn_82440DA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    *(double *)((stack + (-56))) = (double)(f29);
    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)&lbl_821917A8;
    f30 = f1;
    r31 = r3;
    f29 = f2;
    r11 = (unsigned int)&lbl_821917A8;
    r3 = ((unsigned int)stack) + (80);
    r30 = r4;
    r29 = r7;
    f31 = (double)(*(const float *)(((char *)(r11) + (44))));
    f1 = (double)(float)(f1 + f31);
    r3 = (unsigned int)fn_82440B28(r3);
    r7 = r29;
    f2 = f29;
    r4 = r30;
    f1 = (double)(float)(f30 - f31);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82440B28(r3, r4);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r3 = r31;
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(r10);
    v0 = *(const __vector4 *)(r11);
    v8 = __vsubfp(v13, v0);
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
    *(__vector4 *)(r31) = v13;
    f29 = (double)(*(const double *)((stack + (-56))));
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
