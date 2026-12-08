#include "xdk/vectorintrinsics.h"

extern int fn_8256EED0();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

__vector4 fn_8256F020(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v8, v9, v10, v11, v12, v13;

    r11 = 32;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (112))));
    r8 = (unsigned int)&lbl_821954B0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (80))));
    r10 = 128;
    r8 = (unsigned int)&lbl_821954B0;
    r7 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __lvlx((const void *)(r3), (int)(32));
    r11 = 8;
    v13 = v0;
    r7 = (unsigned int)&ltcg_pool_0_0f;
    v12 = *(const __vector4 *)(((const char *)(r4) + (128)));
    r5 = 48;
    v11 = __lvlx((const void *)(r8), (int)(128));
    r10 = ((unsigned int)stack) + (96);
    v4 = v11;
    r8 = ((unsigned int)stack) + (112);
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v0 = __lvlx((const void *)(r3), (int)(8));
    v9 = __lvlx((const void *)(r7), (int)(0));
    v10 = v11;
    v8 = __vspltw(v0, 0x0);
    v0 = *(const __vector4 *)(((const char *)(r3) + (48)));
    *(__vector4 *)(r10) = v0;
    r7 = ((unsigned int)stack) + (128);
    v0 = v13;
    r31 = r4;
    v4 = __vrlimi(v4, v11, 0x4, 3);
    r11 = 0;
    v10 = __vrlimi(v10, v9, 0x4, 3);
    r4 = -1;
    r6 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    v0 = __vrlimi(v0, v13, 0x3, 2);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    v2 = __vmulfp(v12, v8);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r4);
    r29 = r11;
    v4 = __vrlimi(v4, v10, 0x3, 2);
    v13 = __vmulfp(v0, v0);
    *(__vector4 *)(r7) = v0;
    *(__vector4 *)(r8) = v13;
    if (((int)(r9) <= (int)(0))) goto L_8256F138;
L_8256F0E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    v1 = *(const __vector4 *)(r30);
    if (((r11) == (0))) goto L_8256F114;
    r5 = ((unsigned int)stack) + (96);
    v3 = v1;
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_8256EED0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    v0 = v1;
    v1 = *(const __vector4 *)(r11);
L_8256F114:
    v13 = __vmsum3fp(v1, v2);
    r29 = r29 + (1);
    *(__vector4 *)(r30) = v1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r30 = r30 + (16);
    v12 = __vcmpgtfp(v4, v13);
    v4 = __vsel(v4, v13, v12);
    if (((int)(r29) < (int)(r11))) goto L_8256F0E0;
L_8256F138:
    r11 = 192;
    *(__vector4 *)(((const char *)(r31) + (192))) = v4;
    return v1;
}
