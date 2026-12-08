#include "xdk/vectorintrinsics.h"

extern float fn_82809950();
extern float lbl_82193E2C;
extern float ltcg_pool_0_0f;

double fn_8226AD10(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v77;

    r10 = 0;
    *(__vector4 *)(r5) = v77;
    *(__vector4 *)(r6) = v77;
    r11 = (unsigned int)&lbl_82193E2C;
    *(unsigned char *)((r7)) = (unsigned char)(r10);
    f13 = (double)(*(const float *)((r4)));
    f0 = (double)(*(const float *)(((char *)(r3) + (28))));
    r11 = (unsigned int)&lbl_82193E2C;
    f11 = (double)(*(const float *)(((char *)(r4) + (4))));
    r31 = r3;
    f12 = (double)(*(const float *)(((char *)(r3) + (32))));
    f12 = (double)(float)(f12 - f11);
    f11 = (double)(*(const float *)(((char *)(r3) + (48))));
    f0 = (double)(float)(f0 - f13);
    f12 = (double)(float)(f12 * f12);
    f13 = (double)(*(const float *)(((char *)(r11) + (-5880))));
    r30 = r5;
    f0 = (double)(float)(f0 * f0 + f12);
    f0 = (double)(float)(f0 - f11);
    if (((f0) < (f13))) goto L_8226ADD0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r10) == (0))) goto L_8226AD90;
    r10 = 1;
    *(unsigned char *)((r7)) = (unsigned char)(r10);
L_8226AD90:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) < (f13))) goto L_8226ADD0;
    f13 = (double)(*(const float *)(((char *)(r31) + (40))));
    if (((f0) >= (f13))) goto L_8226ADD0;
    f13 = (double)(float)(f0 / f13);
    f0 = (double)(*(const float *)((r11)));
    f1 = (double)(float)(f13 * f0);
    f1 = fn_82809950(f1);
    f0 = (double)(*(const float *)(((char *)(r31) + (44))));
    r3 = 1;
    f0 = (double)(float)(f1 * f0);
    *(float *)(((char *)(r30) + (8))) = (float)(f0);
    goto L_8226ADD4;
L_8226ADD0:
    r3 = 0;
L_8226ADD4:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
