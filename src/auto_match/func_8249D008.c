#include "xdk/vectorintrinsics.h"

extern float lbl_8218E8E8;
extern double lbl_821954B0;

void fn_8249D008(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v13, v68, v73;

    f13 = (double)(*(const float *)(((char *)(r4) + (12))));
    r11 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(*(const float *)(((char *)(r4) + (4))));
    r9 = (unsigned int)&lbl_821954B0;
    f12 = (double)(float)(f0 - f13);
    r8 = 1248;
    r9 = (unsigned int)&lbl_821954B0;
    r10 = ((unsigned int)stack) + (-16);
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    f0 = (double)(float)(f12 * f0 + f13);
    f0 = (f0 < 0.0 ? -f0 : f0);
    *(float *)((stack + (-16))) = (float)(f0);
    v13 = __lvlx((const void *)(r9), (int)(1248));
    v0 = __lvlx((const void *)(r10), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v13 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v68, v0);
    v13 = __vmulfp(v73, v13);
    if (((r5) != (0))) goto L_8249D060;
    v0 = __vaddfp(v0, v13);
    goto L_8249D064;
L_8249D060:
    v0 = __vsubfp(v0, v13);
L_8249D064:
    *(__vector4 *)(r3) = v0;
    return;
}
