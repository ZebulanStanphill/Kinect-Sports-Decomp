#include "xdk/vectorintrinsics.h"

extern int fn_82292AE8();
extern void fn_8254F110();
extern void fn_82864898();
extern int fn_82864988();
extern float lbl_821917A8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D3AB0[];
extern float ltcg_pool_0_0f;

void fn_824767B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    f13 = (double)(*(const float *)(((char *)(r3) + (272))));
    r31 = r3;
    f0 = (double)(*(const float *)(((char *)(r3) + (276))));
    if (((f13) == (f0))) goto L_82476974;
    f12 = (double)(*(const float *)(((char *)(r3) + (280))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(float)(f12 - f1);
    *(float *)(((char *)(r3) + (280))) = (float)(f12);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f12) >= (f31))) goto L_82476974;
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821917A8;
    r10 = (unsigned int)&lbl_821CA45C;
    r28 = (unsigned int)&lbl_821917A8;
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f13) <= (f0))) goto L_82476820;
    f12 = f13;
    goto L_82476824;
L_82476820:
    f12 = (double)(*(const float *)(((char *)(r28) + (3980))));
L_82476824:
    f12 = (double)(float)(f0 + f12);
    f11 = (double)(*(const float *)(((char *)(r31) + (124))));
    r11 = (unsigned int)&lbl_821954B0;
    *(float *)(((char *)(r31) + (276))) = (float)(f12);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = r11 + (40);
    f10 = (double)(float)(f0 / f11);
    r9 = r11 + (40);
    r8 = r11 + (40);
    r11 = r11 + (40);
    r6 = (((r7 << 27) | (r7 >> 5)) & 0x00000004u);
    f13 = (double)(float)(f10 + f13);
    r7 = (((r7 << 30) | (r7 >> 2)) & 0x00000004u);
    r7 = (r6 | r7);
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r7))));
    f12 = (f10 >= 0.0) ? f12 : f31;
    f10 = (double)(float)(f12 - f13);
    r7 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r7 | r10);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f13 = (f10 >= 0.0) ? f13 : f12;
    *(float *)(((char *)(r31) + (276))) = (float)(f13);
    f13 = (double)(float)(f13 * f11);
    *(float *)(((char *)(r31) + (284))) = (float)(f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r8) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f13 : f31;
    f12 = (double)(float)(f13 - f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f30 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r31) + (284))) = (float)(f30);
    r3 = (unsigned int)fn_82292AE8();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r30 = r3;
    if (((r11) == (0))) goto L_8247692C;
    r11 = (r11 & 0xFFFFFFFFu);
    r3 = ((unsigned int)stack) + (96);
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82864988(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r4 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    f1 = f30;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (96);
    fn_82864898(r3);
L_8247692C:
    f0 = (double)(*(const float *)(((char *)(r31) + (284))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f1 = (double)(*(const float *)(((char *)(r31) + (128))));
    *(double *)((stack + (80))) = (double)(f0);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    f2 = f1;
    fn_8254F110(r3, r4, f1, f2);
    f0 = (double)(*(const float *)(((char *)(r28) + (44))));
    f13 = (double)(*(const float *)(((char *)(r31) + (276))));
    if (((f13) > (f0))) goto L_82476964;
    *(float *)(((char *)(r31) + (280))) = (float)(f31);
    goto L_82476974;
L_82476964:
    r11 = (unsigned int)&lbl_831D3AB0;
    r11 = (unsigned int)&lbl_831D3AB0;
    f0 = (double)(*(const float *)(((char *)(r11) + (56))));
    *(float *)(((char *)(r31) + (280))) = (float)(f0);
L_82476974:
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
