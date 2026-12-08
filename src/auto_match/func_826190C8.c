#include "xdk/vectorintrinsics.h"

extern float lbl_821917A8;
extern unsigned int lbl_821CA45C[];
extern float lbl_831D76EC;
extern float ltcg_pool_0_0f;

void fn_826190C8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r6 = r3;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (226))));
    if (((r10) != (0))) goto L_826190E8;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (224))));
    if (((r10) == (0))) goto L_82619244;
L_826190E8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (400))));
    if (((r10) == (0))) goto L_82619244;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r11) + (404))));
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) == (f13))) goto L_82619244;
    r3 = 160;
    v0 = *(const __vector4 *)(r4);
    r7 = 48;
    v11 = v67;
    r8 = 32;
    v12 = v77;
    r9 = 16;
    r10 = (unsigned int)&lbl_821917A8;
    v6 = *(const __vector4 *)(((const char *)(r11) + (160)));
    r11 = ((unsigned int)stack) + (-16);
    v13 = *(const __vector4 *)(((const char *)(r4) + (48)));
    r10 = (unsigned int)&lbl_821917A8;
    v8 = __vspltw(v6, 0x2);
    v10 = *(const __vector4 *)(((const char *)(r4) + (32)));
    v7 = __vspltw(v6, 0x1);
    v9 = *(const __vector4 *)(((const char *)(r4) + (16)));
    v6 = __vspltw(v6, 0x0);
    v13 = __vmaddfp(v10, v8, v13);
    f0 = (double)(*(const float *)(((char *)(r10) + (2856))));
    v13 = __vmaddfp(v7, v9, v13);
    v13 = __vmaddfp(v6, v0, v13);
    v0 = __vsel(v13, v12, v11);
    *(__vector4 *)(r11) = v0;
    f12 = (double)(*(const float *)((stack + (-8))));
    if (((f12) > (f0))) goto L_82619244;
    v12 = __vmsum3fp(v0, v0);
    v11 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (-16);
    f0 = (double)(*(const float *)(((char *)(r10) + (3300))));
    v10 = __vrsqrtefp(v12);
    v13 = v12;
    v11 = __vcmpeqfp(v12, v11);
    v12 = __vmulfp(v12, v10);
    v11 = __vsel(v12, v13, v11);
    *(__vector4 *)(r11) = v11;
    f12 = (double)(*(const float *)((stack + (-16))));
    if (((f12) > (f0))) goto L_82619244;
    v6 = __vspltw(v0, 0x2);
    v12 = *(const __vector4 *)(((const char *)(r5) + (48)));
    v10 = *(const __vector4 *)(((const char *)(r5) + (32)));
    v7 = __vspltw(v0, 0x1);
    v9 = *(const __vector4 *)(((const char *)(r5) + (16)));
    v8 = __vspltw(v0, 0x0);
    v13 = *(const __vector4 *)(r5);
    v11 = v67;
    v12 = __vmaddfp(v10, v6, v12);
    v0 = v77;
    r11 = ((unsigned int)stack) + (-16);
    v12 = __vmaddfp(v7, v9, v12);
    v13 = __vmaddfp(v8, v13, v12);
    v12 = __vsel(v13, v0, v11);
    *(__vector4 *)(r11) = v12;
    f12 = (double)(*(const float *)((stack + (-4))));
    if (((f12) == (f13))) goto L_82619244;
    r11 = (unsigned int)&lbl_821CA45C;
    f11 = (double)(*(const float *)((stack + (-16))));
    r9 = (unsigned int)&lbl_831D76EC;
    f10 = (double)(*(const float *)((stack + (-12))));
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)((&lbl_831D76EC)));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 / f12);
    f0 = (double)(float)(f12 * f11);
    f12 = (double)(float)(f12 * f10);
    if (((f0) < (f13))) goto L_82619244;
    f11 = (double)(*(const float *)(((char *)(r10) + (8))));
    if (((f0) > (f11))) goto L_82619244;
    if (((f12) < (f13))) goto L_82619244;
    if (((f12) > (f11))) goto L_82619244;
    r11 = 1;
    r3 = 1;
    goto L_8261924C;
L_82619244:
    r11 = 0;
    r3 = 0;
L_8261924C:
    *(unsigned char *)(((char *)(r6) + (52))) = (unsigned char)(r11);
    return;
}
