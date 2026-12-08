#include "xdk/vectorintrinsics.h"

extern void fn_822C18B8();
extern void fn_82417FC0();
extern void fn_8252D970();
extern int fn_825354B8();
extern void fn_82536288();
extern int fn_82536590();
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern float ltcg_pool_0_0f;

double fn_82422090(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    r29 = r4;
    r28 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (3108))));
    if (((r10) == (0))) goto L_82422188;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f1 = f31;
    fn_8252D970(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r30 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (400))));
    if (((r11) == (0))) goto L_824220F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (400))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)(((char *)(r11) + (280))) = (unsigned int)(r30);
L_824220F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = 80;
    r9 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    *(__vector4 *)(r9) = v0;
    if (((r29) == (0))) goto L_82422178;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r30);
    r27 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r27;
    r29 = (unsigned int)(*(const unsigned int *)((r27)));
    fn_82417FC0(r3, r4);
    r11 = (unsigned int)&lbl_83296BD0;
    r10 = (unsigned int)&lbl_83296BC0;
    r8 = (unsigned int)&lbl_83296BD0;
    r7 = (unsigned int)&lbl_83296BC0;
    r5 = 0;
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (5248))));
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (11096))));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
    r3 = ((unsigned int)stack) + (96);
    fn_822C18B8(r3);
L_82422178:
    *(float *)(((char *)(r31) + (24))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r30);
    goto L_824221BC;
L_82422188:
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r28);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    f0 = (double)(*(const float *)(((char *)(r9) + (2472))));
    *(float *)(((char *)(r31) + (24))) = (float)(f0);
    r9 = 2;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r9);
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = 0;
    r3 = r11 + (5264);
    r3 = (unsigned int)fn_82536590(r3, r4, r5);
L_824221BC:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r28);
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
