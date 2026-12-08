#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_8241FB38(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v67, v77;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2652))));
    r10 = r4 + (16);
    f0 = (double)(*(const float *)(((char *)(r11) + (2660))));
    r9 = ((unsigned int)stack) + (-16);
    v10 = *(const __vector4 *)(r10);
    v0 = __vmsum3fp(v10, v10);
    *(__vector4 *)(r9) = v0;
    f13 = (double)(*(const float *)((stack + (-16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    if (((r9) != (0))) goto L_8241FB84;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2656))));
L_8241FB84:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3256))));
    v12 = __vmsum3fp(v10, v10);
    v0 = __vspltisw(0x1);
    v8 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (-16);
    f12 = (double)(*(const float *)(((char *)(r5) + (124))));
    f0 = (double)(*(const float *)(((char *)(r11) + (2664))));
    v9 = __vcfsx(v0, 0x1);
    f13 = (double)(*(const float *)(((char *)(r11) + (2668))));
    v0 = __vrsqrtefp(v12);
    v11 = v12;
    v13 = __vmulfp(v12, v9);
    v8 = __vcmpeqfp(v12, v8);
    v12 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v13, v12, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v10, v0);
    v13 = __vsel(v0, v11, v8);
    *(__vector4 *)(r8) = v13;
    if (((r9) == (0))) goto L_8241FBE8;
    f0 = (double)(*(const float *)(((char *)(r11) + (2672))));
    f13 = (double)(*(const float *)(((char *)(r11) + (2676))));
L_8241FBE8:
    if (((f12) > (f0))) goto L_8241FCAC;
    r11 = r11 + (2692);
    r8 = 1;
L_8241FC00:
    r9 = 12;
    v13 = __lvlx((const void *)(r11), (int)(0));
    v12 = v67;
    f13 = (double)(*(const float *)((stack + (-16))));
    v0 = v77;
    r7 = (unsigned int)&lbl_82192730;
    r7 = (unsigned int)&lbl_82192730;
    v11 = __lvrx((const void *)(r9), (int)(r11));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821954B0;
    *(unsigned int *)(((char *)(r4) + (48))) = (unsigned int)(r8);
    v11 = __vsldoi(v11, v11, 4);
    r8 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r9 = r11 + (40);
    v13 = __vor(v13, v11);
    r4 = (((r6 << 27) | (r6 >> 5)) & 0x00000004u);
    v12 = __vsel(v13, v0, v12);
    r6 = (((r6 << 30) | (r6 >> 2)) & 0x00000004u);
    r11 = r11 + (40);
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    r6 = (r4 | r6);
    *(__vector4 *)(r10) = v12;
    f12 = (double)(*(const float *)((r10)));
    r3 = (((r5 << 27) | (r5 >> 5)) & 0x00000004u);
    r5 = (((r5 << 30) | (r5 >> 2)) & 0x00000004u);
    f0 = (double)(*(const float *)(((char *)(r7) + (4))));
    f11 = (double)(*(const float *)(((const char *)(r9) + (int)(r6))));
    r5 = (r3 | r5);
    f11 = (f11 >= 0.0) ? f13 : f0;
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r5))));
    f13 = (f10 >= 0.0) ? f13 : f0;
    f0 = (double)(float)(f12 * f0);
    *(float *)((r10)) = (float)(f0);
    return;
L_8241FCAC:
    r11 = r11 + (2680);
    r8 = 2;
    goto L_8241FC00;
}
