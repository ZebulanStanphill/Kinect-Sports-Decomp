#include "xdk/vectorintrinsics.h"

extern float lbl_82015BD0;
extern float lbl_82015BD8;
extern float lbl_82079F30;

void fn_829F1960(double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack[64];
    unsigned int r8, r9, r10, r12;
    double f0;

    r12 = 16;
    *(__vector4 *)(stack + (16)) = v1;
    f11 = (double)(*(const float *)((stack + (16))));
    r10 = (unsigned int)&lbl_82079F30;
    f10 = (double)(*(const float *)((stack + (20))));
    r9 = (unsigned int)&lbl_82015BD0;
    f12 = (double)(*(const float *)((stack + (24))));
    r8 = (unsigned int)&lbl_82015BD8;
    f0 = (double)(*(const float *)((&lbl_82079F30)));
    f12 = (double)(float)(f13 / f12);
    f11 = (double)(float)(f11 * f0);
    f13 = (double)(*(const float *)((&lbl_82015BD0)));
    f10 = (double)(float)(f10 * f0);
    f0 = (double)(*(const float *)((&lbl_82015BD8)));
    f13 = (double)(float)(f11 * f12 + f13);
    f0 = (double)(float)(-(f10 * f12 - f0));
    f13 = (double)(int)(f13);
    f0 = (double)(int)(f0);
    return;
}
