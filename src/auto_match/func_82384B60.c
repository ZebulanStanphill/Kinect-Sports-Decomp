#include "xdk/vectorintrinsics.h"

extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831CB000;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_82384B60(unsigned int r3, unsigned int r4, unsigned int r5, double f1, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r10 = ((unsigned int)stack) + (256);
    v13 = v2;
    r11 = (unsigned int)&lbl_831CB000;
    v12 = v1;
    r8 = ((unsigned int)stack) + (240);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8136))));
    r11 = (unsigned int)&lbl_831CB000;
    f2 = f1;
    r7 = (unsigned int)&ltcg_pool_0_0f;
    *(__vector4 *)(r10) = v13;
    r10 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)((stack + (260))));
    r6 = ((unsigned int)stack) + (160);
    *(__vector4 *)(r8) = v12;
    r10 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    r8 = ((unsigned int)stack) + (164);
    f13 = (double)(*(const float *)((stack + (244))));
    f11 = (double)(float)(f0 - f13);
    f10 = (double)(float)(f0 - f12);
    f5 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r31 = (((r4 << 27) | (r4 >> 5)) & 0x00000004u);
    r30 = (((r7 << 27) | (r7 >> 5)) & 0x00000004u);
    r4 = (((r4 << 30) | (r4 >> 2)) & 0x00000004u);
    r7 = (((r7 << 30) | (r7 >> 2)) & 0x00000004u);
    r4 = (r31 | r4);
    r29 = r10 + (40);
    r10 = r10 + (40);
    r7 = (r30 | r7);
    r31 = (unsigned int)&lbl_8329EA20;
    f11 = (double)(*(const float *)(((const char *)(r29) + (int)(r4))));
    r31 = (unsigned int)&lbl_8329EA20;
    f12 = (f11 >= 0.0) ? f0 : f12;
    *(float *)((stack + (160))) = (float)(f12);
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r7))));
    f0 = (f10 >= 0.0) ? f0 : f13;
    *(float *)((stack + (164))) = (float)(f0);
    v11 = __lvlx((const void *)(r8), (int)(0));
    v0 = __lvlx((const void *)(r6), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v11 = __vspltw(v11, 0x0);
    v10 = *(const __vector4 *)(r31);
    v2 = __vsel(v13, v0, v10);
    v1 = __vsel(v12, v11, v10);
    if (((r9) == (0))) goto L_82384C3C;
    f8 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_82384C40;
L_82384C3C:
    f8 = (double)(*(const float *)((r11)));
L_82384C40:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8096))));
    r10 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8040))));
    r7 = 3;
    r6 = (unsigned int)&lbl_821CA45C;
    f4 = (double)(*(const float *)(((char *)(r11) + (16))));
    f3 = (double)(*(const float *)(((char *)(r11) + (12))));
    r7 = -1;
    f7 = f8;
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    r4 = 0;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r5);
    r3 = r9;
    f6 = (double)(*(const float *)(((char *)(r6) + (4))));
    *(unsigned int *)((stack + (148))) = (unsigned int)(r4);
    f1 = f5;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    return;
}
