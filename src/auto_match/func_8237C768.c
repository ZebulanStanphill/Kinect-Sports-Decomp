#include "xdk/vectorintrinsics.h"

extern int fn_822CDCF8();
extern int fn_8249ABC0();
extern float lbl_8218E8E8;

unsigned int fn_8237C768(__vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v127;

    r5 = ((unsigned int)stack) + (80);
    v127 = v1;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822CDCF8(r4, r5);
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (236))));
    r8 = ((unsigned int)stack) + (96);
    r7 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r10);
    v0 = __vsubfp(v127, v0);
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    f0 = (double)(*(const float *)(((char *)(r11) + (204))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    *(unsigned int *)((r7)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r7) + (12))) = (unsigned int)(r9);
    *(__vector4 *)(r8) = v0;
    f13 = (double)(*(const float *)((stack + (100))));
    if (((f13) >= (f0))) goto L_8237C818;
    f0 = (double)(*(const float *)((stack + (88))));
    r10 = (unsigned int)&lbl_8218E8E8;
    f13 = (double)(*(const float *)((stack + (80))));
    r3 = 1;
    f12 = (double)(float)(f0 - f13);
    f0 = (double)(*(const float *)(((char *)(r11) + (208))));
    f13 = (double)(*(const float *)((stack + (96))));
    f11 = (f13 < 0.0 ? -f13 : f13);
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    f0 = (double)(float)(f12 * f0);
    f0 = (double)(float)(f0 * f13);
    if (((f11) < (f0))) goto L_8237C81C;
L_8237C818:
    r3 = 0;
L_8237C81C:
    return r3;
}
