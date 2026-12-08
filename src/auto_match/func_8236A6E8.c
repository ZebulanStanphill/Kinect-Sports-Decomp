#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern void fn_822C18B8();
extern void fn_822CD140();
extern void fn_8236D0D0();
extern int fn_825354B8();
extern void fn_82536288();
extern float fn_82539560();
extern unsigned int lbl_831D18A8[];

double fn_8236A6E8(unsigned int r3, unsigned int r4, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13;

    *(double *)((stack + (-40))) = (double)(f31);
    v8 = __vmsum3fp(v2, v2);
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (112);
    r29 = r3;
    r12 = 240;
    *(__vector4 *)(stack + (240)) = v1;
    v10 = __vcfsx(v0, 0x1);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r11) = v13;
    if (((r4) == (0))) goto L_8236A778;
    if (((int)(r4) <= (int)(2))) goto L_8236A874;
    if (((int)(r4) <= (int)(5))) goto L_8236A75C;
    if (((r4) != (8))) goto L_8236A874;
L_8236A75C:
    if (((r4) != (3))) goto L_8236A78C;
    r11 = (unsigned int)&lbl_831D18A8;
    r30 = r29 + (4144);
    r11 = (unsigned int)&lbl_831D18A8;
    r11 = r11 + (228);
    goto L_8236A7C0;
L_8236A778:
    r11 = (unsigned int)&lbl_831D18A8;
    r30 = r29 + (4140);
    r11 = (unsigned int)&lbl_831D18A8;
    r11 = r11 + (180);
    goto L_8236A7C0;
L_8236A78C:
    if (((r4) == (4))) goto L_8236A7B0;
    if (((r4) == (8))) goto L_8236A7B0;
    r11 = (unsigned int)&lbl_831D18A8;
    r30 = r29 + (4152);
    r11 = (unsigned int)&lbl_831D18A8;
    r11 = r11 + (212);
    goto L_8236A7C0;
L_8236A7B0:
    r11 = (unsigned int)&lbl_831D18A8;
    r30 = r29 + (4148);
    r11 = (unsigned int)&lbl_831D18A8;
    r11 = r11 + (196);
L_8236A7C0:
    f2 = (double)(*(const float *)((r11)));
    f1 = (double)(*(const float *)((stack + (112))));
    if (((f1) <= (f2))) goto L_8236A874;
    r31 = 0;
    f5 = (double)(*(const float *)(((char *)(r11) + (12))));
    f4 = (double)(*(const float *)(((char *)(r11) + (8))));
    f3 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f31 = f1;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82230110(r3);
    *(float *)((stack + (156))) = (float)(f31);
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (96);
    fn_8236D0D0(r3, r4);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    r8 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    r7 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r31);
    r5 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4064))));
    r4 = ((unsigned int)stack) + (240);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (80);
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
    r3 = ((unsigned int)stack) + (112);
    fn_822C18B8(r3);
    r3 = ((unsigned int)stack) + (96);
    fn_822CD140(r3);
L_8236A874:
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
