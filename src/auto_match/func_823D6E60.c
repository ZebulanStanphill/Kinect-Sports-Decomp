#include "xdk/vectorintrinsics.h"

extern double lbl_821954B0;
extern unsigned int lbl_8329EA20[];

void fn_823D6E60(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13, v77;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    r9 = (unsigned int)&lbl_8329EA20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (40))));
    r8 = 128;
    r10 = (unsigned int)((int)r10 * (7));
    v11 = v77;
    v0 = v77;
    r11 = r10 + r11;
    r10 = (unsigned int)&lbl_8329EA20;
    r11 = (r11 << 6);
    r9 = 2;
    r11 = r11 + r3;
    r7 = 1;
    r5 = (unsigned int)&lbl_821954B0;
    r31 = ((unsigned int)stack) + (-32);
    r5 = (unsigned int)&lbl_821954B0;
    *(float *)(((char *)(r11) + (56))) = (float)(f1);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r9);
    v10 = *(const __vector4 *)(r10);
    v12 = *(const __vector4 *)(((const char *)(r4) + (128)));
    v10 = __vsel(v12, v11, v10);
    *(__vector4 *)(r11) = v10;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r6);
    v12 = *(const __vector4 *)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (40))));
    v11 = __vsel(v1, v0, v12);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    r10 = (unsigned int)((int)r10 * (7));
    r11 = r10 + r11;
    f0 = (double)(*(const float *)(((char *)(r5) + (1268))));
    r11 = (r11 << 6);
    r11 = r11 + r3;
    v0 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v0, v11);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r31) = v0;
    f13 = (double)(*(const float *)((stack + (-32))));
    if (((f13) <= (f0))) goto L_823D6F18;
    v0 = v77;
    r10 = 16;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r9);
    v13 = __vsel(v1, v0, v12);
    *(__vector4 *)(((const char *)(r11) + (16))) = v13;
L_823D6F18:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
