#include "xdk/vectorintrinsics.h"

extern float lbl_82132D70;
extern float lbl_82147F64;

__vector4 fn_82DFB238(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (20))));
    if (((r11) != (0))) goto L_82DFB258;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r7) + (17))));
    *(unsigned char *)((r3)) = (unsigned char)(r11);
    return;
L_82DFB258:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r10 = 432;
    r9 = (unsigned int)&lbl_82132D70;
    v13 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (-48);
    r5 = (unsigned int)&lbl_82132D70;
    r9 = (unsigned int)&lbl_82147F64;
    v6 = *(const __vector4 *)(((const char *)(r11) + (432)));
    r4 = 1;
    v12 = __vmsum3fp(v6, v6);
    v0 = *(const __vector4 *)(r5);
    v11 = __vrsqrtefp(v12);
    v8 = __vmulfp(v12, v0);
    v4 = __vcmpeqfp(v13, v12);
    v9 = __vmulfp(v11, v11);
    v5 = __vnmsubfp(v8, v9, v0);
    v11 = __vmaddfp(v11, v5, v11);
    v10 = __vmulfp(v11, v11);
    v9 = __vnmsubfp(v8, v10, v0);
    v11 = __vmaddfp(v11, v9, v11);
    v10 = __vsel(v11, v13, v4);
    v11 = __vmulfp(v12, v10);
    __stvewx(v11, (void *)(r8), (int)(0));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (204))));
    f13 = (double)(*(const float *)((stack + (-48))));
    r8 = r4;
    f0 = (double)(*(const float *)((&lbl_82147F64)));
    if (((f13) < (f0))) goto L_82DFB2D0;
    r8 = 0;
L_82DFB2D0:
    f12 = (double)(*(const float *)(((char *)(r7) + (12))));
    r10 = r4;
    if (((f12) > (f0))) goto L_82DFB2EC;
    r10 = 0;
L_82DFB2EC:
    r9 = (unsigned int)(signed char)r10;
    if (((r9) == (0))) goto L_82DFB3D0;
    if (((f13) <= (f0))) goto L_82DFB3D0;
    v11 = __vrsqrtefp(v12);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r6 = 64;
    v9 = __vmulfp(v12, v0);
    v3 = __vcmpeqfp(v13, v12);
    r11 = r11 + (240);
    r31 = 16;
    v8 = v13;
    r30 = 32;
    v10 = v13;
    r29 = ((unsigned int)stack) + (-48);
    v12 = *(const __vector4 *)(((const char *)(r7) + (64)));
    v7 = __vspltw(v12, 0x0);
    v31 = *(const __vector4 *)(r11);
    v2 = __vspltw(v12, 0x2);
    v5 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v1 = __vspltw(v12, 0x1);
    v4 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v31 = __vmulfp(v31, v7);
    v12 = __vmulfp(v11, v11);
    v30 = __vnmsubfp(v9, v12, v0);
    v12 = __vmaddfp(v5, v1, v31);
    v11 = __vmaddfp(v11, v30, v11);
    v30 = __vmaddfp(v4, v2, v12);
    v12 = __vmulfp(v11, v11);
    v29 = __vmsum3fp(v30, v30);
    v7 = __vnmsubfp(v9, v12, v0);
    v12 = __vrsqrtefp(v29);
    v5 = __vcmpeqfp(v13, v29);
    v28 = __vmulfp(v29, v0);
    v7 = __vmaddfp(v11, v7, v11);
    v13 = __vmulfp(v12, v12);
    v4 = __vsel(v7, v8, v3);
    v27 = __vspltw(v4, 0x0);
    v8 = __vnmsubfp(v28, v13, v0);
    v26 = __vmulfp(v6, v27);
    v13 = __vmaddfp(v12, v8, v12);
    v12 = __vmulfp(v13, v13);
    v0 = __vnmsubfp(v28, v12, v0);
    v0 = __vmaddfp(v13, v0, v13);
    v13 = __vsel(v0, v10, v5);
    v25 = __vspltw(v13, 0x0);
    v24 = __vmulfp(v30, v25);
    v23 = __vmsum3fp(v26, v24);
    __stvewx(v23, (void *)(r29), (int)(0));
    f13 = (double)(*(const float *)((stack + (-48))));
    if (((f13) >= (f0))) goto L_82DFB3D0;
L_82DFB3C8:
    *(unsigned char *)((r3)) = (unsigned char)(r4);
    return v1;
L_82DFB3D0:
    r11 = (unsigned int)(signed char)r5;
    r11 = (unsigned int)(signed char)r8;
    if (((r11) == (0))) goto L_82DFB3F0;
    if (((r11) == (0))) goto L_82DFB3C8;
    *(unsigned char *)((r3)) = (unsigned char)(r10);
    return v1;
L_82DFB3F0:
    if (((r11) == (0))) goto L_82DFB400;
    if (((r9) != (0))) goto L_82DFB3C8;
L_82DFB400:
    r11 = 0;
    *(unsigned char *)((r3)) = (unsigned char)(r11);
    return v1;
}
