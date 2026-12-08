#include "xdk/vectorintrinsics.h"

extern int __restfpr_23();
extern int cos();
extern int sin();
extern float lbl_821878A8;
extern float lbl_8323C860;

unsigned int fn_8308A0E0(double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r7 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-32);
    r11 = (unsigned int)&lbl_8323C860;
    f26 = f1;
    f27 = f2;
    r29 = (unsigned int)&lbl_8323C860;
    r7 = (unsigned int)&lbl_821878A8;
    r30 = 0;
    r31 = r29 + (4);
    f24 = (double)(*(const float *)((&lbl_821878A8)));
L_8308A134:
    r11 = r30;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f12 = ((double)(float)(f13));
    f31 = (double)(float)(f12 * f24 - f30);
    if (((f31) >= (f28))) goto L_8308A1BC;
    f0 = (f31 < 0.0 ? -f31 : f31);
    *(float *)(((char *)(r31) + (-4))) = (float)(f25);
    *(float *)((r31)) = (float)(f28);
    f29 = (double)(float)(f30 - f0);
    f31 = (double)(float)(f29 - f26);
    if (((f31) <= (f27))) goto L_8308A178;
    f1 = f27;
    goto L_8308A17C;
L_8308A178:
    f1 = (f31 >= 0.0) ? f31 : f28;
L_8308A17C:
    r3 = (unsigned int)cos();
    f0 = ((double)(float)(f1));
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    f1 = (f31 >= 0.0) ? f31 : f28;
    r3 = (unsigned int)cos(r3);
    f0 = ((double)(float)(f1));
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
    f1 = f29;
    r3 = (unsigned int)cos(r3);
    f13 = ((double)(float)(f1));
    *(float *)(((char *)(r31) + (12))) = (float)(f13);
    f1 = f29;
    r3 = (unsigned int)sin(r3);
    f12 = ((double)(float)(f1));
    *(float *)(((char *)(r31) + (16))) = (float)(f12);
    goto L_8308A234;
L_8308A1BC:
    f29 = f31;
    f1 = f31;
    r3 = (unsigned int)cos(r3);
    f0 = ((double)(float)(f1));
    *(float *)(((char *)(r31) + (-4))) = (float)(f0);
    f1 = f31;
    r3 = (unsigned int)sin(r3);
    f31 = (double)(float)(f31 + f26);
    f13 = ((double)(float)(f1));
    *(float *)((r31)) = (float)(f13);
    f12 = (double)(float)(f31 - f30);
    f1 = (f12 >= 0.0) ? f30 : f31;
    r3 = (unsigned int)cos(r3);
    f0 = (double)(float)(f30 - f27);
    f11 = ((double)(float)(f1));
    *(float *)(((char *)(r31) + (4))) = (float)(f11);
    if (((f31) >= (f0))) goto L_8308A218;
    f1 = f0;
    r3 = (unsigned int)cos(r3);
    f0 = ((double)(float)(f1));
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
    goto L_8308A22C;
L_8308A218:
    f0 = (double)(float)(f31 - f30);
    f1 = (f0 >= 0.0) ? f30 : f31;
    r3 = (unsigned int)cos(r3);
    f13 = ((double)(float)(f1));
    *(float *)(((char *)(r31) + (8))) = (float)(f13);
L_8308A22C:
    *(float *)(((char *)(r31) + (12))) = (float)(f23);
    *(float *)(((char *)(r31) + (16))) = (float)(f28);
L_8308A234:
    r31 = r31 + (24);
    r11 = r29 + (748);
    r30 = r30 + (1);
    if (((int)(r31) < (int)(r11))) goto L_8308A134;
    r12 = ((unsigned int)stack) + (-32);
    r3 = (unsigned int)__restfpr_23(r3);
    return r3;
}
