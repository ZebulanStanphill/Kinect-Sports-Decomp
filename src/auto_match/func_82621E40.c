#include "xdk/vectorintrinsics.h"

extern float lbl_8218DF78;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83297B90[];
extern unsigned int lbl_83297BA0[];
extern unsigned int lbl_83297BB0[];
extern float ltcg_pool_0_0f;

void fn_82621E40(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r10 = (unsigned int)&lbl_83297BB0;
    r11 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)&lbl_821CA45C;
    r6 = (unsigned int)&lbl_821954B0;
    r7 = (unsigned int)&lbl_8218DF78;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83297BB0)));
    r9 = (unsigned int)&lbl_83297BA0;
    r31 = 840;
    r29 = (r11 & 0x1u);
    r30 = (unsigned int)&lbl_821CA45C;
    r7 = (unsigned int)&lbl_8218DF78;
    r9 = (unsigned int)&lbl_83297BA0;
    if (((r29) != (0))) goto L_82621EB0;
    r29 = 836;
    r11 = r11 | 0x1u;
    r8 = 4;
    *(unsigned int *)((&lbl_83297BB0)) = (unsigned int)(r11);
    v12 = __lvlx((const void *)(r6), (int)(840));
    v0 = __lvlx((const void *)(r7), (int)(0));
    v11 = __lvlx((const void *)(r6), (int)(836));
    v13 = __lvlx((const void *)(r30), (int)(4));
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v12 = __vrlimi(v12, v11, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x3, 2);
    *(__vector4 *)(r9) = v12;
    goto L_82621EB4;
L_82621EB0:
    v12 = *(const __vector4 *)(r9);
L_82621EB4:
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)&lbl_83297B90;
    r29 = (r11 & 0x00000002u);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)&lbl_83297B90;
    if (((r29) != (0))) goto L_82621EFC;
    r11 = r11 | 0x2u;
    r29 = 844;
    v0 = __lvlx((const void *)(r6), (int)(r31));
    v10 = __lvlx((const void *)(r6), (int)(844));
    v0 = __vrlimi(v0, v10, 0x4, 3);
    v13 = __lvlx((const void *)(r8), (int)(0));
    v11 = v13;
    v11 = __vrlimi(v11, v13, 0x4, 3);
    v0 = __vrlimi(v0, v11, 0x3, 2);
    *(__vector4 *)(r9) = v0;
    goto L_82621F00;
L_82621EFC:
    v0 = *(const __vector4 *)(r9);
L_82621F00:
    if (((int)(r4) <= (int)(0))) goto L_82621FB0;
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    r11 = r3;
    ctr = r4;
    r10 = r5 - r3;
L_82621F18:
    f13 = (double)(*(const float *)(((char *)(r11) + (12))));
    r9 = ((unsigned int)stack) + (-48);
    f13 = (double)(float)(f0 / f13);
    *(float *)((stack + (-48))) = (float)(f13);
    v13 = *(const __vector4 *)(r11);
    v11 = __lvlx((const void *)(r9), (int)(0));
    v11 = __vspltw(v11, 0x0);
    v13 = __vmulfp(v13, v11);
    v13 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(((const char *)(r10) + (int)(r11))) = v13;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82621F18;
    if (((int)(r4) <= (int)(0))) goto L_82621FB0;
    f13 = (double)(*(const float *)((r7)));
    r11 = r5 + (-8);
    f0 = (double)(*(const float *)((r8)));
    ctr = r4;
L_82621F60:
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    r10 = r6 + (40);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r7 = r6 + (40);
    r9 = (r8 | r9);
    f11 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f12 = (f11 >= 0.0) ? f12 : f0;
    f11 = (double)(float)(f12 - f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f11 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    f12 = (f11 >= 0.0) ? f13 : f12;
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    if (--ctr != 0) goto L_82621F60;
L_82621FB0:
    return;
}
