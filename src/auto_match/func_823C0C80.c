#include "xdk/vectorintrinsics.h"

extern int fn_823C2BC0();
extern int fn_8253A918();
extern int fn_8255C890();
extern float lbl_82193AD8;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

__vector4 fn_823C0C80(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r10 = r4 + (161);
    r9 = ((unsigned int)stack) + (144);
    r10 = (r10 << 2);
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r3))));
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r9) = v0;
    r3 = (unsigned int)fn_8255C890(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    f0 = (double)(*(const float *)((stack + (152))));
    f12 = (double)(*(const float *)((stack + (136))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)&lbl_82193AD8;
    r10 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r11) + (168))));
    r8 = (unsigned int)&lbl_82193AD8;
    f11 = (double)(*(const float *)(((char *)(r11) + (160))));
    r10 = (unsigned int)&lbl_821954B0;
    f9 = (double)(*(const float *)(((char *)(r11) + (640))));
    r7 = r10 + (40);
    f0 = (double)(*(const float *)(((char *)(r11) + (2236))));
    f10 = (double)(float)(f13 * f0);
    f13 = (double)(*(const float *)(((char *)(r8) + (24))));
    f11 = (double)(float)(f11 * f0);
    f0 = (double)(*(const float *)((r9)));
    f8 = (double)(float)(f11 - f10);
    if (((f12) <= (f0))) goto L_823C0D40;
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f8 = (double)(*(const float *)(((const char *)(r7) + (int)(r9))));
    f11 = (f8 >= 0.0) ? f11 : f10;
    f13 = (double)(float)(f11 * f9 + f13);
    f13 = (double)(float)(f13 + f12);
    *(float *)((stack + (120))) = (float)(f13);
    goto L_823C0D6C;
L_823C0D40:
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    f12 = (double)(*(const float *)((stack + (120))));
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f8 = (double)(*(const float *)(((const char *)(r7) + (int)(r9))));
    f11 = (f8 >= 0.0) ? f11 : f10;
    f13 = (double)(float)(f11 * f9 + f13);
    f13 = (double)(float)(f12 - f13);
    *(float *)((stack + (136))) = (float)(f13);
L_823C0D6C:
    f13 = (double)(*(const float *)(((char *)(r11) + (2236))));
    r9 = 80;
    f12 = (double)(*(const float *)(((char *)(r11) + (168))));
    r8 = 3008;
    f11 = (double)(*(const float *)(((char *)(r11) + (160))));
    f12 = (double)(float)(f12 * f13);
    f13 = (double)(float)(f11 * f13);
    f11 = (double)(*(const float *)(((char *)(r11) + (640))));
    r10 = r10 + (40);
    v2 = *(const __vector4 *)(((const char *)(r11) + (80)));
    r7 = ((unsigned int)stack) + (96);
    v1 = *(const __vector4 *)(((const char *)(r11) + (3008)));
    r6 = ((unsigned int)stack) + (160);
    r5 = ((unsigned int)stack) + (144);
    r3 = r31;
    f10 = (double)(float)(f13 - f12);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f0 >= 0.0) ? f13 : f12;
    f1 = (double)(float)(f0 * f11);
    r3 = (unsigned int)fn_823C2BC0(r3, r4, r5);
    if (((r3) == (0))) goto L_823C0E28;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) == (0))) goto L_823C0E28;
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_8253A918(r3, r4, r5);
    if (((r3) == (0))) goto L_823C0E28;
    r10 = ((unsigned int)stack) + (144);
    r9 = 3440;
    r11 = 0;
    r8 = 1;
    *(unsigned char *)(((char *)(r31) + (3409))) = (unsigned char)(r11);
    r3 = 1;
    v0 = *(const __vector4 *)(r10);
    *(unsigned char *)(((char *)(r31) + (3408))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r31) + (3410))) = (unsigned char)(r8);
    *(__vector4 *)(((const char *)(r31) + (3440))) = v0;
    goto L_823C0E2C;
L_823C0E28:
    r3 = 0;
L_823C0E2C:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
