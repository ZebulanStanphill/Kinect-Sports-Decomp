#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820BC910[];
extern unsigned int lbl_820BC920[];
extern unsigned int lbl_8217D960[];

void fn_82A842B8(unsigned int r3)
{
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    __vector4 v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_8217D960;
    r10 = 72;
    r9 = (unsigned int)&lbl_8217D960;
    r11 = r3 + (1136);
    ctr = r10;
    v63 = *(const __vector4 *)(r9);
L_82A842D0:
    *(__vector4 *)(r11) = v63;
    r11 = r11 + (-16);
    if (--ctr != 0) goto L_82A842D0;
    r11 = (unsigned int)&lbl_820BC920;
    r10 = (unsigned int)&lbl_820BC910;
    r11 = (unsigned int)&lbl_820BC920;
    r10 = (unsigned int)&lbl_820BC910;
    r9 = 304;
    v63 = *(const __vector4 *)(r11);
    v62 = *(const __vector4 *)(r10);
    *(__vector4 *)(r3) = v63;
    *(__vector4 *)(((const char *)(r3) + (304))) = v62;
    return;
}
