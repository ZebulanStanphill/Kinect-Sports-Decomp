#include "xdk/vectorintrinsics.h"

extern int fn_822E5DE0();
extern int fn_822FAC58();
extern int fn_82397F30();
extern unsigned int lbl_82192730[];
extern float ltcg_pool_0_0f;

__vector4 fn_822F3018(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r30 = r3;
    r31 = r4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r3) != (0))) goto L_822F3060;
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    goto L_822F307C;
L_822F3060:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    f0 = (double)(*(const float *)(((char *)(r11) + (28))));
    f13 = (double)(*(const float *)(((char *)(r11) + (32))));
    f13 = (double)(float)(f13 - f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (484))));
    f12 = (double)(*(const float *)(((char *)(r11) + (376))));
    f0 = (double)(float)(f13 * f12 + f0);
L_822F307C:
    r11 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f0);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    v13 = __lvlx((const void *)(r10), (int)(0));
    v1 = v13;
    v1 = __vrlimi(v1, v13, 0x4, 3);
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v1 = __vrlimi(v1, v0, 0x3, 2);
    *(__vector4 *)(r9) = v1;
    if (((r11) != (0))) goto L_822F30E8;
    r11 = (unsigned int)&lbl_82192730;
    f13 = (double)(*(const float *)((stack + (96))));
    r10 = ((unsigned int)stack) + (96);
    f12 = (double)(*(const float *)((stack + (104))));
    r11 = (unsigned int)&lbl_82192730;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(float)(f13 * f0);
    *(float *)((stack + (96))) = (float)(f13);
    f0 = (double)(float)(f12 * f0);
    *(float *)((stack + (104))) = (float)(f0);
    v1 = *(const __vector4 *)(r10);
L_822F30E8:
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822E5DE0(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82397F30(r3);
    r11 = ((unsigned int)stack) + (96);
    if (((r3) == (0))) goto L_822F3120;
    r3 = r4;
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_822FAC58(r3, r4);
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5DE0(r3, r4);
    r11 = ((unsigned int)stack) + (96);
L_822F3120:
    v0 = *(const __vector4 *)(r11);
    r3 = r30;
    *(__vector4 *)(r30) = v0;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
