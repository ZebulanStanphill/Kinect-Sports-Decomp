#include "xdk/vectorintrinsics.h"

extern void fn_8253C548(unsigned int, __vector4, unsigned int);
extern float lbl_8218EC10;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_824FE498(unsigned int r3, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v77;

    f0 = (double)(*(const float *)(((char *)(r3) + (2236))));
    r10 = 3024;
    f13 = (double)(*(const float *)(((char *)(r3) + (168))));
    v0 = v77;
    f12 = (double)(*(const float *)(((char *)(r3) + (160))));
    f11 = (double)(float)(f13 * f0);
    f10 = (double)(float)(f12 * f0);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r9 = 3120;
    f0 = (double)(*(const float *)(((char *)(r3) + (2952))));
    *(__vector4 *)(((const char *)(r3) + (3024))) = v0;
    r10 = (unsigned int)&lbl_8218EC10;
    r8 = 0;
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)&lbl_821954B0;
    *(__vector4 *)(((const char *)(r3) + (3120))) = v77;
    *(unsigned char *)(((char *)(r3) + (2956))) = (unsigned char)(r8);
    f13 = (double)(*(const float *)((&lbl_8218EC10)));
    r11 = (unsigned int)&lbl_821954B0;
    r8 = ((unsigned int)stack) + (128);
    f8 = (double)(float)(f0 + f13);
    r11 = r11 + (40);
    f9 = (double)(float)(f10 - f11);
    *(__vector4 *)(r8) = v1;
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    f13 = (double)(*(const float *)(((char *)(r3) + (640))));
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    f12 = (double)(*(const float *)((stack + (132))));
    r10 = (r9 | r10);
    f9 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f11 = (f9 >= 0.0) ? f10 : f11;
    f13 = (double)(float)(f11 * f13);
    f12 = (double)(float)(f12 - f13);
    if (((f12) >= (f8))) goto L_824FE548;
    r11 = 1;
    f0 = (double)(float)(f0 + f13);
    *(float *)((stack + (132))) = (float)(f0);
    *(unsigned char *)(((char *)(r3) + (2956))) = (unsigned char)(r11);
L_824FE548:
    r11 = ((unsigned int)stack) + (128);
    r10 = 3008;
    r5 = 0;
    r4 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r3) + (3008))) = v0;
    fn_8253C548(r3, v1, r4);
    return;
}
