#include "xdk/vectorintrinsics.h"

extern double fn_82F65018();
extern unsigned int lbl_831D2D90[];

double fn_823C77D0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r31 = r3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (3628))));
    r11 = r11 + (161);
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r11 = (unsigned int)(*(const unsigned short *)((r10)));
    if (((r11) < (1))) goto L_823C7814;
    if (((r11) == (1))) goto L_823C7814;
    if (((r11) >= (3))) goto L_823C781C;
L_823C7814:
    r11 = 32;
    v0 = *(const __vector4 *)(((const char *)(r10) + (32)));
L_823C781C:
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (500))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (496))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (504))));
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)&lbl_831D2D90;
    f13 = (double)(*(const float *)((stack + (104))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r30 = (unsigned int)&lbl_831D2D90;
    f0 = (double)(*(const float *)(((char *)(r30) + (400))));
    if (((r9) != (0))) goto L_823C7854;
    f0 = (double)(float)(f0 + f13);
    goto L_823C7858;
L_823C7854:
    f0 = (double)(float)(f13 - f0);
L_823C7858:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (3600))));
    r10 = 448;
    r9 = 80;
    *(float *)((stack + (104))) = (float)(f0);
    r8 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r31) + (448)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (80)));
    v0 = __vsubfp(v13, v0);
    *(__vector4 *)(r8) = v0;
    f13 = (double)(*(const float *)((stack + (112))));
    f0 = (double)(*(const float *)((stack + (120))));
    f2 = (-f0);
    f1 = (-f13);
    f1 = fn_82F65018(f1, f2);
    r11 = ((unsigned int)stack) + (96);
    f0 = ((double)(float)(f1));
    r10 = 416;
    *(float *)((stack + (84))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (404))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(float *)(((char *)(r31) + (552))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (532))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (540))) = (unsigned int)(r28);
    v0 = *(const __vector4 *)(r11);
    *(unsigned int *)(((char *)(r31) + (536))) = (unsigned int)(r9);
    *(__vector4 *)(((const char *)(r31) + (416))) = v0;
    return f1;
}
