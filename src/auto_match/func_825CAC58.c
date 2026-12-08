#include "xdk/vectorintrinsics.h"

extern int __restfpr_24();
extern float fn_825CABA8();
extern float lbl_821922C0;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83297888[];
extern float ltcg_pool_0_0f;

void fn_825CAC58(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v77;

    r12 = ((unsigned int)stack) + (-48);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    f0 = (double)(*(const float *)(((char *)(r4) + (68))));
    f13 = (double)(*(const float *)(((char *)(r4) + (64))));
    r28 = r3;
    r31 = r4;
    f24 = f1;
    r29 = r5;
    f0 = (double)(float)(f0 / f13);
    if (((r11) == (0))) goto L_825CADC4;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r27 = (unsigned int)&ltcg_pool_0_0f;
    f25 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) <= (f25))) goto L_825CADC4;
    f13 = (double)(*(const float *)((r5)));
    r10 = (unsigned int)&lbl_821CA45C;
    f12 = (double)(*(const float *)(((char *)(r4) + (48))));
    r11 = (unsigned int)&lbl_821954B0;
    f28 = (double)(float)(f13 - f12);
    f13 = (double)(*(const float *)(((char *)(r5) + (8))));
    f12 = (double)(*(const float *)(((char *)(r4) + (52))));
    r10 = (unsigned int)&lbl_821CA45C;
    f27 = (double)(float)(f13 - f12);
    f13 = (double)(*(const float *)(((char *)(r4) + (60))));
    f0 = (double)(float)(f13 * f0);
    r30 = (unsigned int)&lbl_821954B0;
    f30 = (double)(*(const float *)(((char *)(r10) + (4))));
    f29 = (double)(*(const float *)(((char *)(r30) + (916))));
    f13 = (double)(float)(f28 * f28);
    f13 = (double)(float)(f27 * f27 + f13);
    f0 = (double)(float)(f26 / f0);
    f31 = (double)(float)(f30 - f0);
    if (((f31) < (f29))) goto L_825CADC4;
    r3 = r4;
    f1 = fn_825CABA8(r3);
    f13 = (double)(*(const float *)(((char *)(r31) + (60))));
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    f12 = (double)(*(const float *)(((char *)(r31) + (64))));
    f0 = (double)(float)(f1 / f0);
    f12 = (double)(float)(f13 / f12);
    f13 = (double)(*(const float *)(((char *)(r30) + (920))));
    f0 = (double)(float)(f12 * f0);
    if (((f31) >= (f13))) goto L_825CAD3C;
    f12 = (double)(float)(f31 - f29);
    f13 = (double)(*(const float *)(((char *)(r30) + (924))));
    f0 = (double)(float)(f12 * f0);
    f0 = (double)(float)(f0 * f13);
    goto L_825CAD4C;
L_825CAD3C:
    f13 = (double)(float)(f31 - f13);
    f13 = (double)(float)(f30 - f13);
    f13 = (double)(float)(f13 * f13);
    f0 = (double)(float)(f13 * f0);
L_825CAD4C:
    r11 = (unsigned int)&lbl_83297888;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83297888)));
    if (((r11) == (0))) goto L_825CAD68;
    r11 = (unsigned int)&lbl_821922C0;
    r11 = (unsigned int)&lbl_821922C0;
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
L_825CAD68:
    f13 = (double)(float)(f0 / f26);
    f0 = (double)(*(const float *)(((char *)(r29) + (4))));
    *(float *)((stack + (80))) = (float)(f25);
    f12 = (double)(float)(f13 * f28);
    *(float *)((stack + (84))) = (float)(f12);
    f13 = (double)(float)(f13 * f27);
    *(float *)((stack + (88))) = (float)(f13);
    if (((f0) >= (f24))) goto L_825CAD94;
    f0 = (double)(float)(f24 - f0);
    *(float *)((stack + (80))) = (float)(f0);
L_825CAD94:
    r11 = ((unsigned int)stack) + (80);
    v0 = __lvlx((const void *)(r27), (int)(0));
    r10 = ((unsigned int)stack) + (84);
    r9 = ((unsigned int)stack) + (88);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v12 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r9), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v12 = __vrlimi(v12, v13, 0x3, 2);
    *(__vector4 *)(r28) = v12;
    goto L_825CADC8;
L_825CADC4:
    *(__vector4 *)(r28) = v77;
L_825CADC8:
    r3 = r28;
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restfpr_24(r3);
    return;
}
