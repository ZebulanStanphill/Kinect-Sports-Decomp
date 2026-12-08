#include "xdk/vectorintrinsics.h"

extern int memcpy();

void fn_826781F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;

    r29 = r4;
    r31 = r3;
    r11 = r5;
    r30 = r6;
    r4 = r8;
    if (((r5) != (0))) goto L_8267824C;
    if (((r6) != (0))) goto L_82678240;
    if (((r7) != (0))) goto L_82678240;
    r3 = r3 + (12);
    r5 = 32;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
    goto L_82678304;
L_82678240:
    if (((r11) != (0))) goto L_8267824C;
    r11 = r30;
L_8267824C:
    r10 = 2;
    r9 = -1;
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    r3 = r31 + (12);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = 32;
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)(((char *)(r31) + (48))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)(((char *)(r31) + (52))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(float *)(((char *)(r31) + (56))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r31) + (60))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    *(float *)(((char *)(r31) + (64))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    *(float *)(((char *)(r31) + (68))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r9);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    if (((r30) == (0))) goto L_82678304;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r31 + (80);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    *(float *)(((char *)(r31) + (84))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (8))));
    *(float *)(((char *)(r31) + (88))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (12))));
    *(float *)(((char *)(r31) + (92))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (16))));
    *(float *)(((char *)(r31) + (96))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (20))));
    *(float *)(((char *)(r31) + (100))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (24))));
    *(float *)(((char *)(r31) + (104))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r11);
L_82678304:
    r11 = 3;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    return;
}
