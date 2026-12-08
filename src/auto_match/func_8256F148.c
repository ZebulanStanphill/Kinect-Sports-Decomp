#include "xdk/vectorintrinsics.h"

extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_8256F148(unsigned int r3, unsigned int r4)
{
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v9, v10, v11, v12, v13;

    r11 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (112))));
    r9 = 128;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (80))));
    r7 = (unsigned int)&lbl_821954B0;
    r6 = 8;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r5 = (unsigned int)&ltcg_pool_0_0f;
    v0 = *(const __vector4 *)(((const char *)(r4) + (128)));
    v13 = __lvlx((const void *)(r7), (int)(128));
    r11 = 0;
    v12 = v13;
    v11 = __lvlx((const void *)(r3), (int)(8));
    v10 = v13;
    v11 = __vspltw(v11, 0x0);
    v9 = __lvlx((const void *)(r5), (int)(0));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v10 = __vrlimi(v10, v9, 0x4, 3);
    v11 = __vmulfp(v0, v11);
    v0 = v12;
    v0 = __vrlimi(v0, v10, 0x3, 2);
    if (((int)(r8) <= (int)(0))) goto L_8256F1CC;
    r9 = (r8 & 0xFFFFFFFFu);
L_8256F1A8:
    v12 = *(const __vector4 *)(r10);
    v13 = v0;
    v12 = __vmsum3fp(v12, v11);
    r11 = r11 + (1);
    r10 = r10 + (16);
    v0 = __vcmpgtfp(v0, v12);
    v0 = __vsel(v13, v12, v0);
    if (((int)(r11) < (int)(r9))) goto L_8256F1A8;
L_8256F1CC:
    r11 = 192;
    *(__vector4 *)(((const char *)(r4) + (192))) = v0;
    return;
}
