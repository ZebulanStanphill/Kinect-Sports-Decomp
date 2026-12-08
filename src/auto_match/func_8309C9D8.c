#include "xdk/vectorintrinsics.h"

void fn_8309C9D8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
    if (((int)(r11) >= (int)(r10))) goto L_8309CA00;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r11 = r11 + (1);
    r10 = r9 + (96);
    *(unsigned int *)(((char *)(r5) + (20))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r5) + (12))) = (unsigned int)(r10);
    goto L_8309CA4C;
L_8309CA00:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r11 = r10 + (96);
    if (((int)(r11) <= (int)(1))) goto L_8309CA38;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
    r9 = r9 + (-1);
    ctr = r9;
L_8309CA1C:
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    f13 = (double)(*(const float *)(((char *)(r10) + (16))));
    if (((f0) <= (f13))) goto L_8309CA30;
    r10 = r11;
L_8309CA30:
    r11 = r11 + (96);
    if (--ctr != 0) goto L_8309CA1C;
L_8309CA38:
    f0 = (double)(*(const float *)(((char *)(r4) + (16))));
    f13 = (double)(*(const float *)(((char *)(r10) + (16))));
    r9 = r10;
L_8309CA4C:
    f0 = (double)(*(const float *)(((char *)(r4) + (16))));
    *(float *)(((char *)(r9) + (16))) = (float)(f0);
    v0 = *(const __vector4 *)(r4);
    *(__vector4 *)(r9) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    *(unsigned int *)(((char *)(r9) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (24))));
    if (((r11) == (0))) goto L_8309CA78;
    *(unsigned int *)(((char *)(r9) + (80))) = (unsigned int)(r11);
    goto L_8309CA9C;
L_8309CA78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = r3;
    if (((r11) == (0))) goto L_8309CA98;
L_8309CA88:
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) != (0))) goto L_8309CA88;
L_8309CA98:
    *(unsigned int *)(((char *)(r9) + (80))) = (unsigned int)(r10);
L_8309CA9C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = 0;
    if (((r10) == (0))) goto L_8309CABC;
L_8309CAAC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_8309CAAC;
L_8309CABC:
    r10 = r11 + (8);
    r8 = -1;
    r7 = (r10 << 2);
    r11 = r11 + (-1);
    r10 = r3;
    *(unsigned int *)(((const char *)(r7) + (int)(r9))) = (unsigned int)(r8);
    r8 = r11 + (1);
    r11 = r11 + (9);
    r11 = (r11 << 2);
    r11 = r11 + r9;
    ctr = r8;
L_8309CAEC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (-4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (--ctr != 0) goto L_8309CAEC;
    return;
}
