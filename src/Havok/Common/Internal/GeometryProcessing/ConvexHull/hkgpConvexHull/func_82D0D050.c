#include "xdk/vectorintrinsics.h"

extern void fn_82D0C930();
extern unsigned int lbl_8209AB20[];

double fn_82D0D050(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;

    r11 = (unsigned int)&lbl_8209AB20;
    v13 = *(const __vector4 *)(r4);
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)&lbl_8209AB20;
    r31 = r4;
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r9);
    v12 = __vxor(v13, v0);
    *(__vector4 *)(r10) = v12;
    fn_82D0C930(r3, r4, r5);
    r8 = ((unsigned int)stack) + (112);
    v11 = *(const __vector4 *)(r31);
    r7 = ((unsigned int)stack) + (80);
    v9 = __vspltw(v11, 0x3);
    v10 = *(const __vector4 *)(r8);
    v8 = __vmsum3fp(v11, v10);
    v7 = __vaddfp(v8, v9);
    __stvewx(v7, (void *)(r7), (int)(0));
    f1 = (double)(*(const float *)((stack + (80))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
