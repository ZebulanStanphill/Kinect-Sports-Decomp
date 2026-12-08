#include "xdk/vectorintrinsics.h"

extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_824ADBF0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) <= (1))) goto L_824ADCF4;
    r10 = (r10 & 0xFFFFFFFFu);
    if (((r10) == (0))) goto L_824ADC48;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = 96;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    r6 = r9 - r7;
    r6 = (unsigned int)((int)r6 / (int)r8);
    if (((int)(r10) < (int)(r6))) goto L_824ADC3C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r9 - r11;
    r11 = (unsigned int)((int)r11 / (int)r8);
    r10 = r10 - r11;
L_824ADC3C:
    r11 = (unsigned int)((int)r10 * (96));
    r11 = r11 + r7;
    goto L_824ADC4C;
L_824ADC48:
    r11 = 0;
L_824ADC4C:
    f12 = (double)(*(const float *)(((char *)(r11) + (56))));
    r10 = (unsigned int)&lbl_8218E8E8;
    f11 = (double)(float)(f12 - f12);
    r8 = 32;
    r10 = (unsigned int)&lbl_8218E8E8;
    r9 = 16;
    r5 = (unsigned int)&lbl_821CA45C;
    r7 = (unsigned int)&ltcg_pool_0_0f;
    v13 = *(const __vector4 *)(((const char *)(r11) + (32)));
    r8 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)((r10)));
    r6 = (unsigned int)&lbl_821954B0;
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v13 = __vsubfp(v13, v0);
    r9 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r7 = ((unsigned int)stack) + (-16);
    f12 = (double)(float)(f11 * f13 + f12);
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    v12 = __lvlx((const void *)(r10), (int)(0));
    r9 = r9 + (40);
    v12 = __vspltw(v12, 0x0);
    r6 = (((r8 << 27) | (r8 >> 5)) & 0x00000004u);
    v0 = __vmaddfp(v13, v12, v0);
    r8 = (((r8 << 30) | (r8 >> 2)) & 0x00000004u);
    r8 = (r6 | r8);
    f11 = (double)(*(const float *)(((const char *)(r9) + (int)(r8))));
    f0 = (f11 >= 0.0) ? f12 : f0;
    *(__vector4 *)(r7) = v0;
    if (((f0) <= (f13))) goto L_824ADCF4;
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    r3 = 1;
    f13 = (-f0);
    f12 = (double)(*(const float *)((stack + (-8))));
    f0 = (double)(*(const float *)(((char *)(r10) + (21544))));
    f12 = (-f12);
    f0 = (double)(float)(f13 - f0);
L_824ADCF4:
    r3 = 0;
    return;
}
