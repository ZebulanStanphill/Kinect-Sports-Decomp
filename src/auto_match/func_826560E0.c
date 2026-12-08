#include "xdk/vectorintrinsics.h"

extern void fn_82F65B18();
extern unsigned int lbl_831BD8E4[];

void fn_826560E0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[224];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10, r11, r31;

    r31 = r3;
    fn_82F65B18(r3);
    r11 = 0x00020000u;
    r11 = r11 | 0x7FD8u;
    if (((r3) >= (r11))) goto L_82656114;
    r3 = r31;
    fn_82F65B18(r3);
    r11 = r3;
L_82656114:
    r10 = (unsigned int)&lbl_831BD8E4;
    r3 = 1;
    *(unsigned int *)((&lbl_831BD8E4)) = (unsigned int)(r11);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
