#include "xdk/vectorintrinsics.h"

void fn_82F59E40(__vector4 v1)
{
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v12 = __vmsum4fp(v1, v1);
    v0 = __vspltisw(-0x1);
    v13 = __vspltisw(0x0);
    v11 = __vspltisw(-0x6);
    v10 = __vspltisw(0xd);
    v0 = __vslw(v0, v0);
    v9 = __vupkd3d(v13, 0x4);
    v10 = __vslw(v10, v11);
    v5 = __vxor(v1, v0);
    v8 = __vspltw(v9, 0x3);
    v5 = __vrlimi(v5, v1, 0x1, 0);
    v0 = __vrefp(v12);
    v11 = v12;
    v7 = __vcmpgefp(v10, v12);
    v9 = v12;
    v6 = __vnmsubfp(v11, v0, v8);
    v12 = v0;
    v0 = __vmaddfp(v0, v6, v0);
    v8 = __vnmsubfp(v9, v0, v8);
    v10 = __vcmpeqfp(v0, v0);
    v0 = __vmaddfp(v0, v8, v0);
    v11 = __vsel(v12, v0, v10);
    v0 = __vmulfp(v5, v11);
    v1 = __vsel(v0, v13, v7);
    return;
}
