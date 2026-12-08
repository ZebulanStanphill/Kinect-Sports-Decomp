#include "xdk/vectorintrinsics.h"

extern void fn_82D0C930();

double fn_82D0D0C8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v10, v11, v12, v13;

    r5 = ((unsigned int)stack) + (96);
    r31 = r4;
    fn_82D0C930(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r31);
    r10 = ((unsigned int)stack) + (80);
    v12 = __vspltw(v0, 0x3);
    v13 = *(const __vector4 *)(r11);
    v11 = __vmsum3fp(v0, v13);
    v10 = __vaddfp(v11, v12);
    __stvewx(v10, (void *)(r10), (int)(0));
    f1 = (double)(*(const float *)((stack + (80))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
