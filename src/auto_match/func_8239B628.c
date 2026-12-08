#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern void fn_8234B0C8();
extern int fn_825354B8();
extern void fn_82536288();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern float ltcg_pool_0_0f;

double fn_8239B628(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-112))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r20 = r3;
    r30 = r4;
    r27 = r5;
    r24 = r5 + (8);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r24) == (0))) goto L_8239B7B8;
    r11 = (unsigned int)(*(const unsigned char *)((r24)));
    if (((r11) == (0))) goto L_8239B7B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r21 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r25 = 0;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) <= (0))) goto L_8239B7B8;
    r11 = (unsigned int)&lbl_83296BC0;
    r10 = (unsigned int)&lbl_83296BD0;
    r9 = (unsigned int)&lbl_821CA45C;
    r28 = r5 + (40);
    r29 = (unsigned int)&lbl_83265A28;
    r23 = (unsigned int)&lbl_83296BC0;
    r22 = (unsigned int)&lbl_83296BD0;
    r26 = (unsigned int)&lbl_821CA45C;
L_8239B6A4:
    r10 = 0x00190000u;
    f13 = (double)(*(const float *)((r27)));
    r4 = r25;
    r10 = r10 | 0x660Du;
    f12 = (double)(*(const float *)(((char *)(r27) + (4))));
    f0 = (double)(*(const float *)(((char *)(r26) + (4))));
    f12 = (double)(float)(f12 - f13);
    r11 = (unsigned int)((int)r11 * (int)r10);
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    r11 = (r11 & 0x7FFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r11 | 0x3F800000u;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r9 = (r9 << 2);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f11 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f11 - f0);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    f31 = (double)(float)(f12 * f0 + f13);
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r10 = 128;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (280))));
    r9 = ((unsigned int)stack) + (96);
    f1 = f31;
    r31 = r3;
    r4 = r24;
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    r3 = r11 + (704);
    *(__vector4 *)(r9) = v0;
    fn_8234B0C8(r3, f1);
    if (((r28) == (0))) goto L_8239B740;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r11 + (-1);
    goto L_8239B744;
L_8239B740:
    r11 = 0;
L_8239B744:
    if (((r11) == (0))) goto L_8239B798;
    if (((r21) != (0))) goto L_8239B798;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) != (0))) goto L_8239B798;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r8 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (372))));
    r7 = r23;
    r5 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r21 = 1;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (2124))));
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
L_8239B798:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r25 = r25 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r25) < (r11))) goto L_8239B6A4;
L_8239B7B8:
    f1 = f31;
    f31 = (double)(*(const double *)((stack + (-112))));
    return f1;
}
