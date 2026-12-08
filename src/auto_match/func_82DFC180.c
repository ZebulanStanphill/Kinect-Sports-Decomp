#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D30[];
extern unsigned int lbl_82132D50[];
extern unsigned int lbl_821CEAA0[];
extern unsigned int lbl_8323B1A0[];

void fn_82DFC180(unsigned int r3)
{
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = (unsigned int)&lbl_82132D30;
    r10 = (unsigned int)&lbl_8323B1A0;
    r9 = (unsigned int)&lbl_82132D30;
    r8 = (unsigned int)&lbl_8323B1A0;
    r7 = 16;
    r11 = r3 + (96);
    v0 = *(const __vector4 *)(r9);
    v13 = *(const __vector4 *)(r8);
    r4 = 0;
    *(__vector4 *)(r3) = v13;
    r10 = -1;
    *(__vector4 *)(((const char *)(r3) + (16))) = v0;
    r9 = r3 + (80);
    r8 = r3 + (128);
    *(float *)(((char *)(r3) + (28))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r3) + (40))) = (unsigned int)(r10);
    *(float *)(((char *)(r3) + (32))) = (float)(f0);
    r10 = r3 + (144);
    v0 = *(const __vector4 *)(r11);
    v13 = __vxor(v0, v0);
    *(__vector4 *)(r11) = v13;
    r7 = r3 + (160);
    v12 = *(const __vector4 *)(r9);
    v11 = __vxor(v12, v12);
    *(__vector4 *)(r9) = v11;
    r9 = (unsigned int)&lbl_821CEAA0;
    v10 = *(const __vector4 *)(r11);
    v9 = __vxor(v10, v10);
    *(__vector4 *)(r11) = v9;
    r6 = (unsigned int)&lbl_82132D50;
    *(float *)(((char *)(r3) + (112))) = (float)(f0);
    r5 = (unsigned int)&lbl_821CEAA0;
    v8 = *(const __vector4 *)(r8);
    v7 = __vxor(v8, v8);
    *(__vector4 *)(r8) = v7;
    r4 = (unsigned int)&lbl_82132D50;
    v6 = *(const __vector4 *)(r10);
    v5 = __vxor(v6, v6);
    *(__vector4 *)(r10) = v5;
    r11 = 176;
    v4 = *(const __vector4 *)(r7);
    v3 = __vxor(v4, v4);
    *(__vector4 *)(r7) = v3;
    v2 = *(const __vector4 *)(r5);
    *(__vector4 *)(r10) = v2;
    v0 = *(const __vector4 *)(r4);
    *(float *)(((char *)(r3) + (192))) = (float)(f0);
    *(float *)(((char *)(r3) + (196))) = (float)(f0);
    *(float *)(((char *)(r3) + (200))) = (float)(f0);
    *(float *)(((char *)(r3) + (204))) = (float)(f0);
    *(float *)(((char *)(r3) + (208))) = (float)(f0);
    *(float *)(((char *)(r3) + (212))) = (float)(f0);
    *(__vector4 *)(((const char *)(r3) + (176))) = v0;
    return;
}
