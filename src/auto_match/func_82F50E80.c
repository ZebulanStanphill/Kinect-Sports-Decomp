#include "xdk/vectorintrinsics.h"

extern void fn_824B4298();
extern __vector4 fn_82F534D8();
extern __vector4 fn_82F53548(__vector4);
extern int fn_82F59AE8();
extern __vector4 fn_82F59F48(__vector4, __vector4);
extern unsigned int lbl_82165AF0[];

__vector4 fn_82F50E80(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v10, v11, v12, v13, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r29 = r4;
    r30 = r5;
    r31 = r6;
    if (((r11) == (2))) goto L_82F50EB8;
    r3 = 0;
    goto L_82F50FB0;
L_82F50EB8:
    r5 = 448;
    r4 = r30;
    r3 = r31;
    fn_824B4298();
    r11 = 16;
    r10 = ((unsigned int)stack) + (80);
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    v0 = *(const __vector4 *)(((const char *)(r9) + (16)));
    *(__vector4 *)(r10) = v0;
    *(float *)((stack + (92))) = (float)(f31);
    v1 = *(const __vector4 *)(r8);
    *(__vector4 *)(r7) = v0;
    v1 = fn_82F53548(v1);
    r11 = (unsigned int)&lbl_82165AF0;
    v2 = v1;
    r11 = (unsigned int)&lbl_82165AF0;
    v1 = *(const __vector4 *)(r11);
    v1 = fn_82F59F48(v1, v2);
    f2 = (double)(*(const float *)((stack + (92))));
    f4 = f31;
    f3 = f31;
    v127 = v1;
    f1 = f31;
    v1 = fn_82F534D8(f1, f2, f3, f4);
    v2 = v127;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F59AE8(r3, r4, r5);
    r10 = 20;
    r11 = r31 + (32);
    r9 = r30 - r31;
    ctr = r10;
L_82F50F4C:
    v12 = *(const __vector4 *)(((const char *)(r9) + (int)(r11)));
    r10 = ((unsigned int)stack) + (144);
    r8 = ((unsigned int)stack) + (128);
    v0 = __vspltw(v12, 0x2);
    r7 = ((unsigned int)stack) + (112);
    v13 = __vspltw(v12, 0x1);
    r6 = ((unsigned int)stack) + (96);
    v12 = __vspltw(v12, 0x0);
    v11 = *(const __vector4 *)(r10);
    v10 = *(const __vector4 *)(r8);
    v0 = __vmaddfp(v0, v10, v11);
    v11 = *(const __vector4 *)(r7);
    v10 = *(const __vector4 *)(r6);
    *(__vector4 *)(r11) = v0;
    f12 = (double)(*(const float *)((r11)));
    f12 = (double)(float)(f12 * f0);
    f13 = (double)(*(const float *)(((char *)(r11) + (8))));
    f13 = (double)(float)(f13 * f0);
    *(float *)((r11)) = (float)(f12);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82F50F4C;
    r3 = 1;
L_82F50FB0:
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
