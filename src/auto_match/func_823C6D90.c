#include "xdk/vectorintrinsics.h"

extern int fn_823C9098();
extern int fn_823CB830();
extern double fn_82F65018();

__vector4 fn_823C6D90(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v126, v127;

    r28 = r4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (672))));
    r31 = r3;
    r30 = r5;
    r29 = r6;
    r8 = r7;
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (128);
    r5 = ((unsigned int)stack) + (112);
    r3 = r28;
    r3 = (unsigned int)fn_823CB830(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = r11 + (161);
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned short *)((r10)));
    if (((r11) < (1))) goto L_823C6E0C;
    if (((r11) == (1))) goto L_823C6E0C;
    if (((r11) >= (3))) goto L_823C6E14;
L_823C6E0C:
    r11 = 32;
    v127 = *(const __vector4 *)(((const char *)(r10) + (32)));
L_823C6E14:
    r11 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (112);
    v126 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v127, v126);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (112))));
    f0 = (double)(*(const float *)((stack + (120))));
    f2 = (-f0);
    f1 = (-f13);
    f1 = fn_82F65018(f1, f2);
    r11 = ((unsigned int)stack) + (128);
    v1 = v126;
    r7 = r29;
    f2 = ((double)(float)(f1));
    r6 = r30;
    f3 = (double)(*(const float *)((stack + (104))));
    f1 = (double)(*(const float *)((stack + (96))));
    v2 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_823C9098(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (608))));
    if (((r11) == (0))) goto L_823C6E80;
    v0 = *(const __vector4 *)(r30);
    r11 = ((unsigned int)stack) + (112);
    v0 = __vsubfp(v127, v0);
    *(__vector4 *)(r11) = v0;
    goto L_823C6E94;
L_823C6E80:
    r11 = 448;
    r10 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r31) + (448)));
    v0 = __vsubfp(v127, v0);
    *(__vector4 *)(r10) = v0;
L_823C6E94:
    f0 = (double)(*(const float *)((stack + (120))));
    f13 = (double)(*(const float *)((stack + (112))));
    f2 = (-f0);
    f1 = (-f13);
    f1 = fn_82F65018(f1, f2);
    f0 = ((double)(float)(f1));
    *(float *)(((char *)(r29) + (4))) = (float)(f0);
    return v1;
}
