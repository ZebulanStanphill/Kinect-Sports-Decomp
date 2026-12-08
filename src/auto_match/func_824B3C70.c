#include "xdk/vectorintrinsics.h"

extern float lbl_8218EC10;
extern float ltcg_pool_0_0f;

__vector4 fn_824B3C70(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v10, v11, v12, v13, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    r11 = (unsigned int)&lbl_8218EC10;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r4 = (unsigned int)&lbl_8218EC10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r8 = 0;
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    f0 = f12;
    f13 = f12;
    if (((r5) == (0))) goto L_824B3E1C;
    f11 = (double)(*(const float *)(((char *)(r4) + (14456))));
    r6 = 400;
L_824B3CAC:
    *(unsigned __int64 *)((stack + (-112))) = (unsigned __int64)(r10);
    f10 = (double)(*(const double *)((stack + (-112))));
    f10 = ((double)(float)(f10));
    if (((f10) >= (f11))) goto L_824B3E1C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r8) >= (r10))) goto L_824B3D10;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 - r8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    r31 = r9 - r7;
    r31 = (unsigned int)((int)r31 / (int)r6);
    if (((int)(r10) < (int)(r31))) goto L_824B3D04;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r9 - r31;
    r9 = (unsigned int)((int)r9 / (int)r6);
    r10 = r10 - r9;
L_824B3D04:
    r10 = (unsigned int)((int)r10 * (400));
    r10 = r10 + r7;
    goto L_824B3D14;
L_824B3D10:
    r10 = 0;
L_824B3D14:
    r9 = 176;
    v0 = __vspltisw(0x1);
    r7 = 144;
    v5 = __vspltisw(0x0);
    r31 = 160;
    r30 = 128;
    v0 = __vcfsx(v0, 0x1);
    r29 = ((unsigned int)stack) + (-96);
    v13 = *(const __vector4 *)(((const char *)(r10) + (176)));
    r9 = ((unsigned int)stack) + (-80);
    v12 = *(const __vector4 *)(((const char *)(r10) + (144)));
    v23 = __vmsum3fp(v13, v13);
    v22 = __vmsum3fp(v12, v12);
    v13 = *(const __vector4 *)(((const char *)(r10) + (160)));
    v12 = *(const __vector4 *)(((const char *)(r10) + (128)));
    v21 = __vmsum3fp(v13, v13);
    v20 = __vmsum3fp(v12, v12);
    r10 = ((unsigned int)stack) + (-64);
    r7 = ((unsigned int)stack) + (-48);
    r8 = r8 + (1);
    v11 = __vrsqrtefp(v23);
    v10 = __vrsqrtefp(v22);
    v13 = __vrsqrtefp(v21);
    v3 = __vmulfp(v23, v0);
    v12 = __vrsqrtefp(v20);
    v1 = __vmulfp(v22, v0);
    v30 = __vmulfp(v21, v0);
    v25 = __vcmpeqfp(v23, v5);
    v26 = __vcmpeqfp(v22, v5);
    v27 = __vcmpeqfp(v21, v5);
    v28 = __vcmpeqfp(v20, v5);
    v4 = __vmulfp(v20, v0);
    v2 = __vmulfp(v11, v11);
    v31 = __vmulfp(v10, v10);
    v29 = __vmulfp(v13, v13);
    v5 = __vmulfp(v12, v12);
    v24 = __vnmsubfp(v3, v2, v0);
    v2 = __vnmsubfp(v1, v31, v0);
    v3 = __vnmsubfp(v30, v29, v0);
    v0 = __vnmsubfp(v4, v5, v0);
    v11 = __vmaddfp(v11, v24, v11);
    v10 = __vmaddfp(v10, v2, v10);
    v13 = __vmaddfp(v13, v3, v13);
    v0 = __vmaddfp(v12, v0, v12);
    v11 = __vmulfp(v23, v11);
    v12 = __vmulfp(v22, v10);
    v13 = __vmulfp(v21, v13);
    v0 = __vmulfp(v20, v0);
    v10 = __vsel(v11, v23, v25);
    v11 = __vsel(v12, v22, v26);
    v12 = __vsel(v13, v21, v27);
    *(__vector4 *)(r10) = v10;
    v13 = __vsel(v0, v20, v28);
    *(__vector4 *)(r7) = v11;
    f8 = (double)(*(const float *)((stack + (-64))));
    f7 = (double)(*(const float *)((stack + (-48))));
    *(__vector4 *)(r29) = v12;
    *(__vector4 *)(r9) = v13;
    f10 = (double)(*(const float *)((stack + (-96))));
    f9 = (double)(*(const float *)((stack + (-80))));
    f10 = (double)(float)(f9 + f10);
    f8 = (double)(float)(f7 + f8);
    f0 = (double)(float)(f10 + f0);
    f13 = (double)(float)(f8 + f13);
    if (((r8) < (r5))) goto L_824B3CAC;
L_824B3E1C:
    f11 = (double)(*(const float *)((r4)));
    *(float *)(((char *)(r11) + (132))) = (float)(f12);
    if (((f0) <= (f13))) goto L_824B3E3C;
    if (((f0) <= (f11))) goto L_824B3E3C;
    f0 = (double)(float)(f13 / f0);
    goto L_824B3E50;
L_824B3E3C:
    if (((f13) <= (f0))) goto L_824B3E58;
    if (((f13) <= (f11))) goto L_824B3E58;
    f0 = (double)(float)(f0 / f13);
L_824B3E50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    *(float *)(((char *)(r11) + (132))) = (float)(f0);
L_824B3E58:
    return v1;
}
