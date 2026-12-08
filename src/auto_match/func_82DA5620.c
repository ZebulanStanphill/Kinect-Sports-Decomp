#include "xdk/vectorintrinsics.h"

void fn_82DA5620(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = r3 + (192);
    r10 = r3 + (208);
    r8 = 96;
    r9 = r3 + (224);
    v0 = *(const __vector4 *)(r11);
    v12 = __vspltw(v0, 0x3);
    v13 = *(const __vector4 *)(r10);
    v0 = *(const __vector4 *)(r4);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(r10) = v0;
    v11 = *(const __vector4 *)(r4);
    v10 = *(const __vector4 *)(((const char *)(r3) + (96)));
    v9 = *(const __vector4 *)(r5);
    v8 = __vsubfp(v9, v10);
    v7 = __vpermwi(v8, 135);
    v13 = *(const __vector4 *)(r9);
    v6 = __vpermwi(v11, 99);
    v12 = *(const __vector4 *)(r11);
    v5 = __vpermwi(v11, 135);
    v4 = __vpermwi(v8, 99);
    v3 = __vmulfp(v7, v6);
    v2 = __vmulfp(v4, v5);
    v0 = __vsubfp(v2, v3);
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(r9) = v0;
    return;
}
