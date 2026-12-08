#include "xdk/vectorintrinsics.h"

extern float lbl_821917A8;
extern float ltcg_pool_0_0f;

void fn_82384438(unsigned int r3, unsigned int r4, unsigned int r5, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v2, v10, v11, v12, v13, v72;
    unsigned int ctr = 0;

    r7 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (652))));
    r6 = 544;
    *(float *)(((char *)(r3) + (592))) = (float)(f1);
    r9 = 0;
    *(unsigned int *)(((char *)(r3) + (496))) = (unsigned int)(r5);
    r8 = 1;
    *(unsigned int *)(((char *)(r3) + (624))) = (unsigned int)(r9);
    r4 = (unsigned int)&lbl_821917A8;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r3) + (628))) = (unsigned int)(r9);
    *(float *)(((char *)(r3) + (596))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (632))) = (unsigned int)(r9);
    *(__vector4 *)(((const char *)(r3) + (544))) = v1;
    *(unsigned int *)(((char *)(r3) + (640))) = (unsigned int)(r8);
    f0 = (double)(*(const float *)(((char *)(r10) + (72))));
    r7 = (unsigned int)&lbl_821917A8;
    f13 = (double)(*(const float *)(((char *)(r10) + (68))));
    f12 = (double)(float)(f1 - f13);
    f2 = (double)(float)(f13 - f0);
    f0 = (double)(*(const float *)(((char *)(r7) + (24))));
    *(float *)(((char *)(r3) + (608))) = (float)(f12);
    r11 = r3;
    f13 = f12;
    f0 = (double)(float)(f12 + f2);
    *(float *)(((char *)(r3) + (612))) = (float)(f0);
    if (((f12) > (f0))) goto L_823844B8;
    r8 = r9;
L_823844B8:
    *(unsigned int *)(((char *)(r11) + (636))) = (unsigned int)(r8);
    f0 = (double)(*(const float *)(((char *)(r11) + (608))));
    f13 = (double)(*(const float *)(((char *)(r10) + (32))));
    f0 = (double)(float)(f0 - f13);
    f12 = (double)(*(const float *)(((char *)(r11) + (612))));
    r8 = 24;
    *(float *)(((char *)(r11) + (600))) = (float)(f0);
    v0 = v72;
    *(float *)(((char *)(r11) + (604))) = (float)(f12);
    r7 = 28;
    f0 = (double)(*(const float *)(((char *)(r10) + (60))));
    r6 = 576;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (492))));
    *(float *)((stack + (164))) = (float)(f0);
    v13 = __lvlx((const void *)(r10), (int)(24));
    r8 = 560;
    f13 = (double)(*(const float *)(((char *)(r10) + (64))));
    v11 = v72;
    v12 = __vspltw(v13, 0x0);
    v13 = v72;
    v10 = v72;
    v0 = __vmaddfp(v0, v12, v1);
    *(__vector4 *)(((const char *)(r11) + (560))) = v0;
    v0 = __lvlx((const void *)(r10), (int)(28));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmaddfp(v13, v0, v1);
    *(float *)((stack + (160))) = (float)(f13);
    *(__vector4 *)(((const char *)(r11) + (576))) = v0;
    if (((r4) == (10))) goto L_8238458C;
    r8 = ((unsigned int)stack) + (160);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r6 = ((unsigned int)stack) + (164);
    f8 = (double)(*(const float *)(((char *)(r10) + (40))));
    r3 = r11 + (16);
    f7 = (double)(*(const float *)(((char *)(r10) + (36))));
    f6 = (double)(*(const float *)(((char *)(r10) + (56))));
    *(unsigned int *)((stack + (148))) = (unsigned int)(r9);
    f5 = (double)(*(const float *)(((char *)(r10) + (52))));
    *(unsigned int *)((stack + (140))) = (unsigned int)(r5);
    v0 = __lvlx((const void *)(r8), (int)(0));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    v12 = __lvlx((const void *)(r6), (int)(0));
    *(unsigned int *)((stack + (132))) = (unsigned int)(r9);
    v13 = __vspltw(v0, 0x0);
    f4 = (double)(*(const float *)(((char *)(r10) + (48))));
    v0 = __vspltw(v12, 0x0);
    f3 = (double)(*(const float *)(((char *)(r10) + (44))));
    f1 = (double)(*(const float *)(((char *)(r11) + (608))));
    ctr = r8;
    v2 = __vmaddfp(v10, v13, v1);
    v1 = __vmaddfp(v11, v0, v1);
    r3 = ((unsigned int (*)())ctr)();
L_8238458C:
    return;
}
