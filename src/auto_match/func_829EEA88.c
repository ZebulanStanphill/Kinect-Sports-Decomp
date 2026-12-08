#include "xdk/vectorintrinsics.h"

void fn_829EEA88(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, __vector4 v1)
{
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v61, v62, v63;

    r11 = r3;
    if (((r3) != (0))) goto L_829EEAA0;
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
    return;
L_829EEAA0:
    v63 = __vmsum3fp(v1, v1);
    v62 = __vspltisw(0x1);
    v61 = __vspltisw(0x0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (644))));
    r9 = 48;
    r10 = r10 + (-2);
    v10 = __vcfsx(v62, 0x1);
    r3 = 0;
    v0 = __vrsqrtefp(v63);
    v13 = v63;
    v12 = __vmulfp(v63, v10);
    v9 = __vcmpeqfp(v63, v61);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v1, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(((const char *)(r11) + (48))) = v12;
    r9 = 16;
    v63 = __lvlx((const void *)(r8), (int)(0));
    v63 = __vspltw(v63, 0x0);
    v63 = __vmulfp(v12, v63);
    *(__vector4 *)(r11) = v63;
    *(float *)(((char *)(r11) + (12))) = (float)(f0);
    v63 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r11) + (16))) = v63;
    return;
}
