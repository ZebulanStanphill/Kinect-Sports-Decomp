#include "xdk/vectorintrinsics.h"

extern float ltcg_pool_0_0f;

void fn_8249E7A0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    if (((r4) == (1))) goto L_8249E804;
    if (((r4) == (2))) goto L_8249E7F8;
    if (((r4) == (3))) goto L_8249E7F0;
    if (((r4) == (4))) goto L_8249E7E0;
    if (((r4) != (5))) goto L_8249E834;
    f0 = (double)(*(const float *)(((char *)(r3) + (184))));
    f13 = (double)(*(const float *)(((char *)(r3) + (188))));
    r3 = 0;
    goto L_8249E854;
L_8249E7E0:
    f0 = (double)(*(const float *)(((char *)(r3) + (184))));
    f13 = (double)(*(const float *)(((char *)(r3) + (188))));
L_8249E7E8:
    goto L_8249E84C;
L_8249E7F0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (208))));
    return;
L_8249E7F8:
    f0 = (double)(*(const float *)(((char *)(r3) + (176))));
    f13 = (double)(*(const float *)(((char *)(r3) + (180))));
    goto L_8249E7E8;
L_8249E804:
    r11 = 112;
    r10 = 128;
    r9 = ((unsigned int)stack) + (-16);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v0 = *(const __vector4 *)(((const char *)(r3) + (112)));
    v13 = *(const __vector4 *)(((const char *)(r3) + (128)));
    v0 = __vsubfp(v13, v0);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(__vector4 *)(r9) = v0;
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) >= (f0))) goto L_8249E83C;
L_8249E834:
    r3 = 0;
    return;
L_8249E83C:
    if (((f13) > (f0))) goto L_8249E854;
    f13 = (double)(*(const float *)((stack + (-8))));
L_8249E84C:
    r3 = 0;
L_8249E854:
    r3 = 1;
    return;
}
