#include "xdk/vectorintrinsics.h"

extern int fn_82539C58();
extern float lbl_8218EC10;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

double fn_824FE7A0(unsigned int r3, unsigned int r4, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = 80;
    v13 = __vspltisw(0x1);
    r30 = r3 + (3008);
    v12 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r3) + (2236))));
    f13 = (double)(*(const float *)(((char *)(r3) + (168))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    v10 = __vcfsx(v13, 0x1);
    f12 = (double)(*(const float *)(((char *)(r3) + (160))));
    v11 = *(const __vector4 *)(((const char *)(r3) + (80)));
    f11 = (double)(float)(f13 * f0);
    v0 = *(const __vector4 *)(r30);
    f12 = (double)(float)(f12 * f0);
    v0 = __vsubfp(v11, v0);
    r8 = (unsigned int)&lbl_8218EC10;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)&lbl_821954B0;
    r12 = 192;
    *(__vector4 *)(stack + (192)) = v1;
    r9 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)&lbl_821954B0;
    r12 = 208;
    *(__vector4 *)(stack + (208)) = v2;
    f10 = (double)(*(const float *)(((char *)(r3) + (640))));
    r31 = r4;
    f13 = (double)(*(const float *)((&lbl_8218EC10)));
    r11 = r11 + (40);
    r12 = 224;
    *(__vector4 *)(stack + (224)) = v3;
    f9 = (double)(float)(f12 - f11);
    v8 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r10) = v0;
    v0 = __vrsqrtefp(v8);
    r8 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    v9 = __vcmpeqfp(v8, v12);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    v13 = __vmulfp(v8, v10);
    r10 = (r8 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 >= 0.0) ? f12 : f11;
    v12 = __vmulfp(v0, v0);
    f31 = (double)(float)(f0 * f10);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f0 = (double)(*(const float *)((stack + (112))));
    if (((f0) <= (f13))) goto L_824FE930;
    r10 = ((unsigned int)stack) + (80);
    f1 = f31;
    r9 = ((unsigned int)stack) + (112);
    r7 = ((unsigned int)stack) + (96);
    r6 = r30;
    r5 = ((unsigned int)stack) + (224);
    r4 = ((unsigned int)stack) + (208);
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_82539C58(r3, r4, r5);
    if (((r3) == (0))) goto L_824FE904;
L_824FE8B8:
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((stack + (80))));
    r10 = ((unsigned int)stack) + (96);
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    r9 = 1;
    r8 = ((unsigned int)stack) + (112);
    *(unsigned int *)((r31)) = (unsigned int)(r9);
    v13 = *(const __vector4 *)(r30);
    v0 = __lvlx((const void *)(r11), (int)(0));
    r11 = 16;
    v12 = *(const __vector4 *)(r10);
    r10 = 32;
    v0 = __vspltw(v0, 0x0);
    r3 = 1;
    v11 = *(const __vector4 *)(r8);
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(((const char *)(r31) + (32))) = v11;
    *(__vector4 *)(((const char *)(r31) + (16))) = v0;
    goto L_824FE934;
L_824FE904:
    r10 = ((unsigned int)stack) + (80);
    f1 = f31;
    r9 = ((unsigned int)stack) + (112);
    r7 = ((unsigned int)stack) + (96);
    r6 = r30;
    r5 = ((unsigned int)stack) + (208);
    r4 = ((unsigned int)stack) + (224);
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_82539C58(r3, r4, r5);
    if (((r3) != (0))) goto L_824FE8B8;
L_824FE930:
    r3 = 0;
L_824FE934:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
