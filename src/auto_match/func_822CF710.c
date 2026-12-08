#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern int fn_8253AAF0();
extern float lbl_821916FC;
extern float lbl_82192604;

void fn_822CF710(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f3 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13;

    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r31 = r3;
    r12 = 224;
    *(__vector4 *)(stack + (224)) = v1;
    r4 = r3;
    f31 = f1;
    r5 = (unsigned int)(short)r5;
    f30 = f2;
    r3 = ((unsigned int)stack) + (96);
    r30 = r6;
    r29 = r8;
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r5 = (unsigned int)(short)r30;
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    if (((r29) == (0))) goto L_822CF774;
    r11 = (unsigned int)&lbl_82192604;
    f0 = (double)(*(const float *)((&lbl_82192604)));
    goto L_822CF77C;
L_822CF774:
    r11 = (unsigned int)&lbl_821916FC;
    f0 = (double)(*(const float *)((&lbl_821916FC)));
L_822CF77C:
    r11 = ((unsigned int)stack) + (112);
    v0 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (96);
    *(float *)((stack + (80))) = (float)(f0);
    r9 = ((unsigned int)stack) + (80);
    v9 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (112);
    f2 = f30;
    v10 = __vcfsx(v0, 0x1);
    r7 = ((unsigned int)stack) + (128);
    v13 = *(const __vector4 *)(r11);
    r6 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r10);
    r5 = ((unsigned int)stack) + (96);
    v12 = __vsubfp(v13, v0);
    v13 = __lvlx((const void *)(r9), (int)(0));
    v13 = __vspltw(v13, 0x0);
    r3 = ((unsigned int)stack) + (224);
    v13 = __vmaddfp(v13, v12, v0);
    f1 = f31;
    v12 = __vsubfp(v0, v13);
    v0 = __vsubfp(v13, v0);
    v8 = __vmsum3fp(v12, v12);
    *(__vector4 *)(r8) = v0;
    v0 = __vrsqrtefp(v8);
    v13 = __vmulfp(v8, v10);
    v9 = __vcmpeqfp(v8, v9);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r7) = v13;
    f3 = (double)(*(const float *)((stack + (128))));
    r3 = (unsigned int)fn_8253AAF0(r3, r4, r5);
    r11 = r3 + (-1);
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
