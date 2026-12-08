#include "xdk/vectorintrinsics.h"

extern __vector4 fn_8255AE78(__vector4, double);
extern float ltcg_pool_0_0f;

__vector4 fn_8255C890(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v12, v13, v77, v126, v127;

    *(__vector4 *)(r5) = v77;
    r11 = (unsigned int)(*(const unsigned short *)((r3)));
    r31 = r3;
    *(__vector4 *)(r4) = v77;
    r30 = r4;
    r29 = r5;
    if (((r11) < (1))) goto L_8255C9B8;
    if (((r11) == (1))) goto L_8255C908;
    if (((r11) < (3))) goto L_8255C8E0;
    r3 = 0;
    goto L_8255CA08;
L_8255C8E0:
    r11 = 76;
    r10 = 32;
    v0 = __lvlx((const void *)(r31), (int)(76));
    v13 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v0 = __vspltw(v0, 0x0);
    v12 = __vsubfp(v13, v0);
    v0 = __vaddfp(v13, v0);
L_8255C8FC:
    *(__vector4 *)(r30) = v12;
    *(__vector4 *)(r29) = v0;
    goto L_8255CA04;
L_8255C908:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r31) + (52))));
    f13 = (double)(*(const float *)(((char *)(r31) + (48))));
    f0 = (-f0);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(float *)((stack + (84))) = (float)(f0);
    r10 = ((unsigned int)stack) + (80);
    f12 = (double)(*(const float *)(((char *)(r31) + (56))));
    f0 = (-f13);
    *(float *)((stack + (88))) = (float)(f0);
    f0 = (-f12);
    *(float *)((stack + (80))) = (float)(f0);
    f1 = (double)(*(const float *)(((char *)(r31) + (60))));
    r28 = r31 + (56);
    v127 = __lvlx((const void *)(r11), (int)(0));
    r11 = ((unsigned int)stack) + (88);
    v0 = __lvlx((const void *)(r10), (int)(0));
    r10 = ((unsigned int)stack) + (84);
    v0 = __vrlimi(v0, v127, 0x4, 3);
    r27 = r31 + (52);
    v13 = __lvlx((const void *)(r10), (int)(0));
    r26 = r31 + (48);
    v12 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v1 = v12;
    v1 = __vrlimi(v1, v0, 0x3, 2);
    v1 = fn_8255AE78(v1, f1);
    v0 = __lvlx((const void *)(r27), (int)(0));
    v13 = __lvlx((const void *)(r26), (int)(0));
    v126 = v1;
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v0 = __lvlx((const void *)(r28), (int)(0));
    v0 = __vrlimi(v0, v127, 0x4, 3);
    f1 = (double)(*(const float *)(((char *)(r31) + (60))));
    v1 = v13;
    v1 = __vrlimi(v1, v0, 0x3, 2);
    v1 = fn_8255AE78(v1, f1);
    r11 = 32;
    v0 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v13 = __vaddfp(v126, v0);
    v0 = __vaddfp(v1, v0);
    v12 = __vminfp(v13, v0);
    v0 = __vmaxfp(v13, v0);
    goto L_8255C8FC;
L_8255C9B8:
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    f13 = (double)(*(const float *)(((char *)(r31) + (32))));
    f10 = (double)(*(const float *)(((char *)(r31) + (40))));
    f11 = (double)(float)(f0 + f13);
    f12 = (double)(*(const float *)(((char *)(r31) + (36))));
    f13 = (double)(float)(f13 - f0);
    *(float *)((r29)) = (float)(f11);
    f0 = (double)(float)(f10 - f0);
    f10 = (double)(*(const float *)(((char *)(r31) + (36))));
    f11 = (double)(*(const float *)(((char *)(r31) + (48))));
    f11 = (double)(float)(f11 + f10);
    *(float *)(((char *)(r29) + (4))) = (float)(f11);
    f10 = (double)(*(const float *)(((char *)(r31) + (56))));
    *(float *)(((char *)(r30) + (4))) = (float)(f12);
    *(float *)((r30)) = (float)(f13);
    *(float *)(((char *)(r30) + (8))) = (float)(f0);
    f11 = (double)(*(const float *)(((char *)(r31) + (40))));
    f11 = (double)(float)(f10 + f11);
    *(float *)(((char *)(r29) + (8))) = (float)(f11);
L_8255CA04:
    r3 = 1;
L_8255CA08:
    return v1;
}
