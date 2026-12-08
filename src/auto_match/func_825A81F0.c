#include "xdk/vectorintrinsics.h"

extern int fn_825B3C30();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_825A81F0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr = 0;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1860))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1864))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (64))));
    if (((r10) >= (r11))) goto L_825A82B0;
    r11 = r11 - r10;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r11 = r11 + (-1);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (r11 >> 4);
    r11 = r11 + (1);
    ctr = r11;
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_821954B0;
L_825A823C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r11) == (0))) goto L_825A82A8;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r6 = (r6 & 0x80000000u);
    if (((r6) == (0))) goto L_825A82A8;
    r6 = 128;
    v0 = __lvlx((const void *)(r8), (int)(0));
    r5 = r7 + (14);
    r4 = 480;
    r5 = (r5 << 4);
    r3 = r7 + (16);
    v13 = __lvlx((const void *)(r9), (int)(128));
    v12 = v13;
    r6 = (r3 << 4);
    v11 = v13;
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v11 = __vrlimi(v11, v0, 0x4, 3);
    v12 = __vrlimi(v12, v11, 0x3, 2);
    *(__vector4 *)(((const char *)(r5) + (int)(r11))) = v12;
    v13 = __lvlx((const void *)(r9), (int)(480));
    v12 = v13;
    v11 = v13;
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v11 = __vrlimi(v11, v0, 0x4, 3);
    v12 = __vrlimi(v12, v11, 0x3, 2);
    *(__vector4 *)(((const char *)(r6) + (int)(r11))) = v12;
L_825A82A8:
    r10 = r10 + (16);
    if (--ctr != 0) goto L_825A823C;
L_825A82B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1960))));
    if (((r11) == (0))) goto L_825A82F0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2240))));
    if (((r3) == (0))) goto L_825A82DC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_825A82E0;
L_825A82DC:
    r3 = 0;
L_825A82E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r30) + (688))) = (float)(f0);
L_825A82F0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1884))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1880))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (76))));
    goto L_825A8310;
L_825A8300:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_825B3C30(r3, r4, r5);
    r31 = r31 + (1008);
L_825A8310:
    if (((r31) < (r29))) goto L_825A8300;
    return;
}
