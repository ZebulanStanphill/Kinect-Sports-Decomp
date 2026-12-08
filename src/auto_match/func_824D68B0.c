#include "xdk/vectorintrinsics.h"

extern int fn_822CEEC8();
extern int fn_824B5408();
extern int fn_824D6A88();
extern int fn_8253AAF0();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D40A8[];
extern float ltcg_pool_0_0f;

void fn_824D68B0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f3 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v71, v72;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r29 = r5;
    r12 = 240;
    *(__vector4 *)(stack + (240)) = v1;
    r6 = r5;
    f30 = f1;
    r30 = r4;
    f31 = f2;
    r5 = r4;
    r31 = r3;
    r28 = r7;
    r4 = r3;
    r7 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_824D6A88(r3, r4, r5);
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f7 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r30) == (1))) goto L_824D6950;
    if (((r30) == (2))) goto L_824D6938;
    if (((r30) != (3))) goto L_824D6964;
    if (((r29) == (0))) goto L_824D6930;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (304))));
    goto L_824D6954;
L_824D6930:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (308))));
    goto L_824D6954;
L_824D6938:
    if (((r29) == (0))) goto L_824D6948;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    goto L_824D6954;
L_824D6948:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (300))));
    goto L_824D6954;
L_824D6950:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (312))));
L_824D6954:
    if (((r3) == (0))) goto L_824D6964;
    r3 = (unsigned int)fn_824B5408(r3, r4, r5);
    goto L_824D6968;
L_824D6964:
    f1 = f7;
L_824D6968:
    f12 = (double)(*(const float *)(((char *)(r28) + (8))));
    r11 = (unsigned int)&lbl_82192730;
    f0 = (double)(*(const float *)(((char *)(r28) + (12))));
    f6 = (double)(float)(f31 - f7);
    f11 = (double)(float)(f0 - f12);
    f10 = (double)(*(const float *)((r28)));
    f0 = (double)(*(const float *)(((char *)(r28) + (4))));
    r7 = (unsigned int)&lbl_82192730;
    f8 = (double)(float)(f0 - f10);
    r10 = (unsigned int)&lbl_831D40A8;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    v0 = v72;
    r10 = (unsigned int)&lbl_831D40A8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r7) + (-15944))));
    r8 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_821954B0;
    f9 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r10) + (424))));
    r10 = ((unsigned int)stack) + (96);
    f12 = (double)(float)(f11 * f1 + f12);
    r11 = r11 + (40);
    f2 = (double)(float)(f8 * f1 + f10);
    v12 = *(const __vector4 *)(r10);
    f13 = (double)(float)(f12 * f13);
    f12 = (double)(float)(f6 * f2);
    *(float *)((stack + (80))) = (float)(f12);
    f12 = (double)(float)(f13 - f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    v13 = __lvlx((const void *)(r8), (int)(0));
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    v13 = __vspltw(v13, 0x0);
    r10 = (r9 | r10);
    v13 = __vmaddfp(v13, v0, v12);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f8 = (f12 >= 0.0) ? f0 : f13;
    f3 = (double)(float)(f8 + f13);
    r3 = (unsigned int)fn_822CEEC8(r3);
    f13 = (double)(*(const float *)(((char *)(r7) + (4))));
    if (((r3) == (0))) goto L_824D6A20;
    f0 = f13;
    goto L_824D6A24;
L_824D6A20:
    f0 = f7;
L_824D6A24:
    r11 = ((unsigned int)stack) + (80);
    f12 = (double)(float)(f0 * f8);
    *(float *)((stack + (80))) = (float)(f12);
    v0 = v71;
    r10 = ((unsigned int)stack) + (108);
    f0 = (double)(float)(f0 * f13);
    r9 = ((unsigned int)stack) + (112);
    *(float *)((stack + (96))) = (float)(f9);
    r8 = 0;
    *(float *)((stack + (100))) = (float)(f9);
    v12 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v0, v12, v13);
    *(float *)((stack + (104))) = (float)(f0);
    *(unsigned int *)((r10)) = (unsigned int)(r8);
    r6 = ((unsigned int)stack) + (96);
    f1 = f30;
    r5 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (240);
    *(__vector4 *)(r9) = v0;
    r3 = (unsigned int)fn_8253AAF0(r3, r4, r5);
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
