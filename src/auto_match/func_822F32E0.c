#include "xdk/vectorintrinsics.h"

extern int fn_822E5DE0();
extern unsigned int lbl_82192730[];
extern float ltcg_pool_0_0f;

__vector4 fn_822F32E0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v12, v13;
    unsigned int cr6 = 0;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r9 = 20;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v0 = __lvlx((const void *)(r10), (int)(20));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    v13 = __lvlx((const void *)(r8), (int)(0));
    r11 = (unsigned int)&lbl_82192730;
    v12 = v13;
    v0 = __vrlimi(v0, v13, 0x4, 3);
    r31 = (unsigned int)&lbl_82192730;
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x3, 2);
    *(__vector4 *)(r7) = v12;
    *(float *)((stack + (84))) = (float)(f0);
    v0 = *(const __vector4 *)(r6);
    *(__vector4 *)(r5) = v0;
    if (((r10) != (0))) goto L_822F336C;
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)((stack + (88))));
    f13 = (double)(float)(f13 * f0);
    f0 = (double)(float)(f12 * f0);
    *(float *)((stack + (80))) = (float)(f13);
    *(float *)((stack + (88))) = (float)(f0);
L_822F336C:
    r11 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (96);
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_822E5DE0(r3, r4, r5);
    r9 = ((unsigned int)stack) + (96);
    r11 = r4 + (656);
    r8 = r31 + (544);
    r7 = 96;
    r10 = 0;
    v0 = *(const __vector4 *)(r9);
    v13 = *(const __vector4 *)(r11);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r8), (int)(96));
    v12 = __vspltw(v12, 0x0);
    v13 = __vrlimi(v13, v12, 0x1, 0);
    v13 = __vcmpbfpR(v13, v12, &cr6);
    if ((cr6 & 0x20)) goto L_822F33BC;
    *(__vector4 *)(r11) = v0;
    *(unsigned int *)(((char *)(r4) + (676))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r4) + (680))) = (unsigned int)(r10);
L_822F33BC:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
