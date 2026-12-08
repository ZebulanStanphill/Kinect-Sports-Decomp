#include "xdk/vectorintrinsics.h"

extern void fn_82532C90();
extern float ltcg_pool_0_0f;

void fn_82574340(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77;

    r27 = 32;
    r28 = 16;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r29 = 48;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __lvlx((const void *)(r3), (int)(32));
    r30 = r4;
    v9 = __lvlx((const void *)(r3), (int)(16));
    r4 = r5;
    v9 = __vrlimi(v9, v0, 0x4, 3);
    r31 = r6;
    v0 = __lvlx((const void *)(r3), (int)(48));
    v13 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v9 = __vrlimi(v9, v0, 0x3, 2);
    *(__vector4 *)(r6) = v9;
    r5 = (unsigned int)(*(const short *)(((char *)(r3) + (2))));
    if (((int)(r5) < (int)(0))) goto L_825743E8;
    r3 = ((unsigned int)stack) + (80);
    fn_82532C90(r3, r4, r5);
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (112);
    v8 = __vspltw(v9, 0x2);
    v7 = __vspltw(v9, 0x1);
    r9 = ((unsigned int)stack) + (96);
    v11 = __vspltw(v9, 0x0);
    r8 = ((unsigned int)stack) + (80);
    v12 = v67;
    v10 = *(const __vector4 *)(r11);
    v0 = v77;
    v13 = *(const __vector4 *)(r10);
    v9 = __vmaddfp(v13, v8, v10);
    v10 = *(const __vector4 *)(r9);
    v10 = __vmaddfp(v7, v10, v9);
    v13 = *(const __vector4 *)(r8);
    v13 = __vmaddfp(v11, v13, v10);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r31) = v12;
L_825743E8:
    if (((r30) == (0))) goto L_8257442C;
    v0 = *(const __vector4 *)(r31);
    v9 = v67;
    v12 = *(const __vector4 *)(((const char *)(r30) + (int)(r29)));
    v6 = __vspltw(v0, 0x2);
    v11 = *(const __vector4 *)(((const char *)(r30) + (int)(r27)));
    v7 = __vspltw(v0, 0x1);
    v10 = *(const __vector4 *)(((const char *)(r30) + (int)(r28)));
    v8 = __vspltw(v0, 0x0);
    v13 = *(const __vector4 *)(r30);
    v0 = v77;
    v12 = __vmaddfp(v11, v6, v12);
    v12 = __vmaddfp(v7, v10, v12);
    v13 = __vmaddfp(v8, v13, v12);
    v12 = __vsel(v13, v0, v9);
    *(__vector4 *)(r31) = v12;
L_8257442C:
    return;
}
