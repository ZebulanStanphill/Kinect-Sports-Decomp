#include "xdk/vectorintrinsics.h"

extern __vector4 fn_82F53528(__vector4, __vector4);
extern __vector4 fn_82F53548(__vector4);
extern float fn_82F535C8(__vector4);
extern int fn_82F595E0(__vector4, __vector4, __vector4);
extern int fn_8306E8D8();
extern float lbl_82167E14;

__vector4 fn_82F5FD20(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0;
    __vector4 v0, v1, v2, v3, v11, v12, v13, v126, v127;

    r11 = 512;
    r10 = 528;
    r31 = r3;
    v0 = *(const __vector4 *)(((const char *)(r3) + (512)));
    v13 = *(const __vector4 *)(((const char *)(r3) + (528)));
    v1 = __vsubfp(v13, v0);
    v1 = fn_82F53548(v1);
    v127 = v1;
    f1 = fn_82F535C8(v1);
    r10 = (unsigned int)&lbl_82167E14;
    f3 = (double)(*(const float *)((&lbl_82167E14)));
    r3 = (unsigned int)fn_8306E8D8(f1, f2, f3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82F5FD88;
    r3 = 0;
    goto L_82F5FE1C;
L_82F5FD88:
    v1 = v127;
    v1 = fn_82F53548(v1);
    r11 = 3360;
    v127 = v1;
    v2 = *(const __vector4 *)(((const char *)(r31) + (3360)));
    v1 = fn_82F53528(v1, v2);
    v1 = fn_82F53548(v1);
    v2 = v127;
    v126 = v1;
    v1 = fn_82F53528(v1, v2);
    v3 = v1;
    v2 = v127;
    r3 = ((unsigned int)stack) + (80);
    v1 = v126;
    r3 = (unsigned int)fn_82F595E0(v1, v2, v3);
    r9 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (128);
    r11 = r31 + (928);
    v13 = *(const __vector4 *)(r9);
    r7 = 16;
    v0 = *(const __vector4 *)(r10);
    r8 = 32;
    r9 = 48;
    v12 = *(const __vector4 *)(r6);
    r10 = r31 + (992);
    v11 = *(const __vector4 *)(r5);
    *(__vector4 *)(r11) = v0;
    r3 = 1;
    *(__vector4 *)(((const char *)(r11) + (16))) = v13;
    *(__vector4 *)(((const char *)(r11) + (32))) = v12;
    *(__vector4 *)(((const char *)(r11) + (48))) = v11;
    *(__vector4 *)(r10) = v0;
    *(__vector4 *)(((const char *)(r10) + (16))) = v13;
    *(__vector4 *)(((const char *)(r10) + (32))) = v12;
    *(__vector4 *)(((const char *)(r10) + (48))) = v11;
L_82F5FE1C:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
