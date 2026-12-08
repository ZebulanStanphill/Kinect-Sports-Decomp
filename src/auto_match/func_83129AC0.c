#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_83218A20[];

void fn_83129AC0(void)
{
    unsigned int r11 = 0;
    __vector4 v63;

    r11 = (unsigned int)&lbl_83218A20;
    v63 = __vspltisw(0x3);
    r11 = (unsigned int)&lbl_83218A20;
    *(__vector4 *)(r11) = v63;
    return;
}
