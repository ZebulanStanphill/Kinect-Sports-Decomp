#include "xdk/vectorintrinsics.h"

extern void fn_823F0828(unsigned int, unsigned int, __vector4);
extern int fn_8288B760();

void fn_82404028(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11, r30, r31;
    __vector4 v127;
    unsigned int ctr;

    r31 = r3;
    v127 = v1;
    r30 = r4;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82404080;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    v1 = v127;
    r3 = r3 + (48);
    r4 = r30;
    fn_823F0828(r3, r4, v1);
L_82404080:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
