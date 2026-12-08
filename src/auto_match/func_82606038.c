#include "xdk/vectorintrinsics.h"

extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82606038(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;

    v0 = *(const __vector4 *)(r4);
    r10 = ((unsigned int)stack) + (-12);
    v13 = *(const __vector4 *)(r3);
    r9 = ((unsigned int)stack) + (-16);
    v12 = __vmsum3fp(v13, v0);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v11 = __vspltw(v13, 0x3);
    r11 = (unsigned int)&lbl_821CA45C;
    r7 = (unsigned int)&lbl_821954B0;
    r4 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821954B0;
    r7 = ((unsigned int)stack) + (-12);
    r3 = r11 + (40);
    r11 = r11 + (40);
    v12 = __vaddfp(v11, v12);
    __stvewx(v12, (void *)(r10), (int)(0));
    v12 = *(const __vector4 *)(r5);
    v13 = __vmsum3fp(v13, v12);
    v11 = __vaddfp(v11, v13);
    v13 = __vsubfp(v12, v0);
    __stvewx(v11, (void *)(r9), (int)(0));
    f12 = (double)(*(const float *)((stack + (-16))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(*(const float *)((stack + (-12))));
    f11 = (f13 < 0.0 ? -f13 : f13);
    f12 = (f12 < 0.0 ? -f12 : f12);
    f10 = (f13 < 0.0 ? -f13 : f13);
    f13 = (double)(*(const float *)(((char *)(r4) + (4))));
    f12 = (double)(float)(f12 + f11);
    f12 = (double)(float)(f10 / f12);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f11 = (double)(*(const float *)(((const char *)(r3) + (int)(r10))));
    f12 = (f11 >= 0.0) ? f12 : f0;
    f11 = (double)(float)(f12 - f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 >= 0.0) ? f13 : f12;
    *(float *)((stack + (-12))) = (float)(f0);
    v12 = __lvlx((const void *)(r7), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(r6) = v0;
    return;
}
