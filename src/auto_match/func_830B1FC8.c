#include "xdk/vectorintrinsics.h"

extern float lbl_82186E18;
extern float lbl_82188080;

double fn_830B1FC8(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-24))) = (double)(f29);
    *(double *)((stack + (-16))) = (double)(f30);
    *(double *)((stack + (-8))) = (double)(f31);
    f0 = (double)(*(const float *)(((char *)(r3) + (148))));
    f13 = (double)(*(const float *)(((char *)(r3) + (132))));
    f0 = (double)(float)(f0 * f13);
    f12 = (double)(*(const float *)(((char *)(r3) + (144))));
    f11 = (double)(*(const float *)(((char *)(r3) + (128))));
    f11 = (double)(float)(f12 * f11);
    *(float *)(((char *)(r5) + (28))) = (float)(f0);
    *(float *)(((char *)(r5) + (32))) = (float)(f11);
    f9 = (double)(float)(f0 * f0);
    f8 = (double)(float)(f11 * f11 + f9);
    if (((f8) >= (f10))) goto L_830B2024;
    *(float *)(((char *)(r3) + (152))) = (float)(f0);
    f29 = (double)(*(const double *)((stack + (-24))));
    f30 = (double)(*(const double *)((stack + (-16))));
    return;
L_830B2024:
    f13 = (double)(*(const float *)(((char *)(r4) + (68))));
    r10 = 0;
    f0 = (double)(float)(f13 * f0);
    f12 = (double)(*(const float *)((r4)));
    f13 = (double)(float)(f12 * f11);
    f4 = f9;
    f8 = f9;
    f7 = (double)(float)(f0 * f0);
    f12 = (double)(float)(f13 * f13 + f7);
    if (((f12) > (f10))) goto L_830B2094;
    r11 = r4;
L_830B2058:
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((int)(r10) >= (int)(16))) goto L_830B2094;
    f8 = (double)(*(const float *)(((char *)(r4) + (64))));
    f9 = f0;
    f0 = (double)(float)(f8 * f0);
    f7 = (double)(*(const float *)((r11)));
    f4 = f13;
    f13 = (double)(float)(f7 * f11);
    f8 = f12;
    f6 = (double)(float)(f0 * f0);
    f12 = (double)(float)(f13 * f13 + f6);
    if (((f12) <= (f10))) goto L_830B2058;
L_830B2094:
    r11 = 1;
    f8 = (double)(float)(f12 - f10);
    f3 = (double)(float)(f11 - f10);
    f12 = (double)(float)(f8 - f3);
    f7 = (f12 < 0.0 ? -f12 : f12);
    if (((f7) < (f5))) goto L_830B20C4;
    r11 = 0;
L_830B20C4:
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (0))) goto L_830B20D4;
    f12 = f5;
L_830B20D4:
    f2 = (double)(float)(f10 / f12);
    f1 = (double)(*(const float *)(((char *)(r3) + (104))));
    f1 = (double)(float)(f1 * f1);
    f31 = (double)(*(const float *)(((char *)(r3) + (96))));
    r11 = (unsigned int)&lbl_82188080;
    f7 = (double)(*(const float *)(((char *)(r3) + (136))));
    r10 = (unsigned int)&lbl_82186E18;
    f6 = (double)(*(const float *)(((char *)(r3) + (140))));
    f30 = (double)(*(const float *)(((char *)(r3) + (128))));
    f29 = (double)(*(const float *)(((char *)(r3) + (132))));
    f12 = (double)(*(const float *)((&lbl_82188080)));
    r11 = 1;
    f11 = (double)(*(const float *)((&lbl_82186E18)));
    f3 = (double)(float)(f2 * f3);
    f2 = (double)(float)(f2 * f8);
    f8 = (double)(float)(f31 * f31 + f1);
    f1 = (-f3);
    f4 = (double)(float)(f2 * f4);
    f3 = (f8 < 0.0 ? -f8 : f8);
    f0 = (double)(float)(f1 * f0);
    f13 = (double)(float)(f1 * f13 + f4);
    f9 = (double)(float)(f2 * f9 + f0);
    f4 = (double)(float)(f13 - f12);
    f3 = (double)(float)(f9 - f12);
    f2 = (f4 >= 0.0) ? f13 : f12;
    f1 = (f3 >= 0.0) ? f9 : f12;
    f0 = (double)(float)(f2 - f11);
    f13 = (double)(float)(f1 - f11);
    f12 = (f0 >= 0.0) ? f11 : f2;
    f11 = (f13 >= 0.0) ? f11 : f1;
    f9 = (double)(float)(f12 * f7);
    *(float *)(((char *)(r3) + (128))) = (float)(f9);
    f4 = (double)(float)(f11 * f6);
    *(float *)(((char *)(r3) + (132))) = (float)(f4);
    f3 = (double)(float)(f30 - f9);
    *(float *)(((char *)(r3) + (152))) = (float)(f3);
    f0 = (double)(float)(f29 - f4);
    if (((f3) < (f5))) goto L_830B2174;
    r11 = 0;
L_830B2174:
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (0))) goto L_830B2184;
    f8 = f5;
L_830B2184:
    f13 = (double)(*(const float *)(((char *)(r3) + (124))));
    f12 = (double)(float)(f10 / f8);
    f11 = (double)(*(const float *)(((char *)(r3) + (152))));
    f10 = (double)(float)(f13 * f11);
    f9 = (double)(*(const float *)(((char *)(r3) + (116))));
    f8 = (double)(float)(f9 * f6);
    f7 = (double)(float)(f10 * f7);
    f6 = (double)(float)(f8 * f0);
    f5 = (double)(float)(f7 * f7);
    f4 = (double)(float)(f6 * f6 + f5);
    f3 = (double)(float)(f4 * f12);
    *(float *)(((char *)(r5) + (8))) = (float)(f2);
    f29 = (double)(*(const double *)((stack + (-24))));
    f30 = (double)(*(const double *)((stack + (-16))));
    f31 = (double)(*(const double *)((stack + (-8))));
    return f1;
}
