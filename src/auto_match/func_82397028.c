#include "xdk/vectorintrinsics.h"

extern void fn_82D80A30(unsigned int, __vector4);
extern unsigned int lbl_82193C20[];
extern unsigned int lbl_8329EA20[];

void fn_82397028(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v12, v13, v77;

    r11 = (unsigned int)&lbl_82193C20;
    v13 = v77;
    r10 = 260;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (372))));
    r30 = (unsigned int)&lbl_82193C20;
    r11 = (unsigned int)&lbl_8329EA20;
    r8 = r30 + (-5944);
    r11 = (unsigned int)&lbl_8329EA20;
    r7 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (80);
    r31 = r3;
    v0 = __lvlx((const void *)(r8), (int)(260));
    v12 = *(const __vector4 *)(r11);
    v0 = __vspltw(v0, 0x0);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r7) = v12;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (504))));
    fn_82D80A30(r3, v1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (756))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1984))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((r11) == (0))) goto L_823970AC;
    f0 = (double)(*(const float *)(((char *)(r30) + (160))));
    *(float *)(((char *)(r11) + (228))) = (float)(f0);
L_823970AC:
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (664))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
