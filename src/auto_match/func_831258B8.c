#include "xdk/vectorintrinsics.h"

extern double lbl_821954B0;
extern unsigned int lbl_831D5070[];
extern float lbl_831E4D40;
extern float ltcg_pool_0_0f;

void fn_831258B8(void)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v11, v12, v13;

    r11 = (unsigned int)&lbl_831E4D40;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_831E4D40;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)&lbl_831D5070;
    r8 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_831D5070;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r11 = (unsigned int)&lbl_821954B0;
    v13 = v0;
    v12 = __lvlx((const void *)(r10), (int)(0));
    v11 = v0;
    r10 = 88;
    r8 = 32;
    r7 = 24;
    v13 = __vrlimi(v13, v0, 0x4, 3);
    r6 = 64;
    v11 = __vrlimi(v11, v12, 0x4, 3);
    v0 = v13;
    v0 = __vrlimi(v0, v11, 0x3, 2);
    *(__vector4 *)(r9) = v0;
    v0 = __lvlx((const void *)(r11), (int)(88));
    v13 = v0;
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v11 = v0;
    v0 = v13;
    v11 = __vrlimi(v11, v12, 0x4, 3);
    v0 = __vrlimi(v0, v11, 0x3, 2);
    *(__vector4 *)(((const char *)(r9) + (32))) = v0;
    v0 = __lvlx((const void *)(r11), (int)(24));
    v13 = v0;
    v11 = v0;
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v11 = __vrlimi(v11, v12, 0x4, 3);
    v0 = v13;
    v0 = __vrlimi(v0, v11, 0x3, 2);
    *(__vector4 *)(((const char *)(r9) + (64))) = v0;
    return;
}
