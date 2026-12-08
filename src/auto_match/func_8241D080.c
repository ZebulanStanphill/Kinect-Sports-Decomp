#include "xdk/vectorintrinsics.h"

extern int fn_822939A8();
extern int fn_82414F58();
extern int fn_82415090();
extern float ltcg_pool_0_0f;

void fn_8241D080(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[336];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f30, f31;

    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r3) + (560))));
    r28 = r3;
    f30 = f1;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) > (f31))) goto L_8241D1A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)((int)r10 * (428));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) == (0))) goto L_8241D1A0;
    r27 = 1;
    r25 = 0;
    r24 = ((unsigned int)stack) + (80);
    r23 = 10;
L_8241D0DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r10 = (unsigned int)((int)r10 * (428));
    r11 = r10 + r11;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    r3 = (unsigned int)fn_82414F58(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8241D140;
    r29 = 0;
    r31 = 0;
    if (((r27) == (0))) goto L_8241D138;
    r30 = 0;
L_8241D118:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r3 = (unsigned int)fn_82415090(r3);
    r31 = r31 + (1);
    r29 = r3 + r29;
    r30 = r30 + (4);
    if (((r31) < (r27))) goto L_8241D118;
L_8241D138:
    *(unsigned short *)((r24)) = (unsigned short)(r29);
    goto L_8241D148;
L_8241D140:
    r11 = -1;
    *(unsigned short *)((r24)) = (unsigned short)(r11);
L_8241D148:
    r23 = r23 + (-1);
    r25 = r25 + (4);
    r27 = r27 + (1);
    r24 = r24 + (2);
    if (((r23) != (0))) goto L_8241D0DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = (unsigned int)((int)r11 * (428));
    r11 = r11 + r10;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((int)(r4) < (int)(0))) goto L_8241D188;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)fn_822939A8(r3, r4, r5);
L_8241D188:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r9 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = (unsigned int)((int)r11 * (428));
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r9);
L_8241D1A0:
    f0 = (double)(*(const float *)(((char *)(r28) + (560))));
    if (((f0) <= (f31))) goto L_8241D1B4;
    f0 = (double)(float)(f0 - f30);
    *(float *)(((char *)(r28) + (560))) = (float)(f0);
L_8241D1B4:
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return;
}
