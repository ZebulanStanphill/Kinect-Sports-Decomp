#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern int fn_823693A0();
extern float ltcg_pool_0_0f;

void fn_823C3AE0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3620))));
    r6 = 80;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3600))));
    r8 = r3;
    r9 = (r9 << 2);
    r7 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r4 = 0;
    v0 = *(const __vector4 *)(((const char *)(r5) + (80)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    if (((r5) == (0))) goto L_823C3B84;
L_823C3B3C:
    r3 = r6;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = 128;
    r10 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(((const char *)(r3) + (128)));
    v13 = __vsubfp(v13, v0);
    v13 = __vmsum3fp(v13, v13);
    *(__vector4 *)(r10) = v13;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((r7) == (0))) goto L_823C3B70;
    if (((f13) >= (f0))) goto L_823C3B78;
L_823C3B70:
    r7 = r3;
    f0 = f13;
L_823C3B78:
    r4 = r4 + (1);
    if (((r4) < (r5))) goto L_823C3B3C;
L_823C3B84:
    r4 = r7;
    r3 = r8;
    r3 = (unsigned int)fn_823693A0(r3, r4);
    return;
}
