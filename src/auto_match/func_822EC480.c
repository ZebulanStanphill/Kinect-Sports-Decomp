#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern float lbl_831CD138;
extern float ltcg_pool_0_0f;

void fn_822EC480(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r10 = (unsigned int)&lbl_82192730;
    r9 = 128;
    *(float *)((stack + (36))) = (float)(f1);
    r8 = ((unsigned int)stack) + (-16);
    r10 = (unsigned int)&lbl_82192730;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (128)));
    *(__vector4 *)(r8) = v0;
    f12 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((r7) != (0))) goto L_822EC4C8;
    f0 = (double)(*(const float *)((stack + (-8))));
    f13 = (double)(*(const float *)((stack + (-16))));
    f0 = (double)(float)(f0 * f12);
    *(float *)((stack + (-8))) = (float)(f0);
    f0 = (double)(float)(f13 * f12);
    goto L_822EC4CC;
L_822EC4C8:
    f0 = (double)(*(const float *)((stack + (-16))));
L_822EC4CC:
    r11 = (unsigned int)&lbl_831CD138;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)&lbl_831CD138;
    r6 = ((unsigned int)stack) + (36);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r7 = ((unsigned int)stack) + (-32);
    f11 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r8) + (28))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f10 = (-f13);
    v13 = __lvlx((const void *)(r6), (int)(0));
    r8 = r11 + (40);
    r11 = r11 + (40);
    r5 = ((unsigned int)stack) + (-16);
    f9 = (double)(float)(f0 - f10);
    r4 = (((r6 << 27) | (r6 >> 5)) & 0x00000004u);
    r6 = (((r6 << 30) | (r6 >> 2)) & 0x00000004u);
    r6 = (r4 | r6);
    f9 = (double)(*(const float *)(((const char *)(r8) + (int)(r6))));
    f0 = (f9 >= 0.0) ? f0 : f10;
    f10 = (double)(float)(f0 - f13);
    r6 = (((r8 << 27) | (r8 >> 5)) & 0x00000004u);
    r8 = (((r8 << 30) | (r8 >> 2)) & 0x00000004u);
    r10 = (r6 | r8);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f11 >= 0.0) ? f13 : f0;
    *(float *)((stack + (-32))) = (float)(f0);
    v0 = __lvlx((const void *)(r7), (int)(0));
    v12 = __lvlx((const void *)(r9), (int)(0));
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v0 = __vrlimi(v0, v12, 0x4, 3);
    v0 = __vrlimi(v0, v13, 0x3, 2);
    *(__vector4 *)(r5) = v0;
    if (((r10) != (0))) goto L_822EC594;
    r11 = ((unsigned int)stack) + (-16);
    f0 = (double)(*(const float *)((stack + (-16))));
    f13 = (double)(*(const float *)((stack + (-8))));
    f0 = (double)(float)(f0 * f12);
    f13 = (double)(float)(f13 * f12);
    *(float *)((stack + (-16))) = (float)(f0);
    *(float *)((stack + (-8))) = (float)(f13);
    v0 = *(const __vector4 *)(r11);
L_822EC594:
    *(__vector4 *)(r3) = v0;
    return;
}
