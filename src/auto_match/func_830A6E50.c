#include "xdk/vectorintrinsics.h"

double fn_830A6E50(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r11;
    double f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (8))));
    r11 = (unsigned int)(signed char)r11;
    r11 = r11 + (-1);
    ctr = r11;
    if (((r11) != (0))) goto L_830A6FE8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    f13 = (double)(*(const float *)(((char *)(r3) + (28))));
    f12 = (double)(*(const float *)(((char *)(r3) + (32))));
    f0 = (double)(*(const float *)(((char *)(r4) + (20))));
    f8 = (double)(*(const float *)(((char *)(r4) + (16))));
    f11 = (double)(*(const float *)(((char *)(r11) + (12))));
    f10 = (double)(float)(f13 * f11);
    f13 = (double)(float)(f12 * f11);
    f11 = (double)(float)(f10 * f0);
    f12 = (double)(float)(f0 - f11);
    f9 = (f12 < 0.0 ? -f12 : f12);
    if (((f9) <= (f13))) goto L_830A6EC8;
    if (((f12) > (f10))) goto L_830A6EC0;
    f13 = (-f13);
L_830A6EC0:
    f9 = (double)(float)(f13 + f11);
    goto L_830A6ECC;
L_830A6EC8:
    f9 = f0;
L_830A6ECC:
    f7 = (f0 < 0.0 ? -f0 : f0);
    f6 = (double)(*(const float *)(((char *)(r4) + (12))));
    f11 = f6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    f13 = (double)(*(const float *)(((char *)(r3) + (16))));
    f0 = (double)(*(const float *)(((char *)(r3) + (20))));
    f10 = (-f13);
    f12 = (double)(*(const float *)(((char *)(r3) + (24))));
    f5 = (double)(*(const float *)(((char *)(r11) + (16))));
    f4 = (-f7);
    f3 = (double)(float)(f7 - f6);
    f2 = (double)(float)(f4 - f6);
    f1 = (double)(float)(f9 - f2);
    f9 = (f1 >= 0.0) ? f9 : f2;
    f7 = (double)(float)(f9 - f3);
    f6 = (f7 >= 0.0) ? f3 : f9;
    f4 = (double)(float)(f6 + f8);
    f9 = (double)(float)(f4 * f5);
    goto L_830A6FCC;
L_830A6F18:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (28))));
    if (((r11) == (0))) goto L_830A6F4C;
    f0 = (double)(*(const float *)(((char *)(r4) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    f13 = (double)(*(const float *)(((char *)(r4) + (16))));
    f12 = (double)(float)(f0 + f13);
    f0 = (double)(*(const float *)(((char *)(r3) + (20))));
    f11 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(float)(f12 * f11);
    f11 = (double)(*(const float *)(((char *)(r4) + (12))));
    f12 = f0;
    goto L_830A6FC4;
L_830A6F4C:
    f0 = (double)(*(const float *)(((char *)(r3) + (20))));
    f9 = (double)(*(const float *)(((char *)(r3) + (24))));
    f12 = f0;
    f11 = (double)(*(const float *)(((char *)(r4) + (12))));
    goto L_830A6FC4;
L_830A6F60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    f0 = (double)(*(const float *)(((char *)(r3) + (20))));
    f13 = (double)(*(const float *)((r4)));
    f10 = (double)(*(const float *)(((char *)(r3) + (24))));
    f9 = (double)(*(const float *)(((char *)(r4) + (20))));
    f8 = (double)(*(const float *)(((char *)(r4) + (16))));
    f7 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f9 + f8);
    f6 = (double)(float)(f0 * f7);
    f5 = (double)(float)(f0 / f13);
    f4 = (double)(float)(f10 * f7);
    f9 = f12;
    f3 = (double)(float)(f6 * f7);
    f2 = (double)(float)(f4 * f5);
    f1 = (double)(float)(f3 * f5);
    f8 = (f2 >= 0.0) ? f2 : f12;
    f7 = (f1 >= 0.0) ? f1 : f12;
    f6 = (double)(float)(f8 - f0);
    f5 = (double)(float)(f7 - f0);
    f12 = (f6 >= 0.0) ? f0 : f8;
    f0 = (f5 >= 0.0) ? f0 : f7;
L_830A6FC4:
    f10 = (double)(*(const float *)(((char *)(r3) + (12))));
    f13 = (double)(*(const float *)(((char *)(r3) + (16))));
L_830A6FCC:
    *(float *)(((char *)(r5) + (4))) = (float)(f9);
    *(float *)((r5)) = (float)(f11);
    *(float *)(((char *)(r5) + (8))) = (float)(f13);
    *(float *)(((char *)(r5) + (12))) = (float)(f10);
    *(float *)(((char *)(r5) + (16))) = (float)(f0);
    *(float *)(((char *)(r5) + (20))) = (float)(f12);
    return f1;
L_830A6FE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    ctr = r11;
}
