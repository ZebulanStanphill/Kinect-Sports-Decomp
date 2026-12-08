#include "xdk/vectorintrinsics.h"

extern void fn_8251E5A0();
extern int fn_8251FA58();
extern void fn_825534C0();
extern int fn_825D3468();
extern float lbl_831C080C;
extern float lbl_8327F880;
extern unsigned int lbl_832960A0[];
extern float ltcg_pool_0_0f;

double fn_8251C7F0(void)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r11 = (unsigned int)&lbl_832960A0;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r28 = (unsigned int)&lbl_832960A0;
    r11 = (unsigned int)&lbl_8327F880;
    r9 = (unsigned int)&lbl_831C080C;
    r25 = r28 + (184);
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r24 = (unsigned int)&lbl_8327F880;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (236))));
    r31 = (unsigned int)&lbl_831C080C;
    *(unsigned int *)(((char *)(r28) + (240))) = (unsigned int)(r10);
L_8251C830:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    if (((r11) == (0))) goto L_8251C9B0;
    *(unsigned int *)(((char *)(r28) + (236))) = (unsigned int)(r25);
    if (((r10) == (r25))) goto L_8251C854;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    if (((r11) == (0))) goto L_8251C8F4;
L_8251C854:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    f31 = f30;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r9) != (1))) goto L_8251C884;
    f0 = (double)(*(const float *)(((char *)(r11) + (2104))));
    if (((f0) <= (f30))) goto L_8251C878;
    goto L_8251C884;
L_8251C878:
    f0 = (double)(*(const float *)(((char *)(r11) + (2080))));
    f13 = (double)(*(const float *)(((char *)(r24) + (20))));
    f31 = (double)(float)(f0 * f13);
L_8251C884:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (184))));
    if (((r27) == (0))) goto L_8251C8F4;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r26 = r27 + (8);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    goto L_8251C8D4;
L_8251C8A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = r11 + (-1);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r10);
    if (((int)(r11) > (int)(1))) goto L_8251C8D0;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_8251FA58(r3);
    r4 = r30;
    r3 = r26;
    fn_8251E5A0(r3, r4);
    r30 = r30 + (-8);
    r29 = r29 + (-8);
L_8251C8D0:
    r30 = r30 + (8);
L_8251C8D4:
    if (((r30) < (r29))) goto L_8251C8A0;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    f1 = f31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r3 = (unsigned int)fn_825D3468(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (240))));
L_8251C8F4:
    if (((r10) != (r25))) goto L_8251C9B0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (424))));
    fn_825534C0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (428))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    f9 = (double)(*(const float *)(((char *)(r11) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    f8 = (double)(*(const float *)(((char *)(r11) + (52))));
    f7 = (double)(*(const float *)(((char *)(r11) + (96))));
    f6 = (double)(*(const float *)(((char *)(r11) + (100))));
    f5 = (double)(*(const float *)(((char *)(r11) + (104))));
    f4 = (double)(*(const float *)(((char *)(r11) + (108))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r8);
    f3 = (double)(*(const float *)(((char *)(r11) + (112))));
    f2 = (double)(*(const float *)(((char *)(r11) + (116))));
    *(float *)(((char *)(r31) + (20))) = (float)(f9);
    *(float *)(((char *)(r31) + (24))) = (float)(f8);
    *(float *)(((char *)(r31) + (32))) = (float)(f7);
    *(float *)(((char *)(r31) + (36))) = (float)(f6);
    *(float *)(((char *)(r31) + (40))) = (float)(f5);
    *(float *)(((char *)(r31) + (44))) = (float)(f4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (240))));
    *(float *)(((char *)(r31) + (48))) = (float)(f3);
    *(float *)(((char *)(r31) + (52))) = (float)(f2);
    if (((r10) == (0))) goto L_8251C980;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    f0 = (double)(*(const float *)(((char *)(r11) + (28))));
    f13 = (double)(*(const float *)(((char *)(r11) + (32))));
    f12 = (double)(*(const float *)(((char *)(r11) + (36))));
    f11 = (double)(*(const float *)(((char *)(r11) + (40))));
    f10 = (double)(*(const float *)(((char *)(r11) + (44))));
    goto L_8251C998;
L_8251C980:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (8))));
    f12 = (double)(*(const float *)(((char *)(r11) + (12))));
    f11 = (double)(*(const float *)(((char *)(r11) + (16))));
    f10 = (double)(*(const float *)(((char *)(r11) + (20))));
L_8251C998:
    *(float *)(((char *)(r31) + (16))) = (float)(f10);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r9);
    *(float *)(((char *)(r31) + (12))) = (float)(f11);
    *(float *)(((char *)(r31) + (8))) = (float)(f12);
    *(float *)(((char *)(r31) + (4))) = (float)(f13);
    *(float *)((r31)) = (float)(f0);
L_8251C9B0:
    r25 = r25 + (-48);
    r11 = r28 + (40);
    if (((int)(r25) >= (int)(r11))) goto L_8251C830;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (272))));
    *(unsigned int *)(((char *)(r28) + (236))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_8251C9F0;
    if (((r10) == (0))) goto L_8251C9E0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    goto L_8251C9E4;
L_8251C9E0:
    r3 = 0;
L_8251C9E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (272))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8251C9F0:
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return f1;
}
