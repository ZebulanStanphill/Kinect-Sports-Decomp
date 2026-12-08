#include "xdk/vectorintrinsics.h"

extern float lbl_8217538C;
extern float lbl_82175390;
extern float lbl_82175394;
extern float lbl_82175398;

void fn_82FE0890(unsigned int r3)
{
    unsigned int r8 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    r11 = (unsigned int)&lbl_8217538C;
    f13 = (double)(*(const float *)(((char *)(r3) + (236))));
    r10 = (unsigned int)&lbl_82175398;
    r8 = (unsigned int)&lbl_82175390;
    f11 = (double)(*(const float *)((&lbl_8217538C)));
    f0 = (double)(*(const float *)((&lbl_82175398)));
    f0 = (double)(float)(f13 * f11 - f0);
    f12 = (double)(*(const float *)((&lbl_82175390)));
    if (((f0) > (f13))) goto L_82FE08C8;
    f0 = f13;
    goto L_82FE08D4;
L_82FE08C8:
    if (((f0) < (f12))) goto L_82FE08D4;
    f0 = f12;
L_82FE08D4:
    r11 = (unsigned int)&lbl_82175394;
    *(float *)(((char *)(r3) + (16))) = (float)(f0);
    f10 = (double)(*(const float *)(((char *)(r3) + (236))));
    f0 = (double)(*(const float *)((&lbl_82175394)));
    f0 = (double)(float)(f10 * f11 - f0);
    if (((f0) > (f13))) goto L_82FE08F8;
    f0 = f13;
    goto L_82FE0904;
L_82FE08F8:
    if (((f0) < (f12))) goto L_82FE0904;
    f0 = f12;
L_82FE0904:
    *(float *)(((char *)(r3) + (32))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r3) + (236))));
    f0 = (double)(float)(f0 * f11 - f12);
    if (((f0) > (f13))) goto L_82FE0920;
    f0 = f13;
    goto L_82FE092C;
L_82FE0920:
    if (((f0) < (f12))) goto L_82FE092C;
    f0 = f12;
L_82FE092C:
    *(float *)(((char *)(r3) + (48))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r3) + (236))));
    f0 = (double)(float)(f0 * f11);
    if (((f0) > (f13))) goto L_82FE0948;
    *(float *)(((char *)(r3) + (64))) = (float)(f13);
    return;
L_82FE0948:
    if (((f0) < (f12))) goto L_82FE0958;
    *(float *)(((char *)(r3) + (64))) = (float)(f12);
    return;
L_82FE0958:
    *(float *)(((char *)(r3) + (64))) = (float)(f0);
    return;
}
