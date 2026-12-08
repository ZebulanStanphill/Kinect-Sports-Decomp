#include "xdk/vectorintrinsics.h"

extern float ltcg_pool_0_0f;

void fn_825E68F0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13, v77;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    v13 = *(const __vector4 *)(r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    v0 = *(const __vector4 *)(r3);
    r31 = r11 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    r10 = r10 + (-1);
    v0 = __vsubfp(v13, v0);
    r11 = r11 + (-1);
    r10 = r10;
    r11 = r11;
    *(unsigned __int64 *)((stack + (-32))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (-32))));
    *(unsigned __int64 *)((stack + (-32))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (-32))));
    r11 = r31;
    *(unsigned __int64 *)((stack + (-32))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (-32))));
    r11 = 48;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = ((unsigned int)stack) + (-48);
    v13 = *(const __vector4 *)(((const char *)(r3) + (48)));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f12 = ((double)(float)(f12));
    r11 = ((unsigned int)stack) + (-32);
    *(float *)((stack + (-48))) = (float)(f12);
    r9 = ((unsigned int)stack) + (-48);
    v0 = __vmulfp(v0, v13);
    f0 = ((double)(float)(f0));
    v13 = __lvlx((const void *)(r8), (int)(0));
    r8 = ((unsigned int)stack) + (-32);
    *(float *)((stack + (-32))) = (float)(f0);
    v10 = __lvlx((const void *)(r11), (int)(0));
    f13 = ((double)(float)(f13));
    *(float *)((stack + (-48))) = (float)(f13);
    v11 = __lvlx((const void *)(r9), (int)(0));
    v12 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v11 = __vrlimi(v11, v10, 0x4, 3);
    v11 = __vrlimi(v11, v13, 0x3, 2);
    v0 = __vminfp(v0, v11);
    v0 = __vmaxfp(v0, v77);
    *(__vector4 *)(r8) = v0;
    f0 = (double)(*(const float *)((stack + (-28))));
    f13 = (double)(*(const float *)((stack + (-24))));
    f12 = (double)(*(const float *)((stack + (-32))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
