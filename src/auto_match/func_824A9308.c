#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern float fn_8255A070(__vector4);
extern float lbl_821916FC;
extern float lbl_821917A8;
extern double lbl_821954B0;
extern float lbl_831E4E38;

__vector4 fn_824A9308(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v124, v125, v126, v127;

    *(double *)((stack + (-32))) = (double)(f30);
    *(double *)((stack + (-24))) = (double)(f31);
    r12 = ((unsigned int)stack) + (-32);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    r31 = r3;
    if (((r11) != (0))) goto L_824A9340;
    r3 = 1;
    goto L_824A93E4;
L_824A9340:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (64))));
    r10 = 128;
    r9 = 256;
    r8 = 768;
    r7 = 1024;
    r6 = 512;
    v127 = *(const __vector4 *)(((const char *)(r11) + (128)));
    v0 = *(const __vector4 *)(((const char *)(r11) + (256)));
    v126 = *(const __vector4 *)(((const char *)(r11) + (768)));
    v1 = __vsubfp(v127, v0);
    v125 = *(const __vector4 *)(((const char *)(r11) + (1024)));
    v124 = *(const __vector4 *)(((const char *)(r11) + (512)));
    f1 = fn_8255A070(v1);
    v1 = __vsubfp(v124, v127);
    f31 = f1;
    f1 = fn_8255A070(v1);
    v1 = __vsubfp(v125, v126);
    f30 = f1;
    f1 = fn_8255A070(v1);
    r11 = (unsigned int)&lbl_821916FC;
    f13 = (double)(*(const float *)(((char *)(r31) + (72))));
    r10 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_821917A8;
    r10 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_821917A8;
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    r11 = (unsigned int)&lbl_831E4E38;
    f11 = (double)(float)(f1 * f0 + f30);
    f0 = (double)(*(const float *)(((char *)(r10) + (60))));
    f0 = (double)(float)(f13 * f0);
    f13 = (double)(*(const float *)(((char *)(r9) + (12))));
    f12 = (double)(*(const float *)((&lbl_831E4E38)));
    f11 = (double)(float)(f11 + f31);
    f10 = (-f0);
    f13 = (double)(float)(-(f11 * f13 + f12));
    if (((f13) < (f10))) goto L_824A93E0;
    r3 = 1;
    if (((f13) <= (f0))) goto L_824A93E4;
L_824A93E0:
    r3 = 0;
L_824A93E4:
    r12 = ((unsigned int)stack) + (-32);
    r3 = (unsigned int)__restvmx_124(r3);
    f30 = (double)(*(const double *)((stack + (-32))));
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
