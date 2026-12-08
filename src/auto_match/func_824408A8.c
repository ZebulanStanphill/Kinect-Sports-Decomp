#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern float fn_82809950();
extern unsigned int lbl_82193C20[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831E4E38;
extern float ltcg_pool_0_0f;

unsigned int fn_824408A8(double f1, double f2, double f3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-16);
    f0 = (double)(float)(f1 - f3);
    r10 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_821CA45C;
    f28 = f2;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r31 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&lbl_831E4E38;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r31 + (40);
    f31 = (double)(*(const float *)(((char *)(r10) + (4))));
    r8 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    f27 = (double)(float)(f31 / f3);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    f29 = (double)(*(const float *)((&lbl_831E4E38)));
    r10 = (r8 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 >= 0.0) ? f3 : f1;
    f0 = (double)(float)(f0 * f27);
    f1 = (double)(float)(f0 * f29);
    f1 = fn_82809950(f1);
    f0 = (double)(float)(f27 * f28);
    f27 = f1;
    f1 = (double)(float)(f0 * f29);
    f1 = fn_82809950(f1);
    r11 = (unsigned int)&lbl_82193C20;
    r10 = r31 + (40);
    r11 = (unsigned int)&lbl_82193C20;
    f0 = (double)(*(const float *)(((char *)(r11) + (160))));
    f13 = (double)(float)(f0 - f1);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f13 >= 0.0) ? f0 : f1;
    f0 = (double)(float)(f31 / f0);
    f0 = (double)(float)(f0 * f27);
    f1 = (double)(float)(f0 * f28);
    r12 = ((unsigned int)stack) + (-16);
    r3 = (unsigned int)__restfpr_27();
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return r3;
}
