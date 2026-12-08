#include "xdk/vectorintrinsics.h"

extern void fn_822B3488(__vector4, unsigned int, __vector4, double);
extern int fn_822B6A58();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

double fn_82321D30(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v2, v10, v12, v13, v125, v126, v127;
    unsigned int cr6 = 0;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    v127 = v1;
    r30 = r4;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r31 = r3;
    r4 = r5;
    r5 = 2;
    r3 = ((unsigned int)stack) + (80);
    v126 = __lvlx((const void *)(r11), (int)(0));
    v125 = v126;
    v125 = __vrlimi(v125, v126, 0x4, 3);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = 4;
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    v0 = __lvlx((const void *)(r3), (int)(4));
    r3 = ((unsigned int)stack) + (80);
    v126 = __vrlimi(v126, v0, 0x4, 3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    f1 = (double)(*(const float *)(((char *)(r10) + (2460))));
    v126 = __vrlimi(v126, v125, 0x3, 2);
    v10 = __vaddfp(v127, v126);
    v1 = v10;
    fn_822B3488(v1, r3, v2, f1);
    r11 = ((unsigned int)stack) + (80);
    v13 = __vpermwi(v10, 24);
    r3 = r31;
    v0 = *(const __vector4 *)(r11);
    v12 = __vsubfp(v0, v10);
    v0 = __vpermwi(v0, 24);
    v0 = __vcmpeqfpR(v0, v13, &cr6);
    v0 = __vaddfp(v127, v12);
    *(__vector4 *)(r31) = v0;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
