#include "xdk/vectorintrinsics.h"

extern void fn_82A962F0(unsigned int, __vector4, __vector4);
extern unsigned int lbl_820D2790[];

void fn_82A964B8(void)
{
    unsigned int r3 = 0, r11 = 0;
    __vector4 v1, v2;

    r11 = (unsigned int)&lbl_820D2790;
    r11 = (unsigned int)&lbl_820D2790;
    v1 = *(const __vector4 *)(r11);
    fn_82A962F0(r3, v1, v2);
    return;
}
