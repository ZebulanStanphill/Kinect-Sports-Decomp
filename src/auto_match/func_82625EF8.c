#include "xdk/vectorintrinsics.h"

extern int fn_8255A1C8();
extern float fn_825C2F80();
extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

__vector4 fn_82625EF8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v1, v77;

    *(double *)((stack + (-40))) = (double)(f31);
    r30 = r3;
    r29 = r4;
    r31 = r5;
    f1 = fn_825C2F80(f1, f2);
    r11 = (unsigned int)&lbl_821CA45C;
    v1 = v77;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821CA45C;
    f2 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    f3 = f31;
    r3 = (unsigned int)fn_8255A1C8();
    r10 = (unsigned int)&lbl_8218E8E8;
    f12 = (double)(*(const float *)((r31)));
    r8 = (unsigned int)&lbl_83265A28;
    *(__vector4 *)(r30) = v1;
    r7 = (unsigned int)&lbl_8218E8E8;
    r11 = 0x00190000u;
    r6 = 0x3C6E0000u;
    r9 = r11 | 0x660Du;
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r10 = r6 | 0xF35Fu;
    f0 = (double)(*(const float *)(((char *)(r7) + (15576))));
    r11 = (unsigned int)((int)r11 * (int)r9);
    f0 = (double)(float)(f12 * f0);
    r11 = r11 + r10;
    f13 = (double)(float)(f12 * f13 - f0);
    r7 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r7 = r7 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    f12 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f12 - f31);
    f0 = (double)(float)(f13 * f12 + f0);
    *(float *)((r30)) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    if (((r29) != (0))) goto L_82625FC8;
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + r10;
    r7 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r7 = r7 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    f13 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f13 - f31);
    f0 = (double)(float)(f13 * f0);
L_82625FC8:
    f13 = (double)(*(const float *)(((char *)(r30) + (4))));
    f0 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    if (((r29) != (0))) goto L_82626004;
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + r10;
    r10 = (r11 & 0x7FFFFFu);
    r11 = r10 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f13 - f31);
    f0 = (double)(float)(f13 * f0);
L_82626004:
    f13 = (double)(*(const float *)(((char *)(r30) + (8))));
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r30) + (8))) = (float)(f0);
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
