#include "xdk/vectorintrinsics.h"

__vector4 fn_830E2088(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0;
    __vector4 v1, v2, v3, v4, v5, v6, v7, v8, v24, v25, v26, v27, v28, v29, v30, v31;

    r6 = 48;
    v1 = *(const __vector4 *)(r4);
    r7 = 96;
    r8 = 144;
    v24 = __vpkshus(v1, v1);
    r9 = 192;
    r10 = 240;
    r11 = 288;
    v2 = *(const __vector4 *)(((const char *)(r4) + (48)));
    r12 = 336;
    v3 = *(const __vector4 *)(((const char *)(r4) + (96)));
    v4 = *(const __vector4 *)(((const char *)(r4) + (144)));
    v25 = __vpkshus(v2, v2);
    v5 = *(const __vector4 *)(((const char *)(r4) + (192)));
    v26 = __vpkshus(v3, v3);
    v6 = *(const __vector4 *)(((const char *)(r4) + (240)));
    r6 = (r5 << 1);
    v7 = *(const __vector4 *)(((const char *)(r4) + (288)));
    v27 = __vpkshus(v4, v4);
    v8 = *(const __vector4 *)(((const char *)(r4) + (336)));
    r4 = r3 + (4);
    __stvewx(v24, (void *)(r3), (int)(0));
    r7 = r5 + r6;
    v28 = __vpkshus(v5, v5);
    r8 = (r5 << 2);
    v29 = __vpkshus(v6, v6);
    r9 = r5 + r8;
    v30 = __vpkshus(v7, v7);
    __stvewx(v24, (void *)(r4), (int)(0));
    r10 = r6 + r8;
    __stvewx(v25, (void *)(r3), (int)(r5));
    v31 = __vpkshus(v8, v8);
    __stvewx(v25, (void *)(r4), (int)(r5));
    r11 = r7 + r8;
    __stvewx(v26, (void *)(r3), (int)(r6));
    __stvewx(v26, (void *)(r4), (int)(r6));
    __stvewx(v27, (void *)(r3), (int)(r7));
    __stvewx(v27, (void *)(r4), (int)(r7));
    __stvewx(v28, (void *)(r3), (int)(r8));
    __stvewx(v28, (void *)(r4), (int)(r8));
    __stvewx(v29, (void *)(r3), (int)(r9));
    __stvewx(v29, (void *)(r4), (int)(r9));
    __stvewx(v30, (void *)(r3), (int)(r10));
    __stvewx(v30, (void *)(r4), (int)(r10));
    __stvewx(v31, (void *)(r3), (int)(r11));
    __stvewx(v31, (void *)(r4), (int)(r11));
    return v1;
}
