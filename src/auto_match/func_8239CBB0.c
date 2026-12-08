#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_8239CBB0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    f13 = (double)(*(const float *)(((char *)(r3) + (2156))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(float)(f13 - f1);
    r10 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = r11 + (40);
    r11 = r11 + (40);
    f0 = (double)(*(const float *)((r8)));
    r7 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r7 | r9);
    f11 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f12 = (f11 >= 0.0) ? f12 : f0;
    f11 = (double)(float)(f12 - f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f11 >= 0.0) ? f13 : f12;
    *(float *)(((char *)(r3) + (2156))) = (float)(f13);
    if (((f13) <= (f0))) goto L_8239CCE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r10 = 128;
    r9 = (unsigned int)(*(const unsigned int *)((r7)));
    r6 = (unsigned int)&lbl_8218E8E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    r7 = ((unsigned int)stack) + (96);
    r11 = (r11 << 2);
    f11 = (double)(*(const float *)(((char *)(r5) + (628))));
    f12 = (double)(*(const float *)(((char *)(r5) + (2236))));
    f12 = (double)(float)(f12 * f11);
    f11 = (double)(*(const float *)(((char *)(r5) + (164))));
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(__vector4 *)(r7) = v0;
    f13 = (double)(*(const float *)((stack + (100))));
    f12 = (double)(float)(f12 * f11);
    f0 = (double)(float)(f12 * f0 + f13);
    *(float *)((stack + (80))) = (float)(f0);
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (96);
    v0 = __lvlx((const void *)(r8), (int)(0));
    r8 = ((unsigned int)stack) + (104);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (280))));
    r7 = 48;
    r11 = r11 + (112);
    v13 = __lvlx((const void *)(r10), (int)(0));
    r10 = 1;
    v12 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r8), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r10);
    v12 = __vrlimi(v12, v13, 0x3, 2);
    *(__vector4 *)(((const char *)(r11) + (48))) = v12;
L_8239CCE0:
    return;
}
