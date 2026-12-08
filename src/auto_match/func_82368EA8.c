#include "xdk/vectorintrinsics.h"

extern int fn_8255C890();
extern float ltcg_pool_0_0f;

void fn_82368EA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13, v68, v71;

    r11 = r4 + (161);
    r31 = r5;
    r11 = (r11 << 2);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (80);
    r28 = r3;
    r30 = r6;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    r29 = r7;
    r27 = r8;
    r26 = r9;
    r3 = (unsigned int)fn_8255C890(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r10 = ((unsigned int)stack) + (112);
    f13 = (double)(*(const float *)((stack + (80))));
    r8 = 4;
    f0 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(float)(f0 - f13);
    f12 = (double)(*(const float *)((stack + (100))));
    f11 = (double)(*(const float *)((stack + (88))));
    *(float *)((r27)) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    f13 = (double)(*(const float *)((stack + (84))));
    f13 = (double)(float)(f12 - f13);
    *(float *)((r26)) = (float)(f13);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((stack + (120))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v12 = __lvlx((const void *)(r11), (int)(4));
    v13 = __lvlx((const void *)(r10), (int)(0));
    if (((f11) >= (f0))) goto L_82368F50;
    r9 = ((unsigned int)stack) + (104);
    *(__vector4 *)(r29) = v71;
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (96);
    goto L_82368F60;
L_82368F50:
    r9 = ((unsigned int)stack) + (88);
    *(__vector4 *)(r29) = v68;
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (80);
L_82368F60:
    v0 = __lvlx((const void *)(r9), (int)(0));
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v11 = __lvlx((const void *)(r6), (int)(0));
    v13 = __lvlx((const void *)(r7), (int)(0));
    v11 = __vrlimi(v11, v12, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v11 = __vrlimi(v11, v0, 0x3, 2);
    v13 = __vrlimi(v13, v0, 0x3, 2);
    *(__vector4 *)(r30) = v11;
    *(__vector4 *)(r31) = v13;
    return;
}
