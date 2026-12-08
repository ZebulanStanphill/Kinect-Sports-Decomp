#include "xdk/vectorintrinsics.h"

extern void fn_8268CC00();
extern unsigned int lbl_82014530[];

void fn_827580D8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;

    r11 = (unsigned int)&lbl_82014530;
    r31 = r3;
    r9 = 1;
    r30 = 0;
    r8 = 0x00040000u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)&lbl_82014530;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r8);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(float *)(((char *)(r3) + (16))) = (float)(f0);
    *(float *)(((char *)(r3) + (20))) = (float)(f0);
    r3 = r3 + (32);
    *(float *)(((char *)(r31) + (24))) = (float)(f0);
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    fn_8268CC00(r3);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r30);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r30);
    *(unsigned char *)(((char *)(r31) + (68))) = (unsigned char)(r30);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
