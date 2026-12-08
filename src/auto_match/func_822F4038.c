#include "xdk/vectorintrinsics.h"

extern int fn_823AC498();
extern int fn_823ACD08();
extern float fn_823AD3F0();
extern int fn_8253A728(__vector4, __vector4, double, __vector4, __vector4, double, unsigned int, __vector4);
extern double lbl_821954B0;
extern float lbl_831D2C60;
extern float ltcg_pool_0_0f;

void fn_822F4038(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v12, v13, v77;

    r30 = r3;
    r3 = r4;
    r31 = r4;
    r29 = r5;
    r3 = (unsigned int)fn_823AC498(r3);
    r11 = 16;
    v0 = *(const __vector4 *)(r30);
    r10 = ((unsigned int)stack) + (128);
    f2 = (double)(*(const float *)(((char *)(r30) + (176))));
    r9 = 48;
    f6 = f1;
    r8 = 32;
    r7 = ((unsigned int)stack) + (144);
    v13 = *(const __vector4 *)(((const char *)(r30) + (16)));
    r6 = ((unsigned int)stack) + (96);
    r11 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r10) = v13;
    v13 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v12 = *(const __vector4 *)(((const char *)(r31) + (32)));
    f8 = (double)(*(const float *)((stack + (132))));
    *(__vector4 *)(r7) = v0;
    *(__vector4 *)(r6) = v13;
    *(__vector4 *)(r11) = v12;
    if (((r29) == (0))) goto L_822F40BC;
    *(float *)((stack + (100))) = (float)(f8);
    f7 = f8;
    *(float *)((stack + (148))) = (float)(f8);
    *(float *)((stack + (116))) = (float)(f8);
    goto L_822F40C0;
L_822F40BC:
    f7 = (double)(*(const float *)((stack + (100))));
L_822F40C0:
    r3 = r31;
    f1 = fn_823AD3F0(r3);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r7) == (0))) goto L_822F40E8;
    r11 = (unsigned int)&lbl_831D2C60;
    r9 = (unsigned int)&lbl_831D2C60;
    f0 = (double)(*(const float *)(((char *)(r9) + (192))));
    f13 = (double)(*(const float *)(((char *)(r9) + (224))));
    goto L_822F4110;
L_822F40E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r11 = (unsigned int)&lbl_831D2C60;
    r9 = (unsigned int)&lbl_831D2C60;
    if (((r11) == (0))) goto L_822F4108;
    f0 = (double)(*(const float *)(((char *)(r9) + (128))));
    f13 = (double)(*(const float *)(((char *)(r9) + (160))));
    goto L_822F4110;
L_822F4108:
    f0 = (double)(*(const float *)(((char *)(r9) + (64))));
    f13 = (double)(*(const float *)(((char *)(r9) + (96))));
L_822F4110:
    f13 = (double)(float)(f13 - f0);
    f11 = (double)(*(const float *)(((char *)(r31) + (72))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821954B0;
    r3 = r31;
    r8 = (unsigned int)&lbl_821954B0;
    f10 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r8 + (40);
    f0 = (double)(float)(f13 * f11 + f0);
    f13 = (double)(float)(f0 - f1);
    r6 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r6 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f9 = (f13 >= 0.0) ? f0 : f1;
    f1 = fn_823AD3F0(r3);
    if (((r7) == (0))) goto L_822F416C;
    f0 = (double)(*(const float *)(((char *)(r9) + (196))));
    f13 = (double)(*(const float *)(((char *)(r9) + (228))));
    goto L_822F418C;
L_822F416C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((r11) == (0))) goto L_822F4184;
    f0 = (double)(*(const float *)(((char *)(r9) + (132))));
    f13 = (double)(*(const float *)(((char *)(r9) + (164))));
    goto L_822F418C;
L_822F4184:
    f0 = (double)(*(const float *)(((char *)(r9) + (68))));
    f13 = (double)(*(const float *)(((char *)(r9) + (100))));
L_822F418C:
    f13 = (double)(float)(f13 - f0);
    f0 = (double)(float)(f13 * f11 + f0);
    f13 = (double)(float)(f9 + f7);
    if (((f8) >= (f13))) goto L_822F41D8;
    f13 = (double)(float)(f0 - f1);
    r11 = r8 + (40);
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f0 : f1;
    f0 = (double)(float)(f7 - f0);
    if (((f8) <= (f0))) goto L_822F41D8;
    *(float *)((stack + (116))) = (float)(f8);
    *(float *)((stack + (100))) = (float)(f8);
L_822F41D8:
    r11 = ((unsigned int)stack) + (160);
    *(float *)((stack + (80))) = (float)(f10);
    r10 = ((unsigned int)stack) + (160);
    f1 = f6;
    r9 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (128);
    r6 = ((unsigned int)stack) + (144);
    r4 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v77;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_8253A728(v1, v2, f1, v3, v4, f2, r3, v5);
    if (((r3) == (0))) goto L_822F424C;
    r4 = r31;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_823ACD08(r3, r4);
    f0 = (double)(*(const float *)((stack + (136))));
    f12 = (double)(*(const float *)((stack + (168))));
    f13 = (f0 < 0.0 ? -f0 : f0);
    f12 = (f12 < 0.0 ? -f12 : f12);
    if (((f13) >= (f12))) goto L_822F4248;
    f13 = (double)(*(const float *)((stack + (184))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    f13 = (f13 < 0.0 ? -f13 : f13);
    r3 = 0;
    if (((f0) < (f13))) goto L_822F424C;
L_822F4248:
    r3 = 1;
L_822F424C:
    return;
}
