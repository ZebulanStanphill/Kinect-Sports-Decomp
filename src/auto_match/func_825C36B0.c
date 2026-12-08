#include "xdk/vectorintrinsics.h"

extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82560100();
extern int fn_825934E8();
extern unsigned int lbl_82192730[];
extern float lbl_83296890;
extern float lbl_83296BE0;
extern float lbl_83297AC4;
extern unsigned int lbl_83297AD0[];
extern float ltcg_pool_0_0f;

double fn_825C36B0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v11, v12, v13, v67, v77;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r28 = r3;
    r29 = r4;
    r30 = r5;
    r27 = r6;
    r31 = r7;
    if (((r11) == (0))) goto L_825C3998;
    r4 = 0;
    r3 = r29;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r7 = r3;
    if (((r7) == (0))) goto L_825C3998;
    r8 = 12;
    if (((r30) == (0))) goto L_825C373C;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_825C373C;
    r3 = r30;
    r3 = (unsigned int)fn_825934E8(r3, r4);
    v0 = __lvrx((const void *)(r8), (int)(r3));
    v11 = __lvlx((const void *)(r3), (int)(0));
    v12 = v67;
    v0 = __vsldoi(v0, v0, 4);
    v13 = v77;
    r11 = ((unsigned int)stack) + (96);
    v0 = __vor(v11, v0);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r11) = v12;
    goto L_825C3764;
L_825C373C:
    if (((r31) == (0))) goto L_825C3754;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r31);
    *(__vector4 *)(r11) = v0;
    goto L_825C3764;
L_825C3754:
    r11 = 80;
    r10 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r28) + (80)));
    *(__vector4 *)(r10) = v0;
L_825C3764:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r31 = 0;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r11) != (0))) goto L_825C3850;
    if (((r30) == (0))) goto L_825C3804;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0x00000020u);
    if (((r11) == (0))) goto L_825C3804;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (388))));
    if (((r10) == (0))) goto L_825C3804;
    if (((r11) == (0))) goto L_825C37B0;
    r11 = r30 + (28);
    goto L_825C37DC;
L_825C37B0:
    r9 = (unsigned int)&lbl_83297AD0;
    r11 = (unsigned int)&lbl_83297AC4;
    r11 = (unsigned int)&lbl_83297AC4;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_83297AD0)));
    r6 = (r10 & 0x1u);
    if (((r6) != (0))) goto L_825C37DC;
    r10 = r10 | 0x1u;
    *(float *)((r11)) = (float)(f31);
    *(float *)(((char *)(r11) + (4))) = (float)(f31);
    *(float *)(((char *)(r11) + (8))) = (float)(f31);
    *(unsigned int *)((&lbl_83297AD0)) = (unsigned int)(r10);
L_825C37DC:
    v0 = __lvrx((const void *)(r8), (int)(r11));
    v12 = v67;
    v11 = __lvlx((const void *)(r11), (int)(0));
    v13 = v77;
    v0 = __vsldoi(v0, v0, 4);
    v0 = __vor(v11, v0);
    v12 = __vsel(v0, v13, v12);
L_825C37F8:
    r11 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r11) = v12;
    goto L_825C3934;
L_825C3804:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (396))));
    if (((r11) == (0))) goto L_825C3938;
    r11 = (unsigned int)&lbl_83296BE0;
    r11 = (unsigned int)&lbl_83296BE0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    if (((r10) == (0))) goto L_825C382C;
    r11 = r11 + (64);
    goto L_825C3834;
L_825C382C:
    r11 = (unsigned int)&lbl_83296890;
    r11 = (unsigned int)&lbl_83296890;
L_825C3834:
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    f13 = (double)(*(const float *)(((char *)(r11) + (24))));
    f12 = (double)(*(const float *)(((char *)(r11) + (40))));
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f13);
    *(float *)((stack + (88))) = (float)(f12);
    goto L_825C3934;
L_825C3850:
    if (((r11) != (3))) goto L_825C3938;
    if (((r30) == (0))) goto L_825C38D4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0x00000020u);
    if (((r11) == (0))) goto L_825C38D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (228))));
    if (((r10) == (0))) goto L_825C38D4;
    if (((r11) == (0))) goto L_825C3888;
    r11 = r30 + (28);
    goto L_825C38B4;
L_825C3888:
    r9 = (unsigned int)&lbl_83297AD0;
    r11 = (unsigned int)&lbl_83297AC4;
    r11 = (unsigned int)&lbl_83297AC4;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_83297AD0)));
    r6 = (r10 & 0x1u);
    if (((r6) != (0))) goto L_825C38B4;
    r10 = r10 | 0x1u;
    *(float *)((r11)) = (float)(f31);
    *(float *)(((char *)(r11) + (4))) = (float)(f31);
    *(float *)(((char *)(r11) + (8))) = (float)(f31);
    *(unsigned int *)((&lbl_83297AD0)) = (unsigned int)(r10);
L_825C38B4:
    v13 = __lvrx((const void *)(r8), (int)(r11));
    v12 = v67;
    v11 = __lvlx((const void *)(r11), (int)(0));
    v0 = v77;
    v13 = __vsldoi(v13, v13, 4);
    v13 = __vor(v11, v13);
    v12 = __vsel(v13, v0, v12);
    goto L_825C37F8;
L_825C38D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (236))));
    if (((r11) == (0))) goto L_825C3938;
    r11 = (unsigned int)&lbl_83296BE0;
    r11 = (unsigned int)&lbl_83296BE0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    if (((r10) == (0))) goto L_825C38FC;
    r11 = r11 + (64);
    goto L_825C3904;
L_825C38FC:
    r11 = (unsigned int)&lbl_83296890;
    r11 = (unsigned int)&lbl_83296890;
L_825C3904:
    v0 = __lvlx((const void *)(r9), (int)(0));
    r10 = 24;
    r9 = 8;
    r8 = 40;
    r6 = ((unsigned int)stack) + (80);
    v13 = __lvlx((const void *)(r11), (int)(24));
    v12 = __lvlx((const void *)(r11), (int)(8));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r11), (int)(40));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v12 = __vrlimi(v12, v13, 0x3, 2);
    *(__vector4 *)(r6) = v12;
L_825C3934:
    r31 = 1;
L_825C3938:
    r3 = r7;
    r3 = (unsigned int)fn_8251FA58(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (76))));
    r11 = (r31 & 0xFFu);
    r10 = 0;
    r9 = 0;
    r8 = 0;
    r5 = ((unsigned int)stack) + (96);
    r4 = r29;
    r7 = ((unsigned int)stack) + (80);
    if (((r27) == (0))) goto L_825C3988;
    r11 = (unsigned int)&lbl_82192730;
    r11 = (unsigned int)&lbl_82192730;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r11) != (0))) goto L_825C397C;
    r7 = 0;
L_825C397C:
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
    *(unsigned int *)((r27)) = (unsigned int)(r3);
    goto L_825C3998;
L_825C3988:
    f1 = f31;
    if (((r11) != (0))) goto L_825C3994;
    r7 = 0;
L_825C3994:
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
L_825C3998:
    r3 = -1;
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
