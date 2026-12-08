#include "xdk/vectorintrinsics.h"

extern int fn_82DDFC50();

void fn_82DE0C30(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r6);
    r9 = 16;
    f13 = (double)(*(const float *)(((char *)(r4) + (28))));
    r8 = 32;
    r11 = 0;
    f12 = (double)(float)(f0 / f13);
    *(float *)(((char *)(r3) + (16))) = (float)(f12);
    v0 = *(const __vector4 *)(((const char *)(r4) + (16)));
    *(__vector4 *)(((const char *)(r3) + (32))) = v0;
    *(unsigned char *)(((char *)(r3) + (192))) = (unsigned char)(r11);
    r8 = (unsigned int)(*(const unsigned int *)((r5)));
    f11 = (double)(*(const float *)(((char *)(r3) + (16))));
    *(unsigned int *)(((char *)(r3) + (176))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    f10 = (double)(float)(f11 * f0);
    *(unsigned int *)(((char *)(r3) + (180))) = (unsigned int)(r7);
    r10 = 13;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r7 = -1;
    *(unsigned int *)(((char *)(r3) + (184))) = (unsigned int)(r8);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    ctr = r10;
    *(unsigned int *)(((char *)(r3) + (188))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r7);
    f0 = (double)(float)(f10 * f0);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f13 = (double)(float)(f10 * f13);
    *(unsigned int *)(((char *)(r3) + (172))) = (unsigned int)(r11);
    r10 = r3 + (64);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
L_82DE0CE0:
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    *(float *)(((char *)(r10) + (8))) = (float)(f13);
    if (--ctr != 0) goto L_82DE0CE0;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82DDFC50(r4, r5);
    return;
}
