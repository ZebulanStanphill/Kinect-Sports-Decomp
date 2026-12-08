#include "xdk/vectorintrinsics.h"

extern float fn_8255A070(__vector4);
extern float fn_8255A470();
extern float lbl_82193E50;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

__vector4 fn_824E0FB0(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v1, v73, v127;

    *(double *)((stack + (-40))) = (double)(f30);
    *(double *)((stack + (-32))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r11 = (unsigned int)&lbl_82193E50;
    r31 = r3;
    f30 = f1;
    r30 = (unsigned int)&lbl_82193E50;
    if (((r10) != (1))) goto L_824E0FF8;
    f31 = (double)(*(const float *)(((char *)(r30) + (-5916))));
    goto L_824E1004;
L_824E0FF8:
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
L_824E1004:
    r11 = 16;
    v127 = v73;
    v1 = *(const __vector4 *)(((const char *)(r4) + (16)));
    f1 = fn_8255A070(v1);
    v1 = v127;
    f31 = (double)(float)(f1 * f31);
    f1 = fn_8255A070(v1);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f3 = (double)(*(const float *)((r30)));
    f1 = (double)(float)(f31 - f1);
    f2 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f1 = fn_8255A470(f1, f2, f3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = 1;
    f0 = (double)(*(const float *)((r10)));
    if (((f1) > (f0))) goto L_824E104C;
    r11 = 0;
L_824E104C:
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_824E109C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_824E1070;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (0))) goto L_824E109C;
L_824E1070:
    f0 = (double)(*(const float *)(((char *)(r31) + (20))));
    f0 = (double)(float)(f0 + f30);
    *(float *)(((char *)(r31) + (20))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f0) <= (f13))) goto L_824E10A0;
    r11 = 1;
    *(float *)(((char *)(r31) + (24))) = (float)(f2);
    r10 = 0;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r10);
L_824E109C:
    *(float *)(((char *)(r31) + (20))) = (float)(f2);
L_824E10A0:
    f30 = (double)(*(const double *)((stack + (-40))));
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
