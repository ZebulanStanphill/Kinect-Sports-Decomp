#include "xdk/vectorintrinsics.h"

extern int fn_82528948();
extern void fn_82529320();
extern int fn_825395B8();
extern int fn_82592430();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_825D9E68(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;
    unsigned int cr6 = 0;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2912))));
    r31 = r3;
    r30 = r4;
    if (((r11) == (0))) goto L_825D9EE8;
    f0 = (double)(*(const float *)(((char *)(r3) + (2912))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r3) + (2876))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(float)(f0 - f13);
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r3) + (2912))) = (float)(f13);
    if (((f13) != (f0))) goto L_825D9EE8;
    r4 = 0;
    fn_82529320(r3, r4);
L_825D9EE8:
    f0 = (double)(*(const float *)(((char *)(r31) + (2912))));
    f13 = (double)(*(const float *)(((char *)(r31) + (2916))));
    f31 = (double)(float)(f0 / f13);
    f1 = f31;
    r3 = (unsigned int)fn_825395B8(r4);
    r8 = (unsigned int)&lbl_821CA45C;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (80))));
    r8 = (unsigned int)&lbl_821CA45C;
    r10 = 2928;
    r9 = 2944;
    r11 = r31 + (160);
    r7 = 2920;
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    f0 = (double)(float)(f0 - f31);
    *(float *)((stack + (80))) = (float)(f0);
    v0 = *(const __vector4 *)(((const char *)(r31) + (2928)));
    r10 = 0;
    v13 = *(const __vector4 *)(((const char *)(r31) + (2944)));
    r9 = ((unsigned int)stack) + (80);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    v13 = *(const __vector4 *)(r11);
    v13 = __vpermwi(v13, 24);
    f0 = ((double)(float)(f0));
    v12 = __vpermwi(v0, 24);
    v13 = __vcmpeqfpR(v12, v13, &cr6);
    f0 = (double)(float)(f1 * f0);
    if (!(cr6 & 0x20)) goto L_825D9F84;
    *(__vector4 *)(r11) = v0;
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r10);
    r3 = r31;
    r3 = (unsigned int)fn_82528948(r3, r4);
L_825D9F84:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82592430(r3, r4);
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
