#include "xdk/vectorintrinsics.h"

extern int XamNuiCameraTiltGetStatus();
extern __vector4 fn_829C5C78();
extern unsigned int lbl_83214DB0[];

__vector4 fn_829C67A0(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v1;

    r11 = (unsigned int)&lbl_83214DB0;
    r31 = r3;
    r30 = (unsigned int)&lbl_83214DB0;
    r11 = 0x58740000u;
    r10 = 80;
    r11 = r11 | 0x5373u;
    *(float *)((r31)) = (float)(f0);
    r3 = r30 + (336);
    *(float *)(((char *)(r31) + (4))) = (float)(f13);
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
    *(float *)(((char *)(r31) + (12))) = (float)(f0);
    *(unsigned int *)(((char *)(r30) + (340))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (336))) = (unsigned int)(r10);
    r3 = (unsigned int)XamNuiCameraTiltGetStatus(r3);
    r4 = r3;
    if (((int)(r3) < (int)(0))) goto L_829C6814;
    r3 = r30 + (368);
    v1 = fn_829C5C78(r3);
    *(__vector4 *)(r31) = v1;
L_829C6814:
    r3 = r4;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
