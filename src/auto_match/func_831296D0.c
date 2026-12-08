#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_83218820[];

void fn_831296D0(void)
{
    unsigned int r11 = 0;
    __vector4 v63;

    r11 = (unsigned int)&lbl_83218820;
    v63 = __vspltisw(0x0);
    r11 = (unsigned int)&lbl_83218820;
    *(__vector4 *)(r11) = v63;
    return;
}
