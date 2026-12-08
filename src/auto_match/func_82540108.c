#include "xdk/vectorintrinsics.h"

extern int __u64tod();
extern int fn_82A1E968();
extern float lbl_8218E8FC;
extern double lbl_821954B0;
extern unsigned int lbl_832767D8[];
extern float lbl_8327F880;

unsigned int fn_82540108(double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)&lbl_832767D8;
    r30 = (unsigned int)&lbl_832767D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-28272))));
    if (((r11) == (0))) goto L_82540144;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-28268))));
    r11 = 1;
    if (((r11) == (0))) goto L_82540148;
L_82540144:
    r11 = 0;
L_82540148:
    r11 = (unsigned int)(0 - (int)r11);
    r10 = (unsigned int)&lbl_8218E8FC;
    r3 = ((unsigned int)stack) + (80);
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (r11 & 0xFFFFFFF7u);
    f0 = (double)(*(const float *)((&lbl_8218E8FC)));
    r11 = r11 + (60);
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    f31 = (double)(float)(f0 / f13);
    r3 = (unsigned int)fn_82A1E968(r3);
    r11 = (unsigned int)&lbl_8327F880;
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r31 = (unsigned int)&lbl_8327F880;
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r11 = r9 - r11;
    r3 = r11 - r10;
    *(unsigned __int64 *)(((char *)(r31) + (8))) = (unsigned __int64)(r11);
    r3 = (unsigned int)__u64tod(r3);
    f0 = (double)(*(const double *)(((char *)(r30) + (8))));
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (f1 / f0);
    f0 = ((double)(float)(f0));
    *(float *)((r31)) = (float)(f0);
    if (((f0) <= (f31))) goto L_82540200;
    f0 = (double)(*(const float *)(((char *)(r31) + (20))));
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r31) + (28))));
    f0 = (double)(*(const float *)(((char *)(r11) + (252))));
    f0 = (double)(float)(f31 * f0 + f13);
    *(float *)(((char *)(r31) + (20))) = (float)(f31);
    *(double *)((stack + (80))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (80))));
    goto L_82540230;
L_82540200:
    f13 = (double)(*(const float *)(((char *)(r31) + (20))));
    *(float *)(((char *)(r31) + (16))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r11) + (252))));
    f12 = (double)(*(const float *)(((char *)(r31) + (28))));
    *(float *)(((char *)(r31) + (20))) = (float)(f0);
    f0 = (double)(float)(f0 * f13 + f12);
    *(double *)((stack + (80))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (80))));
L_82540230:
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    f13 = ((double)(float)(f13));
    f0 = (double)(float)(f0 - f13);
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return r3;
}
