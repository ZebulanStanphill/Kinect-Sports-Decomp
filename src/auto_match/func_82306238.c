#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

void fn_82306238(__vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r12 = 16;
    *(__vector4 *)(stack + (16)) = v1;
    r11 = 0x3C6E0000u;
    f13 = (double)(*(const float *)((stack + (24))));
    r9 = (unsigned int)&lbl_83265A28;
    r11 = r11 | 0xF35Fu;
    r12 = 32;
    *(__vector4 *)(stack + (32)) = v2;
    r10 = 0x00190000u;
    f12 = (double)(*(const float *)((stack + (16))));
    r8 = r11;
    f0 = (double)(*(const float *)((stack + (32))));
    r7 = r11;
    f11 = (double)(float)(f0 - f12);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r10 = r10 | 0x660Du;
    r6 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)((stack + (40))));
    r11 = (unsigned int)((int)r11 * (int)r10);
    f10 = (double)(float)(f0 - f13);
    r8 = (unsigned int)&lbl_821CA45C;
    r11 = r11 + r7;
    r10 = (unsigned int)((int)r11 * (int)r10);
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    r8 = (r11 & 0x7FFFFFu);
    r11 = r10 + r7;
    r10 = ((unsigned int)stack) + (-16);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r7 = (r11 & 0x7FFFFFu);
    r11 = r8 | 0x3F800000u;
    r9 = r7 | 0x3F800000u;
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r11);
    f9 = (double)(*(const float *)((stack + (-16))));
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r9);
    f8 = (double)(*(const float *)((stack + (-16))));
    f9 = (double)(float)(f9 - f0);
    r9 = ((unsigned int)stack) + (-16);
    f0 = (double)(float)(f8 - f0);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f10 * f9 + f13);
    *(float *)((stack + (-16))) = (float)(f13);
    v0 = __lvlx((const void *)(r9), (int)(0));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(float)(f11 * f0 + f12);
    *(float *)((stack + (-16))) = (float)(f0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v12 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vrlimi(v0, v12, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v1 = v13;
    v1 = __vrlimi(v1, v0, 0x3, 2);
    return;
}
