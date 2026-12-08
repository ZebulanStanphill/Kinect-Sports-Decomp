#include "xdk/vectorintrinsics.h"

extern int fn_826A8E58();
extern void fn_82766D88();
extern void fn_82768DE0();

void fn_8276B7A8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[272];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10, r11, r30, r31;

    r31 = r4;
    r4 = r3 + (44);
    r3 = ((unsigned int)stack) + (104);
    fn_82768DE0(r3, r4);
    r11 = r3;
    r30 = 0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    goto L_8276B828;
L_8276B7F0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (r11 << 3);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (14))));
    if (((r10) == (r31))) goto L_8276B858;
    r3 = ((unsigned int)stack) + (88);
    fn_82766D88(r3);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
L_8276B828:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826A8E58(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8276B7F0;
    r3 = -1;
L_8276B840:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_8276B858:
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (12))));
    goto L_8276B840;
}
