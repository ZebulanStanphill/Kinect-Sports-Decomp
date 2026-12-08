#include "xdk/vectorintrinsics.h"

void fn_82D52568(unsigned int r3, unsigned int r4)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = r3;
    r10 = r4 + (16);
    r8 = r11 + (32);
    r7 = r11 + (48);
    r6 = r11 + (64);
    r3 = r4;
    v0 = *(const __vector4 *)(r8);
    *(__vector4 *)(r4) = v0;
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r4) + (12))) = (float)(f0);
    v13 = *(const __vector4 *)(r7);
    *(__vector4 *)(r10) = v13;
    r10 = r10 + (16);
    f13 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r4) + (28))) = (float)(f13);
    v12 = *(const __vector4 *)(r6);
    *(__vector4 *)(r10) = v12;
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r10) + (12))) = (float)(f12);
    r10 = r10 + (16);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (23))));
    r9 = r11 + (80);
    v0 = *(const __vector4 *)(r8);
    v13 = *(const __vector4 *)(r9);
    v12 = __vaddfp(v0, v13);
    *(__vector4 *)(r10) = v12;
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r10) + (12))) = (float)(f0);
    r10 = r10 + (16);
    v11 = *(const __vector4 *)(r9);
    r8 = r10 + (16);
    v10 = *(const __vector4 *)(r7);
    v9 = __vaddfp(v10, v11);
    *(__vector4 *)(r10) = v9;
    f13 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r10) + (12))) = (float)(f13);
    v8 = *(const __vector4 *)(r9);
    v7 = *(const __vector4 *)(r6);
    v6 = __vaddfp(v7, v8);
    *(__vector4 *)(r8) = v6;
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r10) + (28))) = (float)(f12);
    return;
}
