#include "xdk/vectorintrinsics.h"

extern unsigned int fn_829DD528();
extern int fn_829DD5D0();
extern void fn_829DD770(__vector4, __vector4, unsigned int, unsigned int);

double fn_829DDA48(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    __vector4 v2, v63, v127;

    v127 = v1;
    r11 = r4;
    r9 = 48;
    r31 = r3;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (84);
    *(float *)((stack + (80))) = (float)(f0);
    v2 = *(const __vector4 *)(((const char *)(r11) + (48)));
    *(float *)((stack + (84))) = (float)(f0);
    fn_829DD770(v1, v2, r3, r4);
    f1 = (double)(*(const float *)((stack + (80))));
    r3 = (unsigned int)fn_829DD528(f1);
    r11 = (unsigned int)((int)r3 * (608));
    r11 = r11 + r31;
    r30 = r3;
    r4 = ((unsigned int)stack) + (84);
    r3 = r11 + (24);
    r3 = (unsigned int)fn_829DD5D0(r3, r4);
    v63 = *(const __vector4 *)(r31);
    v63 = __vaddfp(v63, v127);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    *(__vector4 *)(r31) = v63;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
