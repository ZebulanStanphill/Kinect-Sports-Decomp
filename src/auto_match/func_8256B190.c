#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern int fn_825602B8();
extern int fn_82569B10();
extern void fn_82812020();
extern double fn_82812030();
extern float fn_8284DD18();
extern double lbl_821954B0;
extern unsigned int lbl_82196750[];
extern unsigned int lbl_8329EAD0[];
extern float ltcg_pool_0_0f;

void fn_8256B190(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f13 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77;

    r12 = ((unsigned int)stack) + (-48);
    r31 = r3;
    f28 = f1;
    r29 = r5;
    r27 = r6;
    r28 = 0;
    f1 = fn_82812030(r3);
    r3 = r31;
    f30 = (double)(*(const float *)(((char *)(r31) + (16))));
    f27 = f1;
    fn_82812020();
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = ((unsigned int)stack) + (80);
    r9 = 12;
    v11 = v67;
    r8 = (unsigned int)&lbl_82196750;
    f13 = (f30 < 0.0 ? -f30 : f30);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    r6 = (unsigned int)&lbl_8329EAD0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r5);
    r8 = (unsigned int)&lbl_82196750;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r4);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v9 = __lvrx((const void *)(r9), (int)(r10));
    v8 = __vsldoi(v9, v9, 4);
    v0 = __vor(v0, v8);
    v13 = *(const __vector4 *)(r8);
    r6 = (unsigned int)&lbl_8329EAD0;
    v10 = v67;
    r3 = 32;
    v12 = v77;
    r31 = 48;
    v11 = __vsel(v0, v13, v11);
    r7 = 16;
    r11 = (unsigned int)&lbl_821954B0;
    v6 = *(const __vector4 *)(r6);
    v9 = *(const __vector4 *)(((const char *)(r6) + (32)));
    r30 = (unsigned int)&lbl_821954B0;
    v0 = __vspltw(v11, 0x2);
    v8 = *(const __vector4 *)(((const char *)(r6) + (48)));
    v13 = __vspltw(v11, 0x1);
    v7 = *(const __vector4 *)(((const char *)(r6) + (16)));
    v11 = __vspltw(v11, 0x0);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __vmaddfp(v9, v0, v8);
    f0 = (double)(*(const double *)(((char *)(r30) + (1184))));
    v0 = __vmaddfp(v13, v7, v0);
    v0 = __vmaddfp(v11, v6, v0);
    v13 = __vsel(v0, v12, v10);
    *(__vector4 *)(r29) = v13;
    if (((f13) <= (f0))) goto L_8256B2F0;
    f29 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r29 = 0;
    r31 = 104;
    f31 = f29;
L_8256B28C:
    r3 = r29;
    r3 = (unsigned int)fn_825602B8(r3);
    if (((r3) == (0))) goto L_8256B2D8;
    r3 = (unsigned int)fn_82569B10(r3, r4, r5);
    f1 = (double)(*(const float *)(((const char *)(r3) + (int)(r31))));
    f2 = f28;
    f3 = f30;
    f1 = fn_8284DD18(f1, f2, f3);
    f0 = (double)(float)(f31 - f1);
    r11 = r30 + (40);
    r28 = 1;
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f31 = (f0 >= 0.0) ? f31 : f1;
L_8256B2D8:
    r31 = r31 + (4);
    r29 = r29 + (1);
    if (((r31) < (112))) goto L_8256B28C;
    f0 = (double)(float)(f31 + f27);
    goto L_8256B2F4;
L_8256B2F0:
L_8256B2F4:
    *(float *)((r27)) = (float)(f0);
    r3 = r28;
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return;
}
