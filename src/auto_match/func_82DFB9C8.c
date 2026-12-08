#include "xdk/vectorintrinsics.h"

extern float fn_82D93128();

double fn_82DFB9C8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    unsigned int r8, r9, r10, r11, r28, r29, r30, r31;
    double f0, f12, f13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (24))));
    r29 = r3;
    r28 = r5;
    r3 = r11 + (224);
    r31 = r6;
    r30 = r7;
    f1 = fn_82D93128(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (32))));
    r10 = (unsigned int)(signed char)r11;
    if (((int)(r10) <= (int)(0))) goto L_82DFBAB4;
    r9 = 0;
    r10 = 0;
    r6 = r30;
    r11 = r31 + (72);
L_82DFBA20:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-36))));
    if (((r8) == (0))) goto L_82DFBA8C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    f13 = (double)(*(const float *)((r11)));
    f12 = (double)(*(const float *)(((char *)(r11) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r3 = r8 + r10;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    r8 = r7 + r9;
    f10 = (double)(*(const float *)(((const char *)(r7) + (int)(r9))));
    f9 = (double)(*(const float *)(((char *)(r3) + (32))));
    f8 = (double)(float)(f9 - f13);
    f7 = (double)(float)(f8 * f12);
    f12 = (double)(float)(f7 * f10);
    if (((f0) >= (f11))) goto L_82DFBA78;
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    f0 = (double)(float)(-(f13 * f0 - f12));
    f13 = (double)(float)(f0 * f1);
    *(float *)((r6)) = (float)(f13);
    goto L_82DFBA90;
L_82DFBA78:
    f13 = (double)(*(const float *)(((char *)(r8) + (8))));
    f0 = (double)(float)(-(f13 * f0 - f12));
    f13 = (double)(float)(f0 * f1);
    *(float *)((r6)) = (float)(f13);
    goto L_82DFBA90;
L_82DFBA8C:
    *(float *)((r6)) = (float)(f11);
L_82DFBA90:
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (32))));
    r5 = r5 + (1);
    r10 = r10 + (48);
    r7 = (unsigned int)(signed char)r8;
    r11 = r11 + (96);
    r9 = r9 + (12);
    r6 = r6 + (4);
    if (((int)(r5) < (int)(r7))) goto L_82DFBA20;
L_82DFBAB4:
    return f1;
}
