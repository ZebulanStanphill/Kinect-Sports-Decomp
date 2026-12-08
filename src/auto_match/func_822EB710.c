#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822C1928();
extern int fn_822C72E0();
extern int fn_822E5640();
extern void fn_822E57D8();
extern double fn_822EC378();
extern int fn_822EC5A0();
extern unsigned int lbl_82192950[];
extern float ltcg_pool_0_0f;

void fn_822EB710(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;
    unsigned int cr6 = 0;

    *(double *)((stack + (-32))) = (double)(f31);
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) != (0))) goto L_822EB8F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r10) == (2))) goto L_822EB758;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r11) == (2))) goto L_822EB774;
L_822EB758:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (636))));
    if (((r11) != (0))) goto L_822EB774;
    r3 = (unsigned int)fn_822E5640(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E57D8(r3);
    goto L_822EB8F4;
L_822EB774:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    f0 = (double)(float)(f0 - f1);
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (676))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) == (0))) goto L_822EB7A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (680))));
    if (((r11) != (0))) goto L_822EB7E4;
L_822EB7A0:
    if (((f0) <= (f31))) goto L_822EB7E4;
    r30 = r31 + (40);
    r6 = 7;
    r5 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822EB7D4;
    r3 = r30;
    f1 = fn_822EC378(r3);
L_822EB7D4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5640(r3, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E57D8(r3);
L_822EB7E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (676))));
    if (((r11) == (0))) goto L_822EB800;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (680))));
    if (((r11) != (0))) goto L_822EB80C;
L_822EB800:
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    if (((f0) > (f31))) goto L_822EB8F4;
L_822EB80C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r11) == (0))) goto L_822EB8C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (276))));
    r6 = 11;
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r30 = r11 + (4);
    r3 = r30;
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) != (-1))) goto L_822EB864;
    r6 = 5;
    r5 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822EB8F4;
L_822EB864:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)(((char *)(r11) + (636))) = (unsigned int)(r30);
    r3 = (unsigned int)fn_822EC5A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)&lbl_82192950;
    v0 = *(const __vector4 *)(r3);
    r10 = r11 + (656);
    r9 = (unsigned int)&lbl_82192950;
    r8 = 96;
    v13 = *(const __vector4 *)(r10);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r9), (int)(96));
    v12 = __vspltw(v12, 0x0);
    v13 = __vrlimi(v13, v12, 0x1, 0);
    v13 = __vcmpbfpR(v13, v12, &cr6);
    if ((cr6 & 0x20)) goto L_822EB8F4;
    *(__vector4 *)(r10) = v0;
    *(unsigned int *)(((char *)(r11) + (676))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (680))) = (unsigned int)(r30);
    goto L_822EB8F4;
L_822EB8C0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r11 = r31 + (40);
    if (((r9) < (16))) goto L_822EB8D4;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_822EB8D4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (276))));
    r4 = r11;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r3 = (unsigned int)fn_822C72E0(r3, r4);
    if (((r3) == (0))) goto L_822EB8F4;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
L_822EB8F4:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
