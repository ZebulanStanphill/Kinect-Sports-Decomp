#include "xdk/vectorintrinsics.h"

extern int fn_822E5DE0();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern float lbl_831CCDA8;
extern float ltcg_pool_0_0f;

void fn_822F6AA8(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r11 = ((unsigned int)stack) + (160);
    r10 = ((unsigned int)stack) + (96);
    r31 = r3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    *(__vector4 *)(r11) = v1;
    *(__vector4 *)(r10) = v1;
    if (((r9) != (0))) goto L_822F6B00;
    r11 = (unsigned int)&lbl_82192730;
    f13 = (double)(*(const float *)((stack + (96))));
    f12 = (double)(*(const float *)((stack + (104))));
    r11 = (unsigned int)&lbl_82192730;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(float)(f13 * f0);
    *(float *)((stack + (96))) = (float)(f13);
    f0 = (double)(float)(f12 * f0);
    *(float *)((stack + (104))) = (float)(f0);
L_822F6B00:
    r9 = ((unsigned int)stack) + (96);
    r8 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(r8) = v0;
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = 1;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) < (f12))) goto L_822F6B30;
    r11 = 0;
L_822F6B30:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (532))));
    r11 = (r9 ^ r11);
    r11 = (unsigned int)&lbl_831CCDA8;
    r11 = (unsigned int)&lbl_831CCDA8;
    if (((r11) == (0))) goto L_822F6B4C;
    f13 = (double)(*(const float *)(((char *)(r11) + (108))));
    goto L_822F6B50;
L_822F6B4C:
    f13 = (double)(*(const float *)(((char *)(r11) + (112))));
L_822F6B50:
    f0 = (double)(*(const float *)((stack + (160))));
    r11 = (unsigned int)&lbl_821954B0;
    f11 = (f0 < 0.0 ? -f0 : f0);
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const double *)(((char *)(r11) + (104))));
    f13 = (double)(float)(f11 - f13);
    f0 = (f13 >= 0.0) ? f13 : f0;
    f0 = ((double)(float)(f0));
    if (((f0) > (f12))) goto L_822F6B7C;
    f0 = (-f0);
L_822F6B7C:
    r11 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f0);
    v0 = __lvlx((const void *)(r10), (int)(0));
    r10 = ((unsigned int)stack) + (168);
    r3 = ((unsigned int)stack) + (96);
    v1 = __lvlx((const void *)(r11), (int)(0));
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v1 = __vrlimi(v1, v0, 0x4, 3);
    v1 = __vrlimi(v1, v13, 0x3, 2);
    r3 = (unsigned int)fn_822E5DE0(r3, r4);
    r11 = ((unsigned int)stack) + (96);
    r3 = r31;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r31) = v0;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
