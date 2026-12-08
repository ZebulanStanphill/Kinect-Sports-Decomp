#include "xdk/vectorintrinsics.h"

extern void fn_8268C210();
extern unsigned int lbl_82010C70[];

void fn_82726070(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;

    *(double *)((stack + (-32))) = (double)(f31);
    r10 = 1;
    r11 = (unsigned int)&lbl_82010C70;
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r30 = 0;
    r9 = 0x00040000u;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r30);
    r11 = (unsigned int)&lbl_82010C70;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r9);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r3 = r3 + (72);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r30);
    r11 = r31 + (28);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (28))) = (float)(f31);
    *(float *)(((char *)(r31) + (32))) = (float)(f31);
    *(float *)(((char *)(r31) + (36))) = (float)(f31);
    *(float *)(((char *)(r31) + (40))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (44))) = (float)(f0);
    *(float *)(((char *)(r31) + (56))) = (float)(f31);
    *(float *)(((char *)(r31) + (60))) = (float)(f31);
    *(float *)(((char *)(r31) + (64))) = (float)(f31);
    *(float *)(((char *)(r31) + (68))) = (float)(f31);
    fn_8268C210(r3);
    r3 = r31 + (76);
    fn_8268C210(r3);
    r11 = 255;
    *(unsigned short *)(((char *)(r31) + (80))) = (unsigned short)(r30);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r30);
    *(unsigned char *)(((char *)(r31) + (49))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r31) + (50))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r31) + (51))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r31) + (48))) = (unsigned char)(r11);
    *(float *)(((char *)(r31) + (28))) = (float)(f31);
    *(float *)(((char *)(r31) + (32))) = (float)(f31);
    *(float *)(((char *)(r31) + (36))) = (float)(f31);
    *(float *)(((char *)(r31) + (40))) = (float)(f31);
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
