#include "xdk/vectorintrinsics.h"

extern float ltcg_pool_0_0f;

unsigned int fn_825BBEF0(unsigned int r3, unsigned int r4, unsigned int r5, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    f0 = (double)(*(const float *)(((char *)(r5) + (8))));
    f13 = (double)(*(const float *)(((char *)(r4) + (8))));
    r12 = 16;
    *(__vector4 *)(stack + (16)) = v1;
    f12 = (double)(*(const float *)((stack + (24))));
    if (((f13) > (f0))) goto L_825BBF1C;
    if (((f12) < (f13))) goto L_825BBF30;
    goto L_825BBF28;
L_825BBF1C:
    if (((f12) < (f0))) goto L_825BBF30;
L_825BBF28:
    r11 = 1;
    if (((f12) < (f13))) goto L_825BBF34;
L_825BBF30:
    r11 = 0;
L_825BBF34:
    if (((r11) == (0))) goto L_825BBF9C;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f11 = (double)(*(const float *)(((char *)(r4) + (12))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f11) == (f0))) goto L_825BBF9C;
    f0 = (double)(*(const float *)((stack + (16))));
    f10 = (double)(*(const float *)(((char *)(r4) + (16))));
    f13 = (double)(float)(f0 + f1);
    f12 = (double)(float)(f12 - f10);
    f12 = (double)(float)(f12 / f11);
    if (((f0) > (f13))) goto L_825BBF7C;
    if (((f12) < (f0))) goto L_825BBF90;
    goto L_825BBF88;
L_825BBF7C:
    if (((f12) < (f13))) goto L_825BBF90;
L_825BBF88:
    r11 = 1;
    if (((f12) < (f0))) goto L_825BBF94;
L_825BBF90:
    r11 = 0;
L_825BBF94:
    r3 = r11;
    return r3;
L_825BBF9C:
    r3 = 0;
    return r3;
}
