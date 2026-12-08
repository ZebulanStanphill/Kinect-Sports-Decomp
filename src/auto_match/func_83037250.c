#include "xdk/vectorintrinsics.h"

void fn_83037250(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v60, v61, v62, v63;

    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (46))));
    r11 = r5;
    r9 = 0;
    r8 = (r10 >> 13);
    r10 = (unsigned int)((int)r8 * (int)r4);
    r8 = r10 + (1);
    r10 = r5 + (16);
    r11 = (r8 << 6);
    r5 = 16;
    r7 = -16;
    r11 = r11 + r3;
    r6 = -16;
    r8 = 32;
L_8303728C:
    v63 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    r9 = r9 + (1);
    *(__vector4 *)(((const char *)(r10) + (int)(r6))) = v63;
    v62 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v62;
    v61 = *(const __vector4 *)(((const char *)(r11) + (int)(r5)));
    *(__vector4 *)(((const char *)(r10) + (int)(r5))) = v61;
    v60 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    r11 = r11 + (64);
    *(__vector4 *)(((const char *)(r10) + (int)(r8))) = v60;
    r10 = r10 + (64);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (46))));
    r4 = (r4 >> 13);
    if (((r9) < (r4))) goto L_8303728C;
    return;
}
