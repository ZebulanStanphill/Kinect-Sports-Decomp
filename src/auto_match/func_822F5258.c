#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern int fn_823AC5D8();
extern float fn_82539560();
extern unsigned int lbl_821CA45C[];
extern float lbl_831CCDA8;
extern float lbl_831D2C60;
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

void fn_822F5258(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-56))) = (double)(f29);
    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (388))));
    r29 = r3;
    r31 = r4;
    r30 = r5;
    if (((r11) != (0))) goto L_822F53D0;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)&lbl_831D2C60;
    r3 = r4;
    r9 = (unsigned int)&lbl_831D2C60;
    f0 = (double)(*(const float *)(((char *)(r11) + (2236))));
    f13 = (double)(*(const float *)(((char *)(r11) + (168))));
    f12 = (double)(float)(f0 * f13);
    f13 = (double)(*(const float *)(((char *)(r11) + (2236))));
    f10 = f13;
    f11 = (double)(*(const float *)(((char *)(r11) + (168))));
    f11 = (double)(float)(f13 * f11);
    f0 = (double)(*(const float *)((&lbl_831D2C60)));
    f13 = (double)(*(const float *)(((char *)(r11) + (168))));
    f12 = (double)(float)(f12 * f0);
    f10 = (double)(float)(f10 * f13);
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    f30 = (double)(float)(f11 * f13 + f12);
    f4 = (double)(float)(f10 * f0);
    r3 = (unsigned int)fn_823AC5D8(r3);
    r11 = 16;
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (64))));
    r10 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r3 = ((unsigned int)stack) + (112);
    f29 = (double)(float)(f1 + f4);
    v0 = *(const __vector4 *)(((const char *)(r30) + (16)));
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    f0 = (double)(*(const float *)((stack + (96))));
    r3 = ((unsigned int)stack) + (96);
    f13 = (double)(*(const float *)((stack + (112))));
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (64))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f31 = (double)(float)(f0 - f13);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r11 = 128;
    f0 = (double)(*(const float *)((stack + (96))));
    r10 = ((unsigned int)stack) + (112);
    f4 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    v0 = *(const __vector4 *)(((const char *)(r9) + (128)));
    *(__vector4 *)(r10) = v0;
    r10 = 1;
    f13 = (double)(*(const float *)((stack + (112))));
    f0 = (double)(float)(f0 - f13);
    if (((f31) > (f4))) goto L_822F534C;
    r10 = 0;
L_822F534C:
    r11 = 1;
    if (((f0) > (f4))) goto L_822F535C;
    r11 = 0;
L_822F535C:
    if (((r10) != (r11))) goto L_822F53D0;
    r10 = (unsigned int)&lbl_83265A28;
    f3 = f29;
    r11 = (unsigned int)&lbl_821CA45C;
    f2 = f30;
    r9 = 0x00190000u;
    f1 = (f31 < 0.0 ? -f31 : f31);
    r8 = (unsigned int)&lbl_821CA45C;
    r9 = r9 | 0x660Du;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r9);
    f5 = (double)(*(const float *)(((char *)(r8) + (4))));
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    r9 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = r9 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)((stack + (80))));
    f11 = (double)(float)(f0 - f5);
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = (unsigned int)&lbl_831CCDA8;
    r3 = 1;
    r11 = (unsigned int)&lbl_831CCDA8;
    f0 = (double)(*(const float *)(((char *)(r11) + (116))));
    f0 = (double)(float)(f1 * f0);
    if (((f11) < (f0))) goto L_822F53D4;
L_822F53D0:
    r3 = 0;
L_822F53D4:
    f29 = (double)(*(const double *)((stack + (-56))));
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
