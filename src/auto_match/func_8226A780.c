#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82192730[];
extern float ltcg_pool_0_0f;

void fn_8226A780(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0;

    r11 = (unsigned int)&lbl_82192730;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_82192730;
    r9 = ((unsigned int)stack) + (-4);
    r8 = 0;
    r7 = ((unsigned int)stack) + (-16);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)((stack + (-16))) = (float)(f0);
    *(float *)((stack + (-12))) = (float)(f13);
    *(float *)((stack + (-8))) = (float)(f0);
    *(unsigned int *)((r9)) = (unsigned int)(r8);
    v0 = *(const __vector4 *)(r7);
    *(__vector4 *)(r3) = v0;
    return;
}
