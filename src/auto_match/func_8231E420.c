#include "xdk/vectorintrinsics.h"

extern int fn_822AA718();
extern int fn_822CCA50();
extern float lbl_82193CF0;

double fn_8231E420(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v126, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) == (0))) goto L_8231E530;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r9 = 128;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r3 = ((unsigned int)stack) + (80);
    v127 = *(const __vector4 *)(((const char *)(r11) + (128)));
    r11 = r10 + (45);
    r11 = (r11 << 4);
    v126 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    r3 = (unsigned int)fn_822AA718(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    v13 = __vsubfp(v126, v127);
    v0 = __vspltisw(0x1);
    r9 = 48;
    r8 = 32;
    v12 = *(const __vector4 *)(r3);
    r7 = ((unsigned int)stack) + (80);
    v11 = __vspltisw(0x0);
    r6 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    v10 = __vcfsx(v0, 0x1);
    r11 = (unsigned int)&lbl_82193CF0;
    r11 = (unsigned int)&lbl_82193CF0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    v0 = __vmsum3fp(v12, v13);
    f0 = (double)(*(const float *)(((char *)(r11) + (-9532))));
    v12 = *(const __vector4 *)(((const char *)(r10) + (32)));
    v13 = *(const __vector4 *)(((const char *)(r10) + (48)));
    v13 = __vsubfp(v12, v13);
    *(__vector4 *)(r7) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    v8 = __vmsum3fp(v13, v13);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r6) = v12;
    f12 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f12 * f0);
    if (((f13) < (f0))) goto L_8231E530;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r11 + (-3304);
    r7 = 1;
    f1 = (double)(*(const float *)((r11)));
    r6 = 0;
    r4 = r10 + (1372);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    r3 = (unsigned int)fn_822CCA50(r3, r4);
L_8231E530:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
