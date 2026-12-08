#include "xdk/vectorintrinsics.h"

extern __vector4 fn_82F534D8();
extern int fn_82F59AE8();
extern __vector4 fn_82F59F48(__vector4, __vector4);
extern unsigned int lbl_821657F0[];

double fn_82F50258(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f31 = 0.0;
    __vector4 v0, v2, v10, v11, v12, v13, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-24))) = (double)(f31);
    r11 = (unsigned int)&lbl_821657F0;
    v0 = v1;
    r10 = ((unsigned int)stack) + (80);
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (240);
    r11 = (unsigned int)&lbl_821657F0;
    *(__vector4 *)(r10) = v0;
    r31 = r4;
    *(float *)((stack + (92))) = (float)(f31);
    v2 = *(const __vector4 *)(r8);
    v1 = *(const __vector4 *)(r11);
    *(__vector4 *)(r7) = v0;
    v1 = fn_82F59F48(v1, v2);
    f2 = (double)(*(const float *)((stack + (252))));
    f4 = f31;
    f3 = f31;
    v127 = v1;
    f1 = f31;
    v1 = fn_82F534D8(f1, f2, f3, f4);
    v2 = v127;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F59AE8(r3);
    r10 = 20;
    r11 = r31;
    ctr = r10;
L_82F502E0:
    v12 = *(const __vector4 *)(r11);
    r10 = ((unsigned int)stack) + (144);
    r9 = ((unsigned int)stack) + (128);
    v0 = __vspltw(v12, 0x2);
    r8 = ((unsigned int)stack) + (112);
    v13 = __vspltw(v12, 0x1);
    r7 = ((unsigned int)stack) + (96);
    v12 = __vspltw(v12, 0x0);
    v11 = *(const __vector4 *)(r10);
    v10 = *(const __vector4 *)(r9);
    v0 = __vmaddfp(v0, v10, v11);
    v11 = *(const __vector4 *)(r8);
    v10 = *(const __vector4 *)(r7);
    *(__vector4 *)(r11) = v0;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82F502E0;
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
