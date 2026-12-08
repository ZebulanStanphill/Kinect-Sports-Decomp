#include "xdk/vectorintrinsics.h"

extern int fn_825603C8();
extern int fn_82561778();
extern float lbl_821922C0;
extern float ltcg_pool_0_0f;

void fn_824FB000(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    r11 = (unsigned int)&lbl_821922C0;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821922C0;
    r31 = r3;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r30 = 0;
    r9 = 16;
    f0 = (double)(*(const float *)(((char *)(r11) + (6704))));
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r30);
    f13 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    r29 = r4;
    *(float *)(((char *)(r31) + (40))) = (float)(f13);
    r3 = r3 + (48);
    v0 = __lvlx((const void *)(r10), (int)(0));
    v13 = v0;
    v13 = __vrlimi(v13, v0, 0x4, 3);
    r5 = 0;
    v0 = v13;
    v0 = __vrlimi(v0, v13, 0x3, 2);
    *(__vector4 *)(r31) = v0;
    *(__vector4 *)(((const char *)(r31) + (16))) = v0;
    r3 = (unsigned int)fn_82561778(r3, r5);
    r4 = r3;
    r3 = 0;
    r3 = (unsigned int)fn_825603C8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (436))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (164))));
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (448))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (168))));
    *(unsigned int *)(((char *)(r31) + (456))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (172))));
    *(unsigned int *)(((char *)(r31) + (452))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (176))));
    *(unsigned int *)(((char *)(r31) + (460))) = (unsigned int)(r11);
    return;
}
