#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D00[];

__vector4 fn_82D9B950(unsigned int r3, unsigned int r4)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v30, v31;

    r11 = r3 + (16);
    v0 = *(const __vector4 *)(r4);
    r8 = 16;
    r9 = 32;
    r10 = (unsigned int)&lbl_82132D00;
    r7 = 192;
    v13 = *(const __vector4 *)(r11);
    r6 = (unsigned int)&lbl_82132D00;
    v12 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v11 = __vmsum3fp(v13, v0);
    v10 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v9 = __vmsum3fp(v12, v0);
    v8 = __vmsum3fp(v10, v0);
    v7 = v13;
    v6 = *(const __vector4 *)(((const char *)(r3) + (192)));
    v13 = v10;
    v0 = *(const __vector4 *)(r6);
    r10 = r3 + (224);
    v5 = *(const __vector4 *)(r10);
    v4 = __vmrghw(v9, v0);
    v3 = __vmrghw(v11, v8);
    v2 = __vmrghw(v3, v4);
    v1 = __vmulfp(v6, v2);
    v31 = __vspltw(v1, 0x0);
    v10 = __vspltw(v1, 0x1);
    v0 = __vspltw(v1, 0x2);
    v11 = __vmulfp(v7, v31);
    v12 = __vmaddfp(v12, v10, v11);
    v0 = __vmaddfp(v13, v0, v12);
    v30 = __vaddfp(v5, v0);
    *(__vector4 *)(r10) = v30;
    return v1;
}
