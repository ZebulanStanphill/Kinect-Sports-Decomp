#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8217C5B0[];

void fn_830236D8(unsigned int r3, unsigned int r4)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (60))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (14))));
    r9 = r11 + (16);
    r8 = r11 + (1);
    r7 = (r9 << 2);
    r6 = (r8 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r3))));
    *(unsigned short *)(((char *)(r3) + (60))) = (unsigned short)(r6);
    if (((r6) != (2))) goto L_83023708;
    r11 = 0;
    *(unsigned short *)(((char *)(r3) + (60))) = (unsigned short)(r11);
L_83023708:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (72))));
    r11 = r11 + (1);
    *(unsigned short *)(((char *)(r3) + (72))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r7 = (unsigned int)((int)r8 * (int)r10);
    r10 = (r7 << 2);
    r10 = r10 + r11;
    r10 = r10 - r11;
    r8 = 16;
    r10 = r10 + (-1);
    r9 = r9 - r11;
    r10 = (r10 >> 4);
    r10 = r10 + (1);
    ctr = r10;
    r10 = (unsigned int)&lbl_8217C5B0;
    r7 = (unsigned int)&lbl_8217C5B0;
    v63 = *(const __vector4 *)(((const char *)(r7) + (16)));
    v62 = *(const __vector4 *)(r7);
L_83023764:
    v61 = *(const __vector4 *)(r11);
    v60 = __vminfp(v63, v61);
    v59 = __vmaxfp(v62, v60);
    *(__vector4 *)(((const char *)(r9) + (int)(r11))) = v59;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_83023764;
    return;
}
