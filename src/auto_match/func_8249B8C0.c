#include "xdk/vectorintrinsics.h"

extern void fn_82381BC0();
extern unsigned int lbl_82192950[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];

void fn_8249B8C0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    r30 = 0;
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (136))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r30);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    goto L_8249B924;
L_8249B8FC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (176))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (80);
    fn_82381BC0(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_8249B924:
    if (((r11) != (r10))) goto L_8249B8FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    if (((r11) == (0))) goto L_8249B944;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (176))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (92))) = (unsigned int)(r30);
L_8249B944:
    r11 = (unsigned int)&lbl_82192950;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    r9 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_82192950;
    r8 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r9) + (300))));
    f13 = (double)(*(const float *)(((char *)(r9) + (304))));
    f12 = (double)(*(const float *)(((char *)(r11) + (-540))));
    f11 = (double)(*(const float *)(((char *)(r8) + (4))));
    f10 = (double)(*(const float *)(((char *)(r11) + (-3680))));
    f9 = (double)(*(const float *)(((char *)(r11) + (4528))));
    f8 = (double)(*(const float *)(((char *)(r9) + (308))));
    f7 = (double)(*(const float *)(((char *)(r9) + (312))));
    f6 = (double)(*(const float *)(((char *)(r11) + (44))));
    f5 = (double)(*(const float *)(((char *)(r9) + (316))));
    *(float *)((r10)) = (float)(f12);
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    *(float *)(((char *)(r10) + (8))) = (float)(f11);
    *(float *)(((char *)(r10) + (12))) = (float)(f13);
    *(float *)(((char *)(r10) + (16))) = (float)(f10);
    *(float *)(((char *)(r10) + (20))) = (float)(f0);
    *(float *)(((char *)(r10) + (24))) = (float)(f9);
    *(float *)(((char *)(r10) + (28))) = (float)(f13);
    *(float *)(((char *)(r10) + (32))) = (float)(f8);
    *(float *)(((char *)(r10) + (36))) = (float)(f7);
    *(float *)(((char *)(r10) + (40))) = (float)(f6);
    *(float *)(((char *)(r10) + (44))) = (float)(f5);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
