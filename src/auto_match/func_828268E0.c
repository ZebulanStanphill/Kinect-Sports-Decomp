#include "xdk/vectorintrinsics.h"

extern void fn_828223C8();
extern int fn_82827980();
extern unsigned int fn_828295E8();

void fn_828268E0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;

    r5 = 0;
    r30 = r3;
    r31 = 0;
    r3 = (unsigned int)fn_82827980(r3, r4, r5);
    r29 = (r3 & 0xFFu);
    if (((r29) == (0))) goto L_82826964;
    r3 = r30 + (764);
    goto L_82826950;
L_8282690C:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (40))));
    if (((r10) != (r29))) goto L_8282694C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r3 = r11;
    r11 = (r31 / r10);
    r11 = (unsigned int)((int)r11 * (int)r10);
    r11 = r31 - r11;
    r11 = r10 - r11;
    r9 = (r11 / r10);
    r10 = (unsigned int)((int)r9 * (int)r10);
    r30 = r11 - r10;
    r3 = (unsigned int)fn_828295E8(r3);
    r10 = r3 + r30;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r31 = r10 + r31;
L_8282694C:
    r3 = r11;
L_82826950:
    r4 = ((unsigned int)stack) + (80);
    fn_828223C8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) != (0))) goto L_8282690C;
L_82826964:
    r3 = r31;
    return;
}
