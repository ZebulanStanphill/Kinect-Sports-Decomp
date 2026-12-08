#include "xdk/vectorintrinsics.h"

extern int fn_82440B28();
extern int fn_82440D08();
extern int fn_82440E68();
extern void fn_82441F88(unsigned int, __vector4);
extern int fn_8252A1B0();

__vector4 fn_824464B8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v1, v77;

    *(double *)((stack + (-24))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) == (0))) goto L_824464F0;
    r9 = 80;
    v1 = *(const __vector4 *)(((const char *)(r10) + (80)));
    goto L_824464F4;
L_824464F0:
    v1 = v77;
L_824464F4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 + (255);
    r4 = (r11 & 0xFFu);
    r3 = (unsigned int)fn_82440E68(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = 0;
    f31 = f1;
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r11 + (255);
    r11 = (r11 & 0xFFu);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    f0 = ((double)(float)(f0));
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    f2 = (double)(float)(f0 * f13);
    r3 = (unsigned int)fn_82440B28(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = 0;
    r3 = ((unsigned int)stack) + (80);
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r11 + (255);
    r6 = (r11 & 0xFFu);
    r3 = (unsigned int)fn_82440D08(r3, r4);
    r11 = ((unsigned int)stack) + (96);
    r3 = r31;
    v1 = *(const __vector4 *)(r11);
    fn_82441F88(r3, v1);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r3) == (0))) goto L_824465B0;
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8252A1B0(r3, r4, r5);
L_824465B0:
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
