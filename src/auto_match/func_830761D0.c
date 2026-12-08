#include "xdk/vectorintrinsics.h"

void fn_830761D0(__vector4 v1)
{
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v59, v60, v61, v62, v63;

    v63 = __vmsum4fp(v1, v1);
    v13 = __vspltisw(0x0);
    v62 = __vspltisw(-0x1);
    v61 = __vspltisw(-0x6);
    v60 = __vspltisw(0xd);
    v59 = __vupkd3d(v13, 0x4);
    v8 = __vspltw(v59, 0x3);
    v62 = __vxor(v1, v62);
    v62 = __vrlimi(v62, v1, 0x1, 0);
    v0 = __vrefp(v63);
    v11 = v63;
    v9 = v63;
    v7 = __vcmpgefp(v61, v63);
    v6 = __vnmsubfp(v11, v0, v8);
    v12 = v0;
    v0 = __vmaddfp(v0, v6, v0);
    v8 = __vnmsubfp(v9, v0, v8);
    v10 = __vcmpeqfp(v0, v0);
    v0 = __vmaddfp(v0, v8, v0);
    v11 = __vsel(v12, v0, v10);
    v0 = __vmulfp(v62, v11);
    v1 = __vsel(v0, v13, v7);
    return;
}
