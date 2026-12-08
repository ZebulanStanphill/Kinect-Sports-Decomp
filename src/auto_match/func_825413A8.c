#include "xdk/vectorintrinsics.h"

extern double lbl_821954B0;

void fn_825413A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = 0x00000000u;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = 0x00000000u;
    r11 = r11 | 0xABBCu;
    r9 = r9 | 0xABC0u;
    r8 = (unsigned int)&lbl_821954B0;
    r6 = 0x00000000u;
    r8 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((const char *)(r3) + (int)(r11))));
    r11 = ((unsigned int)stack) + (-32);
    f13 = (double)(*(const float *)(((const char *)(r3) + (int)(r9))));
    r9 = 0x00000000u;
    f13 = (double)(float)(f13 * f0);
    r7 = ((unsigned int)stack) + (-32);
    r9 = r9 | 0xABC8u;
    *(float *)((stack + (-32))) = (float)(f13);
    f0 = (double)(*(const double *)(((char *)(r8) + (1376))));
    r8 = r6 | 0xABC4u;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r11 = ((unsigned int)stack) + (-16);
    r12 = 1;
    v13 = __lvlx((const void *)(r3), (int)(r9));
    v12 = __lvlx((const void *)(r3), (int)(r8));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    f0 = (f13 * f0);
    f0 = ((double)(float)(f0));
    *(float *)((stack + (-32))) = (float)(f0);
    v13 = __lvlx((const void *)(r7), (int)(0));
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v0 = __vrlimi(v0, v12, 0x3, 2);
    *(__vector4 *)(r11) = v0;
    f13 = (double)(*(const float *)((stack + (-4))));
    f12 = (double)(*(const float *)((stack + (-16))));
    f11 = (double)(*(const float *)((stack + (-12))));
    f0 = (double)(*(const float *)((stack + (-8))));
    *(float *)(((char *)(r10) + (2312))) = (float)(f0);
    *(float *)(((char *)(r10) + (2308))) = (float)(f11);
    *(float *)(((char *)(r10) + (2304))) = (float)(f12);
    *(float *)(((char *)(r10) + (2316))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    r11 = (r11 | r12);
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r11);
    return;
}
