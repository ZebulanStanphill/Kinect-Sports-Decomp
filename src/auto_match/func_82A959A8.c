#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820D26B0[];
extern unsigned int lbl_820D26C0[];

void fn_82A959A8(__vector4 v1)
{
    unsigned int r10 = 0, r11 = 0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13, v57, v58, v59, v60, v61, v62, v63;

    r11 = (unsigned int)&lbl_820D26C0;
    v63 = __vspltisw(0x4);
    v59 = __vspltisw(0x2);
    v61 = v1;
    r11 = (unsigned int)&lbl_820D26C0;
    v62 = __vspltisw(0x8);
    v60 = __vspltisw(0x1);
    r10 = (unsigned int)&lbl_820D26B0;
    v7 = __vcfsx(v63, 0x0);
    v13 = __vcfsx(v59, 0x0);
    r10 = (unsigned int)&lbl_820D26B0;
    v5 = __vcfsx(v62, 0x0);
    v63 = *(const __vector4 *)(r11);
    v58 = __vcfsx(v60, 0x8);
    v60 = __vcfsx(v60, 0x7);
    v59 = __vspltw(v63, 0x0);
    v10 = __vspltw(v63, 0x2);
    v62 = *(const __vector4 *)(r10);
    v6 = __vspltw(v63, 0x3);
    v11 = __vspltw(v63, 0x1);
    v0 = __vmulfp(v61, v59);
    v63 = __vspltw(v62, 0x2);
    v59 = __vspltw(v62, 0x1);
    v57 = __vspltw(v62, 0x0);
    v62 = __vspltw(v62, 0x3);
    v12 = __vcmpgtfp(v63, v61);
    v8 = __vcmpgtfp(v59, v61);
    v9 = __vcmpgtfp(v57, v61);
    v7 = __vmaddfp(v0, v7, v10);
    v6 = __vmaddfp(v0, v5, v6);
    v10 = __vmaddfp(v0, v13, v11);
    v63 = __vmulfp(v7, v58);
    v60 = __vmulfp(v6, v60);
    v63 = __vrfiz(v63);
    v60 = __vrfiz(v60);
    v13 = __vaddfp(v7, v63);
    v11 = __vaddfp(v6, v60);
    v12 = __vsel(v11, v13, v12);
    v13 = __vsel(v12, v10, v8);
    v12 = __vsel(v13, v0, v9);
    v1 = __vmulfp(v12, v62);
    v1 = __vrlimi(v1, v61, 0x1, 0);
    return;
}
