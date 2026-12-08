#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82192950[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_825DF038(unsigned int r3, double f1, double f2, double f3)
{
    unsigned int r7, r8, r9, r10, r11;
    double f0, f8, f9, f10, f11, f12, f13;

    r11 = (unsigned int)&lbl_82192950;
    r9 = (unsigned int)&lbl_82192950;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    f10 = (double)(*(const float *)(((char *)(r9) + (-16488))));
    if (((r10) == (0))) goto L_825DF06C;
    f0 = (double)(*(const float *)(((char *)(r11) + (112))));
    if (((f0) >= (f10))) goto L_825DF06C;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    return f1;
L_825DF06C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r7 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (14))));
    f12 = (double)(*(const double *)(((char *)(r7) + (240))));
    f11 = (double)(*(const float *)(((char *)(r7) + (224))));
    if (((r8) == (0))) goto L_825DF0FC;
    if (((r10) == (0))) goto L_825DF0FC;
    f13 = (f3 < 0.0 ? -f3 : f3);
    f0 = (double)(*(const float *)(((char *)(r9) + (-4476))));
    if (((f13) >= (f0))) goto L_825DF0E8;
    f13 = (double)(*(const float *)(((char *)(r11) + (20))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) < (f0))) goto L_825DF0E8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    f0 = (double)(*(const float *)(((char *)(r10) + (52))));
    f13 = (double)(*(const float *)(((char *)(r8) + (84))));
    f0 = (double)(float)(f0 - f13);
    f0 = (double)(float)(f0 * f11);
    f13 = (double)(__int64)(f13);
    f13 = ((double)(float)(f13));
    f0 = (f0 - f13);
    f0 = (f0 * f12);
    f0 = ((double)(float)(f0));
    goto L_825DF0F4;
L_825DF0E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    f0 = (double)(*(const float *)(((char *)(r11) + (100))));
    f0 = (double)(float)(f0 + f1);
L_825DF0F4:
    *(float *)(((char *)(r11) + (100))) = (float)(f0);
    goto L_825DF144;
L_825DF0FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    f0 = (double)(*(const float *)(((char *)(r11) + (52))));
    f13 = (double)(*(const float *)(((char *)(r10) + (84))));
    f0 = (double)(float)(f0 - f13);
    f0 = (double)(float)(f0 * f11);
    f13 = (double)(__int64)(f13);
    f13 = ((double)(float)(f13));
    f0 = (f0 - f13);
    f0 = (f0 * f12);
    f0 = ((double)(float)(f0));
    *(float *)(((char *)(r8) + (100))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    f0 = (double)(*(const float *)(((char *)(r11) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    *(float *)(((char *)(r11) + (104))) = (float)(f0);
L_825DF144:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    f0 = (double)(*(const float *)(((char *)(r9) + (5376))));
    f13 = (double)(*(const float *)(((char *)(r10) + (52))));
    f9 = (double)(float)(f13 - f2);
    f8 = (double)(*(const float *)(((char *)(r11) + (48))));
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f11 = (double)(float)(f9 * f11);
    f9 = (double)(__int64)(f9);
    f9 = ((double)(float)(f9));
    f11 = (f11 - f9);
    f12 = (f11 * f12);
    f12 = ((double)(float)(f12));
    f0 = (double)(float)(f3 * f0 - f12);
    if (((f8) != (f13))) goto L_825DF190;
    *(float *)(((char *)(r11) + (44))) = (float)(f0);
L_825DF190:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    f12 = (double)(*(const float *)(((char *)(r9) + (-2444))));
    f11 = (double)(*(const float *)(((char *)(r11) + (44))));
    f11 = (double)(float)(f0 - f11);
    f11 = (f11 < 0.0 ? -f11 : f11);
    if (((f11) <= (f12))) goto L_825DF1D8;
    f12 = (double)(*(const float *)(((char *)(r11) + (20))));
    f12 = (double)(float)(f3 - f12);
    f12 = (f12 < 0.0 ? -f12 : f12);
    if (((f12) >= (f10))) goto L_825DF1D8;
    f13 = (double)(*(const float *)(((char *)(r9) + (5340))));
    if (((f0) >= (f13))) goto L_825DF1D4;
    f0 = (double)(float)(f0 + f13);
    goto L_825DF1D8;
L_825DF1D4:
    f0 = (double)(float)(f0 - f13);
L_825DF1D8:
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r11 = (unsigned int)&lbl_821CA45C;
    *(float *)(((char *)(r10) + (44))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)(((char *)(r10) + (48))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (130))));
    if (((r11) == (0))) goto L_825DF20C;
    f13 = (double)(*(const float *)(((char *)(r9) + (96))));
    f1 = (double)(float)(f0 * f13);
L_825DF20C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    *(float *)(((char *)(r11) + (28))) = (float)(f1);
    return f1;
}
