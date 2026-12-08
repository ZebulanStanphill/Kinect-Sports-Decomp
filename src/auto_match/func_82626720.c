#include "xdk/vectorintrinsics.h"

extern void fn_8240DEC0();
extern int fn_8255A900();
extern float ltcg_pool_0_0f;

void fn_82626720(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    f0 = (double)(*(const float *)((r4)));
    r8 = r3;
    f13 = (double)(*(const float *)(((char *)(r4) + (4))));
    r11 = r3 + (80);
    f12 = (double)(*(const float *)(((char *)(r4) + (8))));
    *(float *)(((char *)(r3) + (80))) = (float)(f0);
    *(float *)(((char *)(r3) + (84))) = (float)(f13);
    *(float *)(((char *)(r3) + (88))) = (float)(f12);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    if (((r3) == (0))) goto L_82626798;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r10 = 84;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r9 = 88;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r7 = ((unsigned int)stack) + (80);
    v13 = __lvlx((const void *)(r8), (int)(84));
    r4 = ((unsigned int)stack) + (80);
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r8), (int)(88));
    v12 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v0 = __vrlimi(v0, v13, 0x3, 2);
    *(__vector4 *)(r7) = v0;
    fn_8240DEC0(r3, r4);
    goto L_826267BC;
L_82626798:
    r3 = r4;
    r3 = (unsigned int)fn_8255A900(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (144))));
    if (((r3) == (0))) goto L_826267B4;
    r11 = (r11 & 0xFFFFFFBFu);
    goto L_826267B8;
L_826267B4:
    r11 = r11 | 0x40u;
L_826267B8:
    *(unsigned int *)(((char *)(r8) + (144))) = (unsigned int)(r11);
L_826267BC:
    return;
}
