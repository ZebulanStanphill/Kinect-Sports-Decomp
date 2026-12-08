#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831CCF70;
extern float ltcg_pool_0_0f;

double fn_822F2A08(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f1 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = (unsigned int)&lbl_82192730;
    r8 = 128;
    r9 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_82192730;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    v13 = *(const __vector4 *)(((const char *)(r11) + (128)));
    *(__vector4 *)(r9) = v13;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((r7) != (0))) goto L_822F2A60;
    r11 = ((unsigned int)stack) + (80);
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)((stack + (88))));
    f13 = (double)(float)(f13 * f0);
    f12 = (double)(float)(f12 * f0);
    *(float *)((stack + (80))) = (float)(f13);
    *(float *)((stack + (88))) = (float)(f12);
    v13 = *(const __vector4 *)(r11);
L_822F2A60:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = ((unsigned int)stack) + (128);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (28))));
    *(__vector4 *)(r11) = v13;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (40))));
    r6 = r10;
    r4 = r11 ^ 0x1u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    r10 = 656;
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = (r11 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (40))));
    r4 = r6 ^ 0x1u;
    v0 = *(const __vector4 *)(((const char *)(r3) + (656)));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (44))));
    v12 = *(const __vector4 *)(((const char *)(r3) + (int)(r8)));
    *(__vector4 *)(r10) = v12;
    if (((r11) != (0))) goto L_822F2AE4;
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)((stack + (88))));
    f13 = (double)(float)(f13 * f0);
    f12 = (double)(float)(f12 * f0);
    *(float *)((stack + (80))) = (float)(f13);
    *(float *)((stack + (88))) = (float)(f12);
L_822F2AE4:
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (96);
    r8 = ((unsigned int)stack) + (80);
    v12 = *(const __vector4 *)(r10);
    *(__vector4 *)(r9) = v12;
    *(__vector4 *)(r8) = v0;
    if (((r11) != (0))) goto L_822F2B1C;
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)((stack + (88))));
    f13 = (double)(float)(f13 * f0);
    f12 = (double)(float)(f12 * f0);
    *(float *)((stack + (80))) = (float)(f13);
    *(float *)((stack + (88))) = (float)(f12);
L_822F2B1C:
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821954B0;
    v0 = *(const __vector4 *)(r10);
    r10 = (unsigned int)&lbl_821CA45C;
    *(__vector4 *)(r9) = v0;
    r11 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)((stack + (112))));
    r10 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r9 = r11 + (40);
    *(__vector4 *)(r8) = v13;
    r5 = r11 + (40);
    f12 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)(((char *)(r10) + (4))));
    r10 = (((r8 << 30) | (r8 >> 2)) & 0x00000004u);
    r6 = (((r8 << 27) | (r8 >> 5)) & 0x00000004u);
    r8 = (((r7 << 27) | (r7 >> 5)) & 0x00000004u);
    r7 = (((r7 << 30) | (r7 >> 2)) & 0x00000004u);
    r6 = (r6 | r10);
    r8 = (r8 | r7);
    r10 = (unsigned int)&lbl_831CCF70;
    r10 = (unsigned int)&lbl_831CCF70;
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r6))));
    f9 = (double)(*(const float *)(((const char *)(r5) + (int)(r8))));
    f10 = (f10 >= 0.0) ? f12 : f0;
    f9 = (f9 >= 0.0) ? f12 : f0;
    if (((f10) != (f9))) goto L_822F2BE8;
    f10 = (f11 < 0.0 ? -f11 : f11);
    f11 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f10) <= (f11))) goto L_822F2BE8;
    f11 = (double)(*(const float *)((stack + (96))));
    r11 = r11 + (40);
    f13 = (double)(*(const float *)((r10)));
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r10 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r10 = (r8 | r10);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f11 >= 0.0) ? f12 : f0;
    f0 = (double)(float)(f0 * f13);
    goto L_822F2C04;
L_822F2BE8:
    f0 = (double)(*(const float *)((stack + (128))));
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f0) <= (f13))) goto L_822F2C00;
    f1 = (double)(*(const float *)((r10)));
    goto L_822F2C08;
L_822F2C00:
    f0 = (double)(*(const float *)((r10)));
L_822F2C04:
    f1 = (-f0);
L_822F2C08:
    return f1;
}
