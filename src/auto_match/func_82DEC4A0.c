#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern float lbl_82132D70;
extern unsigned int lbl_8323B230[];

__vector4 fn_82DEC4A0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v31;
    unsigned int cr6 = 0;

    v13 = *(const __vector4 *)(r3);
    v12 = __vxor(v0, v0);
    v6 = v13;
    r11 = (unsigned int)&lbl_8323B230;
    r10 = 16;
    v5 = __vspltisw(0x0);
    r9 = (unsigned int)&lbl_8323B230;
    v4 = __vcmpgtfp(v12, v13);
    r8 = (unsigned int)&lbl_82132D70;
    v3 = __vmsum3fp(v6, v6);
    r7 = (unsigned int)&lbl_82132D70;
    v0 = *(const __vector4 *)(((const char *)(r9) + (16)));
    v13 = *(const __vector4 *)(r7);
    v2 = __vand(v4, v0);
    v1 = __vcmpequwR(v2, v5, &cr6);
    v0 = __vrsqrtefp(v3);
    v10 = __vmulfp(v3, v13);
    v7 = __vcmpeqfp(v5, v3);
    v11 = __vmulfp(v0, v0);
    v8 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v8, v0);
    v12 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v10, v12, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v5, v7);
    v31 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v6, v31);
    r5 = (~(r6 | r6));
    r3 = (r5 & 0x00000080u);
    if (((r3) == (0))) goto L_82DEC530;
    r11 = (unsigned int)&lbl_8209AB20;
    r10 = (unsigned int)&lbl_8209AB20;
    v13 = *(const __vector4 *)(r10);
    v0 = __vxor(v0, v13);
L_82DEC530:
    *(__vector4 *)(r4) = v0;
    return v1;
}
