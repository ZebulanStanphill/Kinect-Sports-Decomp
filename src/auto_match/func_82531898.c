#include "xdk/vectorintrinsics.h"

extern int fn_825308E8();
extern unsigned int lbl_82192730[];
extern unsigned int lbl_821CA45C[];
extern float lbl_83296890;

void fn_82531898(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v67, v77;

    *(double *)((stack + (-32))) = (double)(f31);
    r31 = r3;
    f31 = f1;
    r30 = r5;
    r3 = (unsigned int)fn_825308E8();
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)&lbl_83296890;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)&lbl_82192730;
    r9 = (unsigned int)&lbl_83296890;
    f12 = (double)(*(const float *)((r31)));
    r10 = (unsigned int)&lbl_82192730;
    f11 = (double)(*(const float *)(((char *)(r31) + (4))));
    f10 = (-f31);
    r8 = (unsigned int)&lbl_821CA45C;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r5);
    f13 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r7);
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (592))));
    f0 = (double)(*(const float *)(((char *)(r10) + (-15944))));
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    r10 = (unsigned int)&lbl_821CA45C;
    r6 = 160;
    *(float *)(((char *)(r30) + (8))) = (float)(f10);
    r8 = 144;
    v12 = v67;
    f7 = (double)(*(const float *)(((char *)(r11) + (172))));
    r7 = 128;
    f7 = (double)(float)(f13 / f7);
    f6 = (double)(*(const float *)(((char *)(r11) + (176))));
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    r11 = 176;
    f13 = (double)(float)(f13 / f6);
    v0 = *(const __vector4 *)(((const char *)(r9) + (160)));
    v10 = *(const __vector4 *)(((const char *)(r9) + (144)));
    v13 = v77;
    f9 = ((double)(float)(f9));
    v9 = *(const __vector4 *)(((const char *)(r9) + (128)));
    f8 = ((double)(float)(f8));
    v11 = *(const __vector4 *)(((const char *)(r9) + (176)));
    f12 = (double)(float)(-(f9 * f0 - f12));
    f0 = (double)(float)(-(f8 * f0 - f11));
    f12 = (double)(float)(f12 * f7);
    f0 = (double)(float)(f0 * f10);
    f12 = (double)(float)(f12 * f10);
    f0 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
    f0 = (double)(float)(f12 * f13);
    *(float *)((r30)) = (float)(f0);
    v7 = *(const __vector4 *)(r30);
    v8 = __vspltw(v7, 0x2);
    v0 = __vmaddfp(v0, v8, v11);
    v11 = __vspltw(v7, 0x1);
    v8 = __vspltw(v7, 0x0);
    v0 = __vmaddfp(v11, v10, v0);
    v0 = __vmaddfp(v8, v9, v0);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r30) = v12;
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
