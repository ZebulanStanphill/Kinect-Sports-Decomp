#include "xdk/vectorintrinsics.h"

extern int fn_82569980();
extern int fn_825B9678();

void fn_8260E320(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v77, v127;

    *(double *)((stack + (-56))) = (double)(f29);
    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r30 = r3;
    r31 = r5;
    if (((r7) != (0))) goto L_8260E400;
    r29 = 16;
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r5) + (16))));
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r3) + (16)));
    *(__vector4 *)(r11) = v0;
    r3 = (unsigned int)fn_82569980(r4);
    if (((r3) == (-1))) goto L_8260E3AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (216))));
    r11 = (unsigned int)((int)r3 * (48));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (44))));
    r11 = r10 + r11;
    r10 = 80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    v127 = *(const __vector4 *)(((const char *)(r11) + (80)));
    if (((r9) == (0))) goto L_8260E3A4;
    f0 = (double)(*(const float *)(((char *)(r11) + (2236))));
    f13 = (double)(*(const float *)(((char *)(r11) + (160))));
    f31 = (double)(float)(f0 * f13);
    goto L_8260E3B4;
L_8260E3A4:
    f31 = (double)(*(const float *)(((char *)(r11) + (168))));
    goto L_8260E3B4;
L_8260E3AC:
    f31 = (double)(*(const float *)((stack + (88))));
    v127 = v77;
L_8260E3B4:
    f0 = (double)(*(const float *)(((char *)(r31) + (24))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f30 = (double)(*(const float *)(((char *)(r31) + (28))));
    f29 = (double)(float)(f0 * f31);
    r3 = (unsigned int)fn_825B9678(r3, r4);
    *(float *)(((char *)(r3) + (52))) = (float)(f29);
    *(float *)(((char *)(r3) + (40))) = (float)(f30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (0))) goto L_8260E400;
    r11 = 1;
    *(__vector4 *)(((const char *)(r3) + (int)(r29))) = v127;
    *(unsigned char *)(((char *)(r3) + (134))) = (unsigned char)(r11);
    f13 = (double)(*(const float *)(((char *)(r31) + (40))));
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    f0 = (double)(float)(f0 * f31);
    f13 = (double)(float)(f13 * f31);
    *(float *)(((char *)(r3) + (8))) = (float)(f0);
    *(float *)(((char *)(r3) + (12))) = (float)(f13);
L_8260E400:
    f29 = (double)(*(const double *)((stack + (-56))));
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
