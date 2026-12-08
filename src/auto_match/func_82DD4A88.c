#include "xdk/vectorintrinsics.h"

void fn_82DD4A88(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r10 = 0, r11 = 0;
    double f0 = 0.0;
    __vector4 v0, v12, v13;

    f0 = (double)(*(const float *)(((char *)(r4) + (12))));
    *(float *)(((char *)(r5) + (32))) = (float)(f0);
    v0 = *(const __vector4 *)(r4);
    *(__vector4 *)(r5) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) != (1))) goto L_82DD4AB8;
    r11 = 32;
    r10 = 16;
    v0 = *(const __vector4 *)(((const char *)(r3) + (32)));
    *(__vector4 *)(((const char *)(r5) + (16))) = v0;
    return;
L_82DD4AB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) != (1))) goto L_82DD4AE8;
    r11 = 160;
    v0 = *(const __vector4 *)(r4);
    v0 = __vspltw(v0, 0x3);
    v12 = *(const __vector4 *)(r5);
    r10 = 16;
    v13 = *(const __vector4 *)(((const char *)(r3) + (160)));
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(((const char *)(r5) + (16))) = v0;
    return;
L_82DD4AE8:
    r11 = 304;
    r10 = 16;
    v0 = *(const __vector4 *)(((const char *)(r3) + (304)));
    *(__vector4 *)(((const char *)(r5) + (16))) = v0;
    return;
}
