#include "xdk/vectorintrinsics.h"

extern float fn_82539560();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_8226CFE8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    r10 = r3 + (192);
    f0 = (double)(*(const float *)((r4)));
    r7 = 32;
    f13 = (double)(*(const float *)(((char *)(r4) + (4))));
    r8 = 48;
    f12 = (double)(*(const float *)(((char *)(r4) + (8))));
    r9 = 16;
    *(float *)((stack + (80))) = (float)(f0);
    r11 = (unsigned int)&lbl_821CA45C;
    *(float *)((stack + (84))) = (float)(f13);
    v0 = *(const __vector4 *)(r10);
    r6 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(((const char *)(r10) + (32)));
    r4 = (unsigned int)&lbl_821CA45C;
    v12 = *(const __vector4 *)(((const char *)(r10) + (48)));
    r31 = ((unsigned int)stack) + (80);
    v11 = *(const __vector4 *)(((const char *)(r10) + (16)));
    v10 = __vmrghw(v0, v13);
    v13 = __vmrglw(v0, v13);
    *(float *)((stack + (88))) = (float)(f12);
    v9 = __vmrghw(v11, v12);
    r11 = (unsigned int)&lbl_821954B0;
    v12 = __vmrglw(v11, v12);
    f3 = (double)(*(const float *)(((char *)(r4) + (4))));
    *(float *)((stack + (92))) = (float)(f3);
    r10 = (unsigned int)&lbl_821954B0;
    v0 = *(const __vector4 *)(r6);
    v11 = __vmrghw(v10, v9);
    v10 = __vmrglw(v10, v9);
    v9 = __vmrghw(v13, v12);
    v13 = __vmrglw(v13, v12);
    f0 = (double)(*(const float *)(((char *)(r10) + (280))));
    v12 = __vmsum4fp(v0, v11);
    v11 = __vmsum4fp(v0, v10);
    v10 = __vmsum4fp(v0, v9);
    v0 = __vmsum4fp(v0, v13);
    v13 = __vmrghw(v12, v10);
    v0 = __vmrghw(v11, v0);
    v0 = __vmrghw(v13, v0);
    *(__vector4 *)(r31) = v0;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) <= (f0))) goto L_8226D0AC;
    r3 = 0;
    goto L_8226D16C;
L_8226D0AC:
    r11 = r3 + (256);
    r6 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)&ltcg_pool_0_0f;
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    v13 = *(const __vector4 *)(r11);
    v10 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v9 = __vmrghw(v13, v12);
    v13 = __vmrglw(v13, v12);
    f11 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v12 = __vmrghw(v10, v11);
    v11 = __vmrglw(v10, v11);
    v10 = __vmrghw(v9, v12);
    v12 = __vmrglw(v9, v12);
    v9 = __vmrghw(v13, v11);
    v13 = __vmrglw(v13, v11);
    v11 = __vmsum4fp(v0, v10);
    v12 = __vmsum4fp(v0, v12);
    v10 = __vmsum4fp(v0, v9);
    v0 = __vmsum4fp(v0, v13);
    v13 = __vmrghw(v11, v10);
    v0 = __vmrghw(v12, v0);
    v0 = __vmrghw(v13, v0);
    *(__vector4 *)(r6) = v0;
    f0 = (double)(*(const float *)((stack + (92))));
    if (((f0) == (f11))) goto L_8226D130;
    f0 = (double)(float)(f3 / f0);
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)((stack + (84))));
    f1 = (double)(float)(f0 * f13);
    f10 = (double)(float)(f0 * f12);
    goto L_8226D138;
L_8226D130:
    f1 = f11;
    f10 = f11;
L_8226D138:
    r11 = (unsigned int)&lbl_82192730;
    f5 = (double)(*(const float *)(((char *)(r10) + (1104))));
    f4 = f11;
    r11 = (unsigned int)&lbl_82192730;
    f2 = (double)(*(const float *)(((char *)(r11) + (4))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)((r5)) = (float)(f1);
    f5 = f11;
    f4 = (double)(*(const float *)(((char *)(r10) + (1108))));
    f1 = f10;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r5) + (4))) = (float)(f1);
    r3 = 1;
L_8226D16C:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
