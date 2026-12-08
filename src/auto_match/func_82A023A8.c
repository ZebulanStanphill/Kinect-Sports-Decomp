#include "xdk/vectorintrinsics.h"

void fn_82A023A8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v63;

    r11 = (unsigned int)((int)r5 * (496));
    r11 = r11 + r3;
    r10 = 1168;
    r9 = (r4 << 4);
    v63 = *(const __vector4 *)(((const char *)(r11) + (1168)));
    *(__vector4 *)(((const char *)(r9) + (int)(r3))) = v63;
    f13 = (double)(*(const float *)(((char *)(r11) + (1180))));
    if (((f13) != (f0))) goto L_82A023E8;
    r11 = r4 + (4156);
    r10 = 0;
    r9 = (r11 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r3))) = (unsigned int)(r10);
    return;
L_82A023E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1264))));
    r10 = r4 + (4156);
    r9 = (r11 & 0x3u);
    r8 = (r10 << 2);
    r11 = r11 + (1);
    *(unsigned int *)(((const char *)(r8) + (int)(r3))) = (unsigned int)(r11);
    return;
}
