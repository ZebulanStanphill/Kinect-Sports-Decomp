#include "xdk/vectorintrinsics.h"

typedef union Mask_8312C4B0 {
    unsigned int u[4];
    __vector4 v;
} Mask_8312C4B0;

extern __vector4 lbl_8323B330[16];

static __forceinline __vector4 MaskFromInts(unsigned int x, unsigned int y, unsigned int z, unsigned int w)
{
    Mask_8312C4B0 m;
    m.u[0] = x;
    m.u[1] = y;
    m.u[2] = z;
    m.u[3] = w;
    return m.v;
}

void fn_8312C4B0(void)
{
    lbl_8323B330[0] = MaskFromInts(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    lbl_8323B330[1] = MaskFromInts(0xffffffff, 0xffffffff, 0xffffffff, 0);
    lbl_8323B330[2] = MaskFromInts(0xffffffff, 0xffffffff, 0, 0xffffffff);
    lbl_8323B330[3] = MaskFromInts(0xffffffff, 0xffffffff, 0, 0);
    lbl_8323B330[4] = MaskFromInts(0xffffffff, 0, 0xffffffff, 0xffffffff);
    lbl_8323B330[5] = MaskFromInts(0xffffffff, 0, 0xffffffff, 0);
    lbl_8323B330[6] = MaskFromInts(0xffffffff, 0, 0, 0xffffffff);
    lbl_8323B330[7] = MaskFromInts(0xffffffff, 0, 0, 0);
    lbl_8323B330[8] = MaskFromInts(0, 0xffffffff, 0xffffffff, 0xffffffff);
    lbl_8323B330[9] = MaskFromInts(0, 0xffffffff, 0xffffffff, 0);
    lbl_8323B330[10] = MaskFromInts(0, 0xffffffff, 0, 0xffffffff);
    lbl_8323B330[11] = MaskFromInts(0, 0xffffffff, 0, 0);
    lbl_8323B330[12] = MaskFromInts(0, 0, 0xffffffff, 0xffffffff);
    lbl_8323B330[13] = MaskFromInts(0, 0, 0xffffffff, 0);
    lbl_8323B330[14] = MaskFromInts(0, 0, 0, 0xffffffff);
    lbl_8323B330[15] = MaskFromInts(0, 0, 0, 0);
}
