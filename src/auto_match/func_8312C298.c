#include "xdk/vectorintrinsics.h"

typedef union Mask_8312C298 {
    unsigned int u[4];
    __vector4 v;
} Mask_8312C298;

extern __vector4 lbl_8323B230[16];

static __forceinline __vector4 MaskFromInts(unsigned int x, unsigned int y, unsigned int z, unsigned int w)
{
    Mask_8312C298 m;
    m.u[0] = x;
    m.u[1] = y;
    m.u[2] = z;
    m.u[3] = w;
    return m.v;
}

void fn_8312C298(void)
{
    lbl_8323B230[0] = MaskFromInts(0, 0, 0, 0);
    lbl_8323B230[1] = MaskFromInts(0, 0, 0, 0xffffffff);
    lbl_8323B230[2] = MaskFromInts(0, 0, 0xffffffff, 0);
    lbl_8323B230[3] = MaskFromInts(0, 0, 0xffffffff, 0xffffffff);
    lbl_8323B230[4] = MaskFromInts(0, 0xffffffff, 0, 0);
    lbl_8323B230[5] = MaskFromInts(0, 0xffffffff, 0, 0xffffffff);
    lbl_8323B230[6] = MaskFromInts(0, 0xffffffff, 0xffffffff, 0);
    lbl_8323B230[7] = MaskFromInts(0, 0xffffffff, 0xffffffff, 0xffffffff);
    lbl_8323B230[8] = MaskFromInts(0xffffffff, 0, 0, 0);
    lbl_8323B230[9] = MaskFromInts(0xffffffff, 0, 0, 0xffffffff);
    lbl_8323B230[10] = MaskFromInts(0xffffffff, 0, 0xffffffff, 0);
    lbl_8323B230[11] = MaskFromInts(0xffffffff, 0, 0xffffffff, 0xffffffff);
    lbl_8323B230[12] = MaskFromInts(0xffffffff, 0xffffffff, 0, 0);
    lbl_8323B230[13] = MaskFromInts(0xffffffff, 0xffffffff, 0, 0xffffffff);
    lbl_8323B230[14] = MaskFromInts(0xffffffff, 0xffffffff, 0xffffffff, 0);
    lbl_8323B230[15] = MaskFromInts(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
}
