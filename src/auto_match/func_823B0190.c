#include "xdk/vectorintrinsics.h"

extern float lbl_831C9CE0;
extern float ltcg_pool_0_0f;

void fn_823B0190(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    r11 = (unsigned int)&lbl_831C9CE0;
    f13 = (double)(*(const float *)(((char *)(r3) + (64))));
    r10 = ((unsigned int)stack) + (-48);
    f12 = (double)(*(const float *)(((char *)(r3) + (80))));
    r11 = (unsigned int)&lbl_831C9CE0;
    f11 = (double)(*(const float *)(((char *)(r3) + (72))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f10 = (double)(*(const float *)(((char *)(r3) + (88))));
    r8 = ((unsigned int)stack) + (-48);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r7 = ((unsigned int)stack) + (-44);
    f0 = (double)(*(const float *)(((char *)(r11) + (1024))));
    r6 = 68;
    f13 = (double)(float)(f13 - f0);
    *(float *)((stack + (-48))) = (float)(f13);
    v0 = __lvlx((const void *)(r10), (int)(0));
    f13 = (double)(float)(f12 + f0);
    r10 = ((unsigned int)stack) + (-40);
    f0 = (double)(*(const float *)(((char *)(r11) + (1028))));
    f12 = (double)(float)(f11 - f0);
    *(float *)((stack + (-40))) = (float)(f13);
    f0 = (double)(float)(f10 + f0);
    *(float *)((stack + (-44))) = (float)(f0);
    *(float *)((stack + (-48))) = (float)(f12);
    r11 = 84;
    v13 = __lvlx((const void *)(r9), (int)(0));
    r9 = ((unsigned int)stack) + (-32);
    v12 = __lvlx((const void *)(r8), (int)(0));
    r8 = ((unsigned int)stack) + (-16);
    v11 = __lvlx((const void *)(r7), (int)(0));
    v8 = __lvlx((const void *)(r10), (int)(0));
    v10 = __lvlx((const void *)(r3), (int)(68));
    v9 = __lvlx((const void *)(r3), (int)(84));
    v0 = __vrlimi(v0, v10, 0x4, 3);
    f0 = (double)(*(const float *)(((char *)(r3) + (16))));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v11 = __vrlimi(v11, v13, 0x4, 3);
    v8 = __vrlimi(v8, v9, 0x4, 3);
    v0 = __vrlimi(v0, v12, 0x3, 2);
    v8 = __vrlimi(v8, v11, 0x3, 2);
    *(__vector4 *)(r9) = v0;
    *(__vector4 *)(r8) = v8;
    f13 = (double)(*(const float *)((stack + (-32))));
    if (((f0) < (f13))) goto L_823B0270;
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f0) >= (f13))) goto L_823B0270;
    f0 = (double)(*(const float *)(((char *)(r3) + (24))));
    f13 = (double)(*(const float *)((stack + (-24))));
    if (((f0) < (f13))) goto L_823B0270;
    f13 = (double)(*(const float *)((stack + (-8))));
    r3 = 1;
L_823B0270:
    r3 = 0;
    return;
}
