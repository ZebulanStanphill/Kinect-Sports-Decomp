#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82191EA0[];
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_822E5DE0(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (444))));
    r10 = (unsigned int)&lbl_82191EA0;
    r9 = 32;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    r7 = ((unsigned int)stack) + (-16);
    r10 = (unsigned int)&lbl_82191EA0;
    r5 = ((unsigned int)stack) + (-16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (740))));
    r6 = ((unsigned int)stack) + (32);
    f0 = (double)(*(const float *)(((char *)(r10) + (296))));
    f12 = (double)(*(const float *)(((char *)(r10) + (1736))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (32)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    *(__vector4 *)(r7) = v0;
    f13 = (double)(*(const float *)((stack + (-8))));
    f0 = (double)(float)(f13 + f0);
    *(__vector4 *)(r6) = v1;
    f13 = (double)(float)(f13 + f12);
    *(__vector4 *)(r5) = v1;
    if (((r8) != (1))) goto L_822E5EB0;
    if (((r11) == (0))) goto L_822E5EA4;
    f11 = (double)(*(const float *)((stack + (40))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f10 = (double)(float)(f11 - f0);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r11 + (40);
    r10 = r10 + (40);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f0 = (f10 >= 0.0) ? f11 : f0;
    f11 = (double)(float)(f0 - f13);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f12 >= 0.0) ? f13 : f0;
    goto L_822E5F34;
L_822E5EA4:
    f13 = (double)(*(const float *)((stack + (40))));
    f12 = (double)(float)(f13 - f0);
    goto L_822E5F2C;
L_822E5EB0:
    if (((r11) == (0))) goto L_822E5F20;
    f12 = (-f13);
    f13 = (double)(*(const float *)((stack + (40))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f11 = (-f0);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r10 = r11 + (40);
    r11 = r11 + (40);
    f10 = (double)(float)(f13 - f12);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f13 = (f10 >= 0.0) ? f13 : f12;
    f12 = (double)(float)(f13 - f11);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 >= 0.0) ? f11 : f13;
    goto L_822E5F34;
L_822E5F20:
    f13 = (-f0);
    f0 = (double)(*(const float *)((stack + (40))));
    f12 = (double)(float)(f0 - f13);
L_822E5F2C:
    f0 = (f12 >= 0.0) ? f13 : f0;
    f0 = ((double)(float)(f0));
L_822E5F34:
    r11 = ((unsigned int)stack) + (-16);
    *(float *)((stack + (-8))) = (float)(f0);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r3) = v0;
    return;
}
