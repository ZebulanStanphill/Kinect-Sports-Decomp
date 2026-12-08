#include "xdk/vectorintrinsics.h"

extern float lbl_831C9CE0;
extern float ltcg_pool_0_0f;

void fn_823B2C50(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v64, v67, v77;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __vspltisw(0x1);
    r9 = r3 + (32);
    v4 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (-16);
    f0 = (double)(*(const float *)(((char *)(r3) + (332))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __vcfsx(v0, 0x1);
    r7 = ((unsigned int)stack) + (-32);
    f11 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = ((unsigned int)stack) + (-8);
    v7 = *(const __vector4 *)(r9);
    r5 = ((unsigned int)stack) + (-32);
    *(__vector4 *)(r10) = v7;
    v11 = __vmsum3fp(v7, v7);
    r10 = ((unsigned int)stack) + (-16);
    v13 = __lvlx((const void *)(r8), (int)(0));
    r6 = ((unsigned int)stack) + (-24);
    v9 = __lvlx((const void *)(r11), (int)(0));
    v6 = __lvlx((const void *)(r10), (int)(0));
    v6 = __vrlimi(v6, v13, 0x4, 3);
    v12 = __vrsqrtefp(v11);
    v8 = v11;
    v10 = __vmulfp(v11, v0);
    v9 = __vrlimi(v9, v13, 0x4, 3);
    v5 = __vcmpeqfp(v11, v4);
    v11 = v6;
    v11 = __vrlimi(v11, v9, 0x3, 2);
    v9 = __vmulfp(v12, v12);
    v6 = __vnmsubfp(v10, v9, v0);
    v12 = __vmaddfp(v12, v6, v12);
    v12 = __vmulfp(v7, v12);
    v10 = __vsel(v12, v8, v5);
    *(__vector4 *)(r7) = v10;
    v10 = __lvlx((const void *)(r5), (int)(0));
    v12 = __lvlx((const void *)(r6), (int)(0));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v10 = __vrlimi(v10, v13, 0x4, 3);
    v10 = __vrlimi(v10, v12, 0x3, 2);
    v3 = v10;
    v9 = __vmsum3fp(v3, v3);
    v12 = __vrsqrtefp(v9);
    v10 = v9;
    v8 = __vmulfp(v9, v0);
    v6 = __vcmpeqfp(v9, v4);
    v9 = __vmulfp(v12, v12);
    v5 = __vnmsubfp(v8, v9, v0);
    v12 = __vmaddfp(v12, v5, v12);
    v12 = __vmulfp(v3, v12);
    v9 = __vsel(v12, v10, v6);
    if (((f0) <= (f11))) goto L_823B2D28;
    f12 = (double)(*(const float *)(((char *)(r3) + (532))));
    goto L_823B2D2C;
L_823B2D28:
    f12 = (double)(*(const float *)(((char *)(r3) + (552))));
L_823B2D2C:
    if (((f0) <= (f11))) goto L_823B2D3C;
    f13 = (double)(*(const float *)(((char *)(r3) + (536))));
    goto L_823B2D40;
L_823B2D3C:
    f13 = (double)(*(const float *)(((char *)(r3) + (556))));
L_823B2D40:
    r11 = ((unsigned int)stack) + (-48);
    f12 = (double)(float)(f0 * f12);
    r10 = ((unsigned int)stack) + (-16);
    v12 = v77;
    *(float *)((stack + (-48))) = (float)(f12);
    f0 = (double)(float)(f0 * f13);
    *(__vector4 *)(r10) = v12;
    r8 = ((unsigned int)stack) + (-16);
    r7 = ((unsigned int)stack) + (-16);
    f13 = (double)(*(const float *)((stack + (-28))));
    v10 = __lvlx((const void *)(r11), (int)(0));
    v10 = __vspltw(v10, 0x0);
    v12 = __vmaddfp(v9, v10, v12);
    r6 = ((unsigned int)stack) + (-16);
    f13 = (double)(float)(f0 * f13);
    r11 = (unsigned int)&lbl_831C9CE0;
    r10 = (unsigned int)&lbl_831C9CE0;
    r11 = ((unsigned int)stack) + (-32);
    f0 = (double)(*(const float *)(((char *)(r10) + (52))));
    *(__vector4 *)(r8) = v12;
    *(float *)((stack + (-12))) = (float)(f13);
    v12 = *(const __vector4 *)(r7);
    v12 = __vaddfp(v7, v12);
    v10 = __vmsum3fp(v12, v12);
    *(__vector4 *)(r11) = v12;
    r11 = 1;
    *(__vector4 *)(r6) = v10;
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) < (f0))) goto L_823B2DBC;
    r11 = 0;
L_823B2DBC:
    v10 = __vmsum3fp(v12, v7);
    r8 = ((unsigned int)stack) + (-16);
    *(__vector4 *)(r8) = v10;
    f0 = (double)(*(const float *)((stack + (-16))));
    if (((f0) < (f11))) goto L_823B2DDC;
    if (((r11) == (0))) goto L_823B2E4C;
L_823B2DDC:
    v9 = __vmsum3fp(v11, v11);
    v12 = __vspltisw(-0x1);
    r11 = 52;
    v10 = v77;
    r8 = ((unsigned int)stack) + (-16);
    r7 = ((unsigned int)stack) + (-8);
    v12 = __vslw(v12, v12);
    r6 = ((unsigned int)stack) + (-28);
    v8 = __lvlx((const void *)(r10), (int)(52));
    r11 = ((unsigned int)stack) + (-16);
    v12 = __vandc(v11, v12);
    v6 = __vspltw(v8, 0x0);
    v5 = __lvlx((const void *)(r6), (int)(0));
    v7 = __vcmpgtfp(v64, v12);
    v12 = __vrsqrtefp(v9);
    v8 = __vmulfp(v9, v0);
    v9 = __vmulfp(v12, v12);
    v0 = __vnmsubfp(v8, v9, v0);
    v0 = __vmaddfp(v12, v0, v12);
    v0 = __vmulfp(v6, v0);
    v0 = __vmulfp(v11, v0);
    v12 = __vsel(v0, v10, v7);
    *(__vector4 *)(r8) = v12;
    v12 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vrlimi(v12, v5, 0x4, 3);
    v0 = __lvlx((const void *)(r7), (int)(0));
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x3, 2);
L_823B2E4C:
    v13 = v67;
    v0 = v77;
    v13 = __vsel(v12, v0, v13);
    *(__vector4 *)(r9) = v13;
    return;
}
