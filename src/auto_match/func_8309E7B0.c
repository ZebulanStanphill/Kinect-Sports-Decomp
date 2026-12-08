#include "xdk/vectorintrinsics.h"

void fn_8309E7B0(unsigned int r3, unsigned int r4)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    if (((int)(r9) >= (int)(r11))) goto L_8309E7E0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r11 = r9 + (1);
    r9 = r10 + (48);
    *(unsigned int *)(((char *)(r4) + (20))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r4) + (12))) = (unsigned int)(r9);
    goto L_8309E82C;
L_8309E7E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r9 = r11 + (48);
    if (((int)(r9) <= (int)(1))) goto L_8309E818;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r10 = r10 + (-1);
    ctr = r10;
L_8309E7FC:
    f0 = (double)(*(const float *)(((char *)(r9) + (28))));
    f13 = (double)(*(const float *)(((char *)(r11) + (28))));
    if (((f0) <= (f13))) goto L_8309E810;
    r11 = r9;
L_8309E810:
    r9 = r9 + (48);
    if (--ctr != 0) goto L_8309E7FC;
L_8309E818:
    f0 = (double)(*(const float *)(((char *)(r3) + (28))));
    f13 = (double)(*(const float *)(((char *)(r11) + (28))));
    r10 = r11;
L_8309E82C:
    r11 = 16;
    v0 = *(const __vector4 *)(r3);
    *(__vector4 *)(r10) = v0;
    v13 = *(const __vector4 *)(((const char *)(r3) + (16)));
    *(__vector4 *)(((const char *)(r10) + (16))) = v13;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    if (((r11) == (0))) goto L_8309E860;
L_8309E850:
    r9 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) != (0))) goto L_8309E850;
L_8309E860:
    *(unsigned int *)(((char *)(r10) + (32))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    if (((r11) == (0))) goto L_8309E884;
L_8309E874:
    r9 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) != (0))) goto L_8309E874;
L_8309E884:
    *(unsigned int *)(((char *)(r10) + (40))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (36))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    *(unsigned int *)(((char *)(r10) + (44))) = (unsigned int)(r7);
    f0 = (double)(*(const float *)(((char *)(r3) + (28))));
    f13 = (double)(*(const float *)(((char *)(r4) + (4))));
    *(float *)(((char *)(r4) + (4))) = (float)(f0);
    return;
}
