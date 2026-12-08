#include "xdk/vectorintrinsics.h"

extern void fn_82441F88(unsigned int, __vector4);
extern int fn_8252A1B0();
extern int fn_825327A8();
extern __vector4 fn_8255AE78(__vector4, double);
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_82442338(unsigned int r3, unsigned int r4, unsigned int r5, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v77;

    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r31 = r3;
    v0 = v1;
    f30 = f1;
    r28 = r5;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82442384;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (464))));
    if (((r10) != (1))) goto L_82442384;
    r10 = (r10 & 0xFFFFFFFFu);
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r10);
L_82442384:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)&lbl_8329EA20;
    r29 = 1;
    v13 = v77;
    r10 = (unsigned int)&lbl_8329EA20;
    f1 = f30;
    r30 = 16;
    r27 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r29);
    r11 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = 36;
    *(unsigned int *)(((char *)(r8) + (40))) = (unsigned int)(r29);
    v12 = *(const __vector4 *)(r10);
    v12 = __vsel(v0, v13, v12);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    *(__vector4 *)(((const char *)(r10) + (16))) = v12;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f0 = (double)(*(const float *)(((char *)(r10) + (32))));
    f0 = (-f0);
    *(float *)((stack + (80))) = (float)(f0);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v13 = __lvlx((const void *)(r8), (int)(0));
    v1 = __lvlx((const void *)(r10), (int)(36));
    v1 = __vrlimi(v1, v13, 0x4, 3);
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v1 = __vrlimi(v1, v0, 0x3, 2);
    v1 = fn_8255AE78(v1, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r31;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    v1 = __vaddfp(v0, v1);
    fn_82441F88(r3, v1);
    *(float *)((stack + (96))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(float *)((stack + (88))) = (float)(f31);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(float *)((stack + (92))) = (float)(f30);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r3) == (0))) goto L_82442450;
    r5 = 0;
    r4 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_8252A1B0(r3, r4, r5);
L_82442450:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned char *)(((char *)(r11) + (40))) = (unsigned char)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (1))) goto L_8244248C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_825327A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(float *)(((char *)(r11) + (4))) = (float)(f31);
L_8244248C:
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
