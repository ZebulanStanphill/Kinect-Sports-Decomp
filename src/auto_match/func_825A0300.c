#include "xdk/vectorintrinsics.h"

extern void fn_826310E0();
extern int fn_8263FB88();
extern float lbl_821916FC;
extern unsigned int lbl_821CE9F0[];
extern float lbl_821CEA00;
extern float ltcg_pool_0_0f;

void fn_825A0300(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    r11 = (unsigned int)&lbl_821CEA00;
    v0 = __vspltisw(0x0);
    r10 = (unsigned int)&lbl_821CE9F0;
    r11 = (unsigned int)&lbl_821CEA00;
    r10 = (unsigned int)&lbl_821CE9F0;
    v13 = v0;
    r9 = ((unsigned int)stack) + (80);
    v12 = v0;
    r8 = ((unsigned int)stack) + (96);
    r28 = ((unsigned int)stack) + (112);
    v11 = *(const __vector4 *)(r11);
    r11 = ((unsigned int)stack) + (128);
    v13 = __vrlimi(v13, v11, 0x8, 0);
    v10 = *(const __vector4 *)(r10);
    v0 = __vrlimi(v0, v11, 0x2, 0);
    r7 = 1;
    v12 = __vrlimi(v12, v11, 0x4, 0);
    r30 = r3;
    r29 = r4;
    r31 = r5;
    v9 = __vmrghw(v13, v0);
    r3 = r5;
    v0 = __vmrglw(v13, v0);
    v11 = __vmrghw(v12, v10);
    r6 = 4;
    v13 = __vmrglw(v12, v10);
    r5 = ((unsigned int)stack) + (80);
    r4 = 0;
    v12 = __vmrghw(v9, v11);
    v10 = __vmrghw(v0, v13);
    v11 = __vmrglw(v9, v11);
    v0 = __vmrglw(v0, v13);
    *(__vector4 *)(r9) = v12;
    *(__vector4 *)(r28) = v10;
    *(__vector4 *)(r8) = v11;
    *(__vector4 *)(r11) = v0;
    fn_826310E0(r3, r4, r5, r6, r7);
    r6 = 16;
    r5 = 3;
    r4 = 4;
    r3 = (unsigned int)fn_8263FB88(r3, r4, r5);
    r11 = 0x80070000u;
    r10 = r3 + (-1);
    r11 = r11 | 0xEu;
    r11 = (r10 & r11);
    if (((int)(r11) < (int)(0))) goto L_825A0424;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(*(const float *)((r30)));
    r10 = (unsigned int)&lbl_821916FC;
    f11 = (double)(*(const float *)(((char *)(r30) + (4))));
    f10 = (double)(*(const float *)((r29)));
    f9 = (double)(*(const float *)(((char *)(r29) + (4))));
    *(float *)(((char *)(r3) + (8))) = (float)(f12);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(*(const float *)((&lbl_821916FC)));
    *(float *)((r3)) = (float)(f0);
    *(float *)(((char *)(r3) + (4))) = (float)(f0);
    *(float *)(((char *)(r3) + (12))) = (float)(f11);
    *(float *)(((char *)(r3) + (16))) = (float)(f13);
    *(float *)(((char *)(r3) + (20))) = (float)(f0);
    *(float *)(((char *)(r3) + (24))) = (float)(f10);
    *(float *)(((char *)(r3) + (28))) = (float)(f11);
    *(float *)(((char *)(r3) + (32))) = (float)(f0);
    *(float *)(((char *)(r3) + (36))) = (float)(f13);
    *(float *)(((char *)(r3) + (40))) = (float)(f12);
    *(float *)(((char *)(r3) + (44))) = (float)(f9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13652))));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
L_825A0424:
    return;
}
