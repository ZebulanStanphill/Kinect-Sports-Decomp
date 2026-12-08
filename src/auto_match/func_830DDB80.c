#include "xdk/vectorintrinsics.h"

extern int fn_830DCDB0();
extern int fn_830DD058(__vector4, unsigned int, unsigned int, __vector4, __vector4);

__vector4 fn_830DDB80(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v13;

    v0 = __vspltish(0x4);
    r9 = 1120;
    v1 = __vspltish(0x3);
    r29 = ((unsigned int)stack) + (112);
    r10 = r3 - r4;
    r11 = (r7 << 1);
    r8 = 0;
    v13 = *(const __vector4 *)(((const char *)(r6) + (1120)));
    r6 = r11 + (3);
    v2 = __vaddshs(v1, v13);
    r3 = r10 + (-1);
    r31 = r5;
    v0 = __vsubshs(v0, v13);
    r30 = r7;
    *(__vector4 *)(r29) = v0;
    r3 = (unsigned int)fn_830DCDB0(r3);
    r5 = 0;
    v2 = *(const __vector4 *)(r29);
    r4 = r30;
    v1 = __vspltish(0x7);
    r3 = r31;
    r3 = (unsigned int)fn_830DD058(v1, r3, r4, v2, v3);
    return v1;
}
