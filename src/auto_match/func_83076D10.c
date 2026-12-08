#include "xdk/vectorintrinsics.h"

extern float fn_8306ED98(__vector4, __vector4);
extern float fn_83076238(__vector4);
extern __vector4 fn_83076BE0(__vector4, __vector4);

double fn_83076D10(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[272];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11, r30, r31;
    double f0, f1, f13, f31;
    __vector4 v0, v2, v6, v7, v8, v9, v10, v11, v12, v13, v57, v58, v59, v60, v61, v62, v63, v127;

    *(double *)((stack + (-32))) = (double)(f31);
    v2 = *(const __vector4 *)(r3);
    v127 = v1;
    r31 = r3;
    r30 = r4;
    v1 = fn_83076BE0(v1, v2);
    v61 = __vmsum4fp(v1, v1);
    v9 = __vspltisw(0x0);
    v63 = __vspltisw(-0x1);
    *(__vector4 *)(r30) = v1;
    v60 = __vspltisw(0xd);
    r11 = ((unsigned int)stack) + (80);
    v62 = __vspltisw(-0x6);
    v59 = __vupkd3d(v9, 0x4);
    v58 = __vslw(v63, v63);
    v63 = __vslw(v63, v63);
    v62 = __vslw(v60, v62);
    v8 = __vspltw(v59, 0x3);
    v60 = __vxor(v1, v58);
    v63 = __vxor(v127, v63);
    v60 = __vrlimi(v60, v1, 0x1, 0);
    v59 = v63;
    v0 = __vrefp(v61);
    v13 = v61;
    v11 = v61;
    v7 = __vcmpgefp(v62, v61);
    v62 = v63;
    v61 = v63;
    v63 = __vrlimi(v63, v127, 0xb, 0);
    v59 = __vrlimi(v59, v127, 0x1, 0);
    v62 = __vrlimi(v62, v127, 0xd, 0);
    v61 = __vrlimi(v61, v127, 0x7, 0);
    v6 = __vnmsubfp(v13, v0, v8);
    v10 = v0;
    v0 = __vmaddfp(v0, v6, v0);
    v8 = __vnmsubfp(v11, v0, v8);
    v12 = __vcmpeqfp(v0, v0);
    v0 = __vmaddfp(v0, v8, v0);
    v13 = __vsel(v10, v0, v12);
    v0 = __vmulfp(v60, v13);
    v13 = __vsel(v0, v9, v7);
    v60 = __vpermwi(v13, 177);
    v59 = __vmsum4fp(v59, v13);
    v58 = __vpermwi(v13, 78);
    v57 = __vpermwi(v13, 228);
    v62 = __vmsum4fp(v62, v60);
    v61 = __vmsum4fp(v61, v58);
    v63 = __vmsum4fp(v63, v57);
    v62 = __vmrghw(v62, v59);
    v63 = __vmrghw(v63, v61);
    v127 = __vmrghw(v63, v62);
    v1 = v127;
    *(__vector4 *)(r11) = v127;
    f1 = fn_83076238(v1);
    v1 = v127;
    v2 = *(const __vector4 *)(r31);
    f31 = f1;
    f1 = fn_8306ED98(v1, v2);
    f0 = (double)(*(const float *)((stack + (92))));
    f13 = (double)(float)(f1 * f0);
    if (((f13) >= (f0))) goto L_83076E30;
    f31 = (-f31);
L_83076E30:
    f1 = f31;
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
