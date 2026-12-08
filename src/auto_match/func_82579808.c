#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern int tan();
extern float lbl_821916FC;
extern unsigned int lbl_821CA45C[];

unsigned int fn_82579808(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4)
{
    __declspec(align(16)) unsigned char stack_buf[272];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10, r11, r12, r31;
    double f0, f9, f10, f11, f12, f13, f27, f28, f29, f30, f31;

    r12 = ((unsigned int)stack) + (-16);
    f28 = f1;
    r31 = r7;
    f31 = f2;
    f30 = f3;
    f29 = f4;
    r3 = (unsigned int)tan();
    f0 = ((double)(float)(f1));
    f1 = f31;
    f27 = (double)(float)(f0 * f0);
    r3 = (unsigned int)tan(r3);
    f0 = ((double)(float)(f1));
    f1 = f31;
    f31 = (double)(float)(f0 * f0);
    r3 = (unsigned int)tan(r3);
    f0 = ((double)(float)(f1));
    f1 = f28;
    f28 = (double)(float)(f0 * f30);
    r3 = (unsigned int)tan(r3);
    f12 = ((double)(float)(f1));
    r11 = (unsigned int)&lbl_821916FC;
    f11 = (double)(float)(f28 * f28);
    r10 = (unsigned int)&lbl_821CA45C;
    f10 = (double)(float)(f31 * f30);
    f9 = (double)(float)(f31 + f27);
    r10 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)((&lbl_821916FC)));
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f12 = (double)(float)(f12 * f30);
    f11 = (double)(float)(f29 * f29 - f11);
    f0 = (double)(float)(f9 + f0);
    f12 = (double)(float)(-(f12 * f12 - f11));
    f13 = (double)(float)(f1 * f13 - f10);
    f13 = (double)(float)(-(f27 * f30 - f13));
    f13 = (double)(float)(f13 + f30);
    f0 = (double)(float)(f13 / f0);
    *(float *)((r31)) = (float)(f0);
    r12 = ((unsigned int)stack) + (-16);
    r3 = (unsigned int)__restfpr_27(r3);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return r3;
}
