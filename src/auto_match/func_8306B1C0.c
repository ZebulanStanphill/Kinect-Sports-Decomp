#include "xdk/vectorintrinsics.h"

void fn_8306B1C0(__vector4 v1, __vector4 v2, __vector4 v3)
{
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v13 = __vsubfp(v3, v2);
    v6 = __vspltisw(0x0);
    v7 = __vsubfp(v1, v2);
    v12 = __vupkd3d(v6, 0x4);
    v5 = __vupkd3d(v6, 0x0);
    v8 = __vspltw(v12, 0x3);
    v9 = __vmsum3fp(v13, v13);
    v4 = __vmsum3fp(v7, v13);
    v0 = __vrefp(v9);
    v7 = __vnmsubfp(v9, v0, v8);
    v12 = v0;
    v0 = __vmaddfp(v0, v7, v0);
    v8 = __vnmsubfp(v9, v0, v8);
    v10 = __vcmpeqfp(v0, v0);
    v0 = __vmaddfp(v0, v8, v0);
    v11 = __vsel(v12, v0, v10);
    v0 = __vmulfp(v4, v11);
    v0 = __vmaxfp(v6, v0);
    v0 = __vminfp(v5, v0);
    v1 = __vmaddfp(v13, v0, v2);
    return;
}
