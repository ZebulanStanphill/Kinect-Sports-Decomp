#include "xdk/vectorintrinsics.h"

extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831C08DC[];
extern float ltcg_pool_0_0f;

void fn_8258B938(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (209))));
    r11 = r3 + (192);
    r9 = 192;
    r3 = 208;
    r31 = ((unsigned int)stack) + (-48);
    r30 = ((unsigned int)stack) + (-32);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v0 = *(const __vector4 *)(((const char *)(r11) + (192)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (208)));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(__vector4 *)(r31) = v0;
    *(__vector4 *)(r30) = v13;
    if (((r8) != (0))) goto L_8258B9D0;
    r10 = (unsigned int)&lbl_821954B0;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r10 = (unsigned int)&lbl_821954B0;
    r8 = 396;
    r3 = ((unsigned int)stack) + (-48);
    r31 = ((unsigned int)stack) + (-32);
    v13 = __lvlx((const void *)(r9), (int)(0));
    v12 = __lvlx((const void *)(r10), (int)(396));
    v11 = v13;
    v10 = v12;
    v9 = v12;
    v8 = v13;
    v11 = __vrlimi(v11, v13, 0x4, 3);
    v10 = __vrlimi(v10, v12, 0x4, 3);
    v9 = __vrlimi(v9, v0, 0x4, 3);
    v8 = __vrlimi(v8, v0, 0x4, 3);
    v10 = __vrlimi(v10, v9, 0x3, 2);
    v11 = __vrlimi(v11, v8, 0x3, 2);
    *(__vector4 *)(r3) = v10;
    *(__vector4 *)(r31) = v11;
L_8258B9D0:
    r10 = (unsigned int)&lbl_831C08DC;
    f9 = (double)(*(const float *)((r11)));
    f0 = (double)(*(const float *)((stack + (-48))));
    r9 = (unsigned int)&lbl_831C08DC;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831C08DC)));
    r8 = (unsigned int)((int)r11 >> 1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r3 = (unsigned int)((int)r10 >> 1);
    r8 = (unsigned int)(-(int)r8);
    r31 = (unsigned int)((int)r9 >> 1);
    *(unsigned int *)((r7)) = (unsigned int)(r8);
    r8 = (unsigned int)(-(int)r3);
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r8);
    r8 = (unsigned int)(-(int)r3);
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r8);
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r8);
    f13 = (double)(*(const double *)((stack + (-64))));
    r8 = r11;
    f13 = ((double)(float)(f13));
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(float)(f0 - f13);
    if (((f13) < (f9))) goto L_8258BA68;
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (-64))));
    f12 = ((double)(float)(f0));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f0 / f12);
    f13 = (double)(float)(f10 * f13);
    goto L_8258BA84;
L_8258BA68:
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (-64))));
    f12 = ((double)(float)(f0));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f0 / f12);
    f13 = (double)(float)(f10 * f13 - f0);
L_8258BA84:
    f13 = (double)(*(const float *)((stack + (-44))));
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r11);
    r11 = r10;
    f12 = (double)(*(const double *)((stack + (-64))));
    f12 = ((double)(float)(f12));
    f13 = (double)(float)(f13 - f12);
    if (((f13) < (f9))) goto L_8258BAD0;
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (-64))));
    f12 = ((double)(float)(f12));
    f11 = (double)(float)(f0 / f12);
    f13 = (double)(float)(f11 * f13);
    goto L_8258BAE8;
L_8258BAD0:
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (-64))));
    f12 = ((double)(float)(f12));
    f11 = (double)(float)(f0 / f12);
    f13 = (double)(float)(f11 * f13 - f0);
L_8258BAE8:
    r12 = 4;
    f13 = (double)(*(const float *)((stack + (-40))));
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (-64))));
    r11 = r9;
    f12 = ((double)(float)(f12));
    f13 = (double)(float)(f13 - f12);
    if (((f13) < (f9))) goto L_8258BB38;
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (-64))));
    f12 = ((double)(float)(f12));
    f12 = (double)(float)(f0 / f12);
    f13 = (double)(float)(f12 * f13);
    goto L_8258BB50;
L_8258BB38:
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (-64))));
    f12 = ((double)(float)(f12));
    f12 = (double)(float)(f0 / f12);
    f13 = (double)(float)(f12 * f13 - f0);
L_8258BB50:
    r12 = 8;
    f13 = (double)(*(const float *)((stack + (-32))));
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r11);
    f8 = (double)(*(const double *)((stack + (-64))));
    f8 = ((double)(float)(f8));
    f13 = (double)(float)(f13 - f8);
    if (((f13) < (f9))) goto L_8258BB88;
    f13 = (double)(float)(f10 * f13);
    goto L_8258BB8C;
L_8258BB88:
    f13 = (double)(float)(f10 * f13 - f0);
L_8258BB8C:
    *(double *)((stack + (-64))) = (double)(f13);
    f13 = (double)(*(const float *)((stack + (-28))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-60))));
    *(unsigned int *)((r5)) = (unsigned int)(r11);
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r10);
    f10 = (double)(*(const double *)((stack + (-64))));
    f10 = ((double)(float)(f10));
    f13 = (double)(float)(f13 - f10);
    if (((f13) < (f9))) goto L_8258BBC8;
    f13 = (double)(float)(f11 * f13);
    goto L_8258BBCC;
L_8258BBC8:
    f13 = (double)(float)(f11 * f13 - f0);
L_8258BBCC:
    r12 = 4;
    f13 = (double)(*(const float *)((stack + (-24))));
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r10);
    f11 = (double)(*(const double *)((stack + (-64))));
    f11 = ((double)(float)(f11));
    f13 = (double)(float)(f13 - f11);
    if (((f13) < (f9))) goto L_8258BC04;
    f0 = (double)(float)(f12 * f13);
    goto L_8258BC08;
L_8258BC04:
    f0 = (double)(float)(f12 * f13 - f0);
L_8258BC08:
    r12 = 8;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = r11 - r10;
    r11 = r11 + (1);
    *(unsigned int *)((r6)) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r10 = r9 - r10;
    r10 = r10 + (1);
    r10 = (unsigned int)((int)r10 * (int)r11);
    *(unsigned int *)(((char *)(r6) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = r11 - r9;
    r11 = r11 + (1);
    r11 = (unsigned int)((int)r11 * (int)r10);
    *(unsigned int *)(((char *)(r6) + (8))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
