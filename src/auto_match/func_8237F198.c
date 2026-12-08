#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82379730();
extern int fn_824D2AE8();
extern unsigned int lbl_821924E8[];
extern double lbl_821954B0;
extern float lbl_831D1B28;
extern float ltcg_pool_0_0f;

__vector4 fn_8237F198(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v13, v77;

    r30 = r3;
    r4 = r4 + (588);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_824D2AE8(r3, r4);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r5) == (0))) goto L_8237F32C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (372))));
    if (((r11) != (0))) goto L_8237F1E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (160))));
    if (((r11) != (0))) goto L_8237F32C;
L_8237F1E0:
    r31 = r5 + (48);
    r4 = r5;
    r3 = ((unsigned int)stack) + (128);
    v1 = *(const __vector4 *)(r31);
    r3 = (unsigned int)fn_82379730(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r31);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = 32;
    r8 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r11) = v13;
    r11 = ((unsigned int)stack) + (112);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v0 = *(const __vector4 *)(((const char *)(r5) + (32)));
    f0 = (double)(*(const float *)((stack + (100))));
    *(__vector4 *)(r8) = v0;
    if (((f0) < (f13))) goto L_8237F22C;
    r11 = ((unsigned int)stack) + (128);
L_8237F22C:
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (156))));
    v13 = *(const __vector4 *)(r11);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(__vector4 *)(r10) = v13;
    if (((r9) == (0))) goto L_8237F250;
L_8237F248:
    *(__vector4 *)(r30) = v0;
    goto L_8237F334;
L_8237F250:
    r11 = (unsigned int)&lbl_831D1B28;
    f11 = (double)(*(const float *)((stack + (104))));
    r10 = (unsigned int)&lbl_821954B0;
    f10 = (double)(*(const float *)((stack + (96))));
    r9 = (unsigned int)&lbl_831D1B28;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821924E8;
    r8 = r11 + (40);
    r10 = (unsigned int)&lbl_821924E8;
    f0 = (double)(*(const float *)(((char *)(r9) + (40))));
    r9 = r11 + (40);
    f9 = (-f0);
    r7 = r11 + (40);
    r6 = ((unsigned int)stack) + (96);
    r11 = r11 + (40);
    f12 = (double)(*(const float *)(((char *)(r10) + (216))));
    f8 = (double)(float)(f0 * f12);
    f12 = (double)(*(const float *)(((char *)(r10) + (-15360))));
    f12 = (double)(float)(f0 * f12);
    f7 = (double)(float)(f11 - f9);
    f6 = (double)(float)(f10 - f8);
    r5 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r5 | r10);
    f7 = (double)(*(const float *)(((const char *)(r8) + (int)(r10))));
    f11 = (f7 >= 0.0) ? f11 : f9;
    f9 = (double)(float)(f11 - f0);
    r5 = (((r8 << 27) | (r8 >> 5)) & 0x00000004u);
    r8 = (((r8 << 30) | (r8 >> 2)) & 0x00000004u);
    r4 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r8 = (r5 | r8);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r4 | r10);
    f9 = (double)(*(const float *)(((const char *)(r9) + (int)(r8))));
    f10 = (f9 >= 0.0) ? f10 : f8;
    f9 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    f0 = (f9 >= 0.0) ? f0 : f11;
    *(float *)((stack + (104))) = (float)(f0);
    f0 = (double)(float)(f10 - f12);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 >= 0.0) ? f12 : f10;
    *(float *)((stack + (96))) = (float)(f0);
    v0 = *(const __vector4 *)(r6);
    goto L_8237F248;
L_8237F32C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(__vector4 *)(r30) = v77;
L_8237F334:
    if (((r3) == (0))) goto L_8237F340;
    fn_822315A0(r3);
L_8237F340:
    r3 = r30;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
