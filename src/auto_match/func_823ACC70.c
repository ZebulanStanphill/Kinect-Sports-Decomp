#include "xdk/vectorintrinsics.h"

extern int fn_823AC9D8();
extern float ltcg_pool_0_0f;

void fn_823ACC70(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v13, v65, v68, v71;

    r31 = r3;
    r3 = ((unsigned int)stack) + (96);
    r30 = r4;
    r3 = (unsigned int)fn_823AC9D8(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r30) + (56))));
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = ((unsigned int)stack) + (80);
    if (((f13) <= (f0))) goto L_823ACCB8;
    *(__vector4 *)(r10) = v68;
    goto L_823ACCBC;
L_823ACCB8:
    *(__vector4 *)(r10) = v71;
L_823ACCBC:
    r10 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r11);
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r10);
    v13 = __vmsum3fp(v13, v0);
    *(__vector4 *)(r11) = v13;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) > (f0))) goto L_823ACCE4;
    v0 = __vxor(v0, v65);
L_823ACCE4:
    *(__vector4 *)(r31) = v0;
    r3 = r31;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
