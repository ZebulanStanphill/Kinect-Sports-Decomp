#include "xdk/vectorintrinsics.h"

extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_824FECB8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    r11 = 80;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2993))));
    r9 = 3024;
    f0 = (double)(*(const float *)(((char *)(r3) + (2928))));
    r8 = 3120;
    f13 = (double)(*(const float *)(((char *)(r3) + (2932))));
    r7 = 16;
    *(float *)((stack + (-16))) = (float)(f0);
    r6 = 32;
    *(float *)((stack + (-8))) = (float)(f13);
    v0 = *(const __vector4 *)(((const char *)(r3) + (80)));
    v13 = *(const __vector4 *)(((const char *)(r3) + (3024)));
    v12 = *(const __vector4 *)(((const char *)(r3) + (3120)));
    *(__vector4 *)(r4) = v0;
    *(__vector4 *)(((const char *)(r4) + (16))) = v13;
    *(__vector4 *)(((const char *)(r4) + (32))) = v12;
    if (((r10) == (0))) goto L_824FED08;
    f0 = (double)(*(const float *)(((char *)(r3) + (2980))));
    goto L_824FED0C;
L_824FED08:
    f0 = (double)(*(const float *)(((char *)(r3) + (2916))));
L_824FED0C:
    f13 = (double)(*(const float *)(((char *)(r3) + (2236))));
    r10 = ((unsigned int)stack) + (-16);
    f12 = (double)(*(const float *)(((char *)(r3) + (168))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f11 = (double)(*(const float *)(((char *)(r3) + (160))));
    f12 = (double)(float)(f12 * f13);
    f13 = (double)(float)(f11 * f13);
    *(float *)((stack + (-12))) = (float)(f0);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2956))));
    v0 = __lvlx((const void *)(r10), (int)(0));
    r10 = ((unsigned int)stack) + (-8);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)(((char *)(r3) + (2936))));
    v13 = v0;
    f10 = (double)(*(const float *)(((char *)(r3) + (2940))));
    r11 = (unsigned int)&lbl_821954B0;
    f9 = (double)(*(const float *)(((char *)(r3) + (640))));
    r7 = ((unsigned int)stack) + (-12);
    v12 = __lvlx((const void *)(r10), (int)(0));
    r11 = r11 + (40);
    f8 = (double)(*(const float *)(((char *)(r3) + (2952))));
    v13 = __vrlimi(v13, v12, 0x4, 3);
    f6 = (double)(*(const float *)(((char *)(r3) + (2944))));
    r6 = 64;
    f7 = (double)(float)(f13 - f12);
    f5 = (double)(*(const float *)(((char *)(r3) + (3104))));
    r5 = 48;
    f11 = (-f11);
    f10 = (-f10);
    r3 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    v12 = __lvlx((const void *)(r9), (int)(0));
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    v11 = v12;
    v9 = v12;
    v10 = __lvlx((const void *)(r7), (int)(0));
    r10 = (r3 | r10);
    v0 = __vrlimi(v0, v12, 0x4, 3);
    *(float *)(((char *)(r4) + (80))) = (float)(f11);
    *(unsigned int *)(((char *)(r4) + (104))) = (unsigned int)(r8);
    v11 = __vrlimi(v11, v10, 0x4, 3);
    *(float *)(((char *)(r4) + (84))) = (float)(f10);
    v9 = __vrlimi(v9, v12, 0x4, 3);
    *(float *)(((char *)(r4) + (88))) = (float)(f8);
    v13 = __vrlimi(v13, v0, 0x3, 2);
    *(float *)(((char *)(r4) + (96))) = (float)(f6);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 >= 0.0) ? f13 : f12;
    *(float *)(((char *)(r4) + (100))) = (float)(f5);
    v11 = __vrlimi(v11, v9, 0x3, 2);
    *(__vector4 *)(((const char *)(r4) + (48))) = v13;
    *(__vector4 *)(((const char *)(r4) + (64))) = v11;
    f0 = (double)(float)(f0 * f9);
    *(float *)(((char *)(r4) + (92))) = (float)(f0);
    return;
}
