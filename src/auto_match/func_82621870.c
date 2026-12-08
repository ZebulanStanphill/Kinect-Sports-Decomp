#include "xdk/vectorintrinsics.h"

extern int fn_82587C30();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

unsigned int fn_82621870(double f1, double f2, double f3, double f4)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3, r6, r10, r11;
    double f0, f12, f13, f29, f30, f31;

    *(double *)((stack + (-32))) = (double)(f29);
    *(double *)((stack + (-24))) = (double)(f30);
    *(double *)((stack + (-16))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f29 = f1;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f3) != (f0))) goto L_826218A0;
    goto L_82621910;
L_826218A0:
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(float)(f2 - f29);
    r10 = (unsigned int)&lbl_821CA45C;
    r6 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r6) + (252))));
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    f2 = (double)(float)(f4 * f0);
    f30 = (double)(*(const float *)(((char *)(r6) + (224))));
    f1 = (double)(float)(f31 - f3);
    f3 = (double)(float)(f13 * f30);
    r3 = (unsigned int)fn_82587C30();
    f0 = (double)(*(const double *)(((char *)(r6) + (240))));
    f12 = (double)(float)(f31 - f1);
    f13 = (double)(__int64)(f13);
    f13 = ((double)(float)(f13));
    f13 = (f3 - f13);
    f13 = (f13 * f0);
    f13 = ((double)(float)(f13));
    f13 = (double)(float)(f12 * f13 + f29);
    f13 = (double)(float)(f13 * f30);
    f12 = (double)(__int64)(f12);
    f12 = ((double)(float)(f12));
    f13 = (f13 - f12);
    f0 = (f13 * f0);
    f1 = ((double)(float)(f0));
L_82621910:
    f29 = (double)(*(const double *)((stack + (-32))));
    f30 = (double)(*(const double *)((stack + (-24))));
    f31 = (double)(*(const double *)((stack + (-16))));
    return r3;
}
