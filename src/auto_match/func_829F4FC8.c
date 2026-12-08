#include "xdk/vectorintrinsics.h"

extern int fn_829F7980(unsigned int, __vector4, __vector4, double, double, unsigned int, unsigned int);
extern unsigned int lbl_83218C30[];

__vector4 fn_829F4FC8(void)
{
    unsigned int r3, r4, r5, r9, r10, r11;
    double f1, f2;
    __vector4 v1, v2;

    r11 = (unsigned int)&lbl_83218C30;
    r10 = 0x00010000u;
    r9 = r10 | 0x650u;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83218C30)));
    v1 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    r3 = (unsigned int)fn_829F7980(r3, v1, v2, f1, f2, r4, r5);
    return v1;
}
