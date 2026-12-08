#include "xdk/vectorintrinsics.h"

void fn_82A0D760(unsigned int r3)
{
    unsigned int r11 = 0;
    __vector4 v63;

    v63 = __vspltisw(0x0);
    r11 = 8;
    *(__vector4 *)(r3) = v63;
    *(unsigned short *)(((char *)(r3) + (14))) = (unsigned short)(r11);
    return;
}
