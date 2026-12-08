#include "xdk/vectorintrinsics.h"

extern int fn_82769B98();
extern float lbl_82014C48;
extern float lbl_82014C4C;

void fn_8276B058(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)&lbl_82014C4C;
    r30 = r3;
    r31 = r5;
    f31 = (double)(*(const float *)((&lbl_82014C4C)));
    if (((r4) == (-1))) goto L_8276B0A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    if (((r4) >= (r11))) goto L_8276B0A0;
    r3 = r3 + (40);
    r3 = (unsigned int)fn_82769B98(r3);
    goto L_8276B0C0;
L_8276B0A0:
    r10 = (unsigned int)&lbl_82014C48;
    *(float *)(((char *)(r31) + (12))) = (float)(f31);
    f13 = (double)(*(const float *)((&lbl_82014C48)));
    *(float *)(((char *)(r31) + (8))) = (float)(f13);
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    *(float *)((r31)) = (float)(f0);
L_8276B0C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (84))));
    f0 = (double)(*(const float *)((r31)));
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    f0 = (double)(float)(f0 * f31);
    f12 = (double)(*(const float *)(((char *)(r31) + (8))));
    f13 = (double)(float)(f13 * f31);
    f11 = (double)(*(const float *)(((char *)(r31) + (12))));
    f12 = (double)(float)(f12 * f31);
    f11 = (double)(float)(f11 * f31);
    r3 = r31;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f10 = (double)(*(const double *)((stack + (80))));
    f10 = ((double)(float)(f10));
    f0 = (double)(float)(f0 / f10);
    *(float *)((r31)) = (float)(f0);
    f0 = (double)(float)(f13 / f10);
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    f0 = (double)(float)(f12 / f10);
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
    f0 = (double)(float)(f11 / f10);
    *(float *)(((char *)(r31) + (12))) = (float)(f0);
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
