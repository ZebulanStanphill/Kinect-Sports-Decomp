#include "xdk/vectorintrinsics.h"

extern __vector4 fn_829C5C78();
extern float lbl_820570A8;
extern unsigned int lbl_83214DB0[];

__vector4 fn_829C5D28(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v1, v62, v63;

    f13 = (double)(*(const float *)(((char *)(r3) + (12))));
    r4 = r3;
    if (((f13) == (f0))) goto L_829C5D84;
    r11 = (unsigned int)&lbl_83214DB0;
    r11 = (unsigned int)&lbl_83214DB0;
    r3 = r11 + (368);
    v1 = fn_829C5C78(r3);
    v63 = *(const __vector4 *)(r4);
    v62 = __vmsum3fp(v63, v1);
    r10 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)&lbl_820570A8;
    r3 = 1;
    f0 = (double)(*(const float *)((&lbl_820570A8)));
    *(__vector4 *)(r10) = v62;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) >= (f0))) goto L_829C5D88;
L_829C5D84:
    r3 = 0;
L_829C5D88:
    return v1;
}
