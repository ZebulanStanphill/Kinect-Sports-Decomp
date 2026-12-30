#include "xdk/vectorintrinsics.h"

extern __vector4 *lbl_8329F080;

static __forceinline __vector4 LoadUnaligned_830E8C88(const unsigned char *p)
{
    __vector4 perm = __lvsl(p, 0);
    __vector4 lo = *(const __vector4 *)p;
    __vector4 hi = *(const __vector4 *)(p + 16);
    return __vperm(lo, hi, perm);
}

void fn_830E8C88(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride, int unused4,
                 int unused5, int unused6, int scale, int enabled)
{
    __vector4 control;
    __vector4 row0;
    __vector4 row1;
    __vector4 row2;
    __vector4 row3;
    int width;
    int height;
    int dstStride2;
    unsigned char *dst1;
    unsigned char *dst2;
    unsigned char *dst3;

    width = 1 << (scale + 2);
    height = 1 << (((!enabled) & scale) + 2);

    row0 = LoadUnaligned_830E8C88(src);
    row1 = LoadUnaligned_830E8C88(src + srcStride);
    src += srcStride * 2;
    row2 = LoadUnaligned_830E8C88(src);
    row3 = LoadUnaligned_830E8C88(src + srcStride);

    control = *lbl_8329F080;
    row0 = __vperm(row0, row0, control);
    row1 = __vperm(row1, row1, control);
    row2 = __vperm(row2, row2, control);
    row3 = __vperm(row3, row3, control);

    dstStride2 = dstStride * 2;
    dst1 = dst + dstStride;
    dst2 = dst + dstStride2;
    dst3 = dst2 + dstStride;

    *(unsigned int *)dst = row0.u[0];
    *(unsigned int *)dst1 = row1.u[0];
    *(unsigned int *)dst2 = row2.u[0];
    *(unsigned int *)dst3 = row3.u[0];
    if (width == 8) {
        *(unsigned int *)(dst + 4) = row0.u[1];
        *(unsigned int *)(dst1 + 4) = row1.u[1];
        *(unsigned int *)(dst2 + 4) = row2.u[1];
        *(unsigned int *)(dst3 + 4) = row3.u[1];
    }
    if (height == 8) {
        src += srcStride * 2;
        dst += dstStride2 * 2;
        row0 = LoadUnaligned_830E8C88(src);
        row1 = LoadUnaligned_830E8C88(src + srcStride);
        row0 = __vperm(row0, row0, control);
        row1 = __vperm(row1, row1, control);
        *(unsigned int *)dst = row0.u[0];
        *(unsigned int *)(dst + 4) = row0.u[1];
        *(unsigned int *)(dst + dstStride) = row1.u[0];
        *(unsigned int *)(dst + dstStride + 4) = row1.u[1];

        src += srcStride * 2;
        dst += dstStride2;
        row0 = LoadUnaligned_830E8C88(src);
        row1 = LoadUnaligned_830E8C88(src + srcStride);
        row0 = __vperm(row0, row0, control);
        row1 = __vperm(row1, row1, control);
        *(unsigned int *)dst = row0.u[0];
        *(unsigned int *)(dst + 4) = row0.u[1];
        *(unsigned int *)(dst + dstStride) = row1.u[0];
        *(unsigned int *)(dst + dstStride + 4) = row1.u[1];
    }
}
