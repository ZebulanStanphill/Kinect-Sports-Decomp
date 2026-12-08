#include "xdk/vectorintrinsics.h"

extern double lbl_8201EB08;
extern double lbl_8201EB10;
extern unsigned int lbl_8201EB18[];
extern float lbl_8201EB24;
extern float lbl_8201EB2C;
extern double lbl_8201EB30;
extern double lbl_8201EB38;
extern double lbl_8201EB40;
extern double lbl_8201EB48;
extern double lbl_8201EB50;
extern double lbl_8201EB58;
extern double lbl_8201EB60;
extern double lbl_8201EB68;
extern double lbl_8201EB70;
extern double lbl_8201EB78;

void fn_82809868(double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    f0 = (f1 < 0.0 ? -f1 : f1);
    r11 = (unsigned int)&lbl_8201EB08;
    r10 = (unsigned int)&lbl_8201EB2C;
    r9 = (unsigned int)&lbl_8201EB30;
    r8 = (unsigned int)&lbl_8201EB38;
    r7 = (unsigned int)&lbl_8201EB78;
    f11 = (double)(*(const double *)((&lbl_8201EB08)));
    r11 = (unsigned int)&lbl_8201EB70;
    f13 = (double)(*(const float *)((&lbl_8201EB2C)));
    r10 = (unsigned int)&lbl_8201EB68;
    f10 = (double)(*(const double *)((&lbl_8201EB30)));
    r9 = (unsigned int)&lbl_8201EB60;
    f9 = (double)(*(const double *)((&lbl_8201EB38)));
    r8 = (unsigned int)&lbl_8201EB58;
    f8 = (double)(*(const double *)((&lbl_8201EB78)));
    r7 = (unsigned int)&lbl_8201EB48;
    f12 = (f11 * f0);
    f7 = (double)(*(const double *)((&lbl_8201EB70)));
    f6 = (double)(*(const double *)((&lbl_8201EB68)));
    r11 = (unsigned int)&lbl_8201EB50;
    f5 = (double)(*(const double *)((&lbl_8201EB60)));
    r10 = (unsigned int)&lbl_8201EB40;
    f4 = (double)(*(const double *)((&lbl_8201EB58)));
    r9 = (unsigned int)&lbl_8201EB24;
    f2 = (double)(*(const double *)((&lbl_8201EB48)));
    f3 = (double)(*(const double *)((&lbl_8201EB50)));
    f1 = (double)(*(const double *)((&lbl_8201EB40)));
    f12 = (double)(*(const float *)((&lbl_8201EB24)));
    f13 = (f11 - f13);
    *(double *)((stack + (-16))) = (double)(f11);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    f11 = (-(f10 * f13 - f0));
    f13 = (-(f9 * f13 - f11));
    f11 = (f13 * f13);
    f10 = (f8 * f11 + f7);
    f10 = (f10 * f11 + f6);
    f10 = (f10 * f11 + f5);
    f10 = (f10 * f11 + f4);
    f10 = (f10 * f11 + f3);
    f10 = (f10 * f11 + f2);
    f10 = (f10 * f11 + f1);
    f12 = (f10 * f11 + f12);
    f13 = (f12 * f13);
    if (0) goto L_82809930;
    f13 = (-f13);
L_82809930:
    r11 = (unsigned int)&lbl_8201EB10;
    r10 = (unsigned int)&lbl_8201EB18;
    f12 = (double)(*(const double *)((&lbl_8201EB10)));
    f12 = (f0 - f12);
    f0 = (double)(*(const double *)((&lbl_8201EB18)));
    f0 = (f12 >= 0.0) ? f0 : f13;
    f1 = ((double)(float)(f0));
    return;
}
