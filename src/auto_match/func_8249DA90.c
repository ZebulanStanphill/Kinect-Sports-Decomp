#include "xdk/vectorintrinsics.h"

extern int fn_824A2308();
extern void fn_8265C9E0();
extern void fn_82F4DC00();
extern unsigned int lbl_82191748[];
extern float ltcg_pool_0_0f;

void fn_8249DA90(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-64))) = (double)(f31);
    r31 = r3;
    r3 = 20;
    fn_8265C9E0(r3);
    r29 = r3;
    r26 = 1;
    r30 = 0;
    if (((r29) == (0))) goto L_8249DB1C;
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r30);
    r3 = 32;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8249DB04;
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r3);
    r11 = r29;
    *(unsigned int *)((r3)) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned char *)(((char *)(r10) + (28))) = (unsigned char)(r26);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned char *)(((char *)(r10) + (29))) = (unsigned char)(r26);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r30);
    goto L_8249DB20;
L_8249DB04:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
L_8249DB1C:
    r11 = r30;
L_8249DB20:
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r11 = 2;
    r9 = 48;
    v0 = v77;
    r8 = 64;
    v13 = v77;
    r7 = 80;
    v12 = v77;
    r6 = 96;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r30);
    ctr = r11;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = -1;
    *(__vector4 *)(((const char *)(r31) + (48))) = v0;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r30);
    *(__vector4 *)(((const char *)(r31) + (64))) = v13;
    *(unsigned int *)(((char *)(r31) + (204))) = (unsigned int)(r10);
    *(__vector4 *)(((const char *)(r31) + (80))) = v12;
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r10);
    *(__vector4 *)(((const char *)(r31) + (96))) = v77;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r30);
    r9 = r31 + (180);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    r10 = r31 + (112);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (192))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (196))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (200))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (216))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (232))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r30);
L_8249DBC4:
    *(__vector4 *)(r10) = v77;
    r10 = r10 + (16);
    *(float *)(((char *)(r9) + (-4))) = (float)(f31);
    *(float *)(((char *)(r9) + (4))) = (float)(f31);
    if (--ctr != 0) goto L_8249DBC4;
    r11 = (unsigned int)&lbl_82191748;
    r28 = r30;
    r29 = r31 + (236);
    r27 = (unsigned int)&lbl_82191748;
L_8249DBE8:
    r3 = 28;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8249DC04;
    r4 = r28;
    r3 = (unsigned int)fn_824A2308(r3, r4);
    goto L_8249DC08;
L_8249DC04:
    r3 = r30;
L_8249DC08:
    r28 = r28 + (1);
    f0 = (double)(*(const float *)(((char *)(r27) + (4))));
    *(float *)(((char *)(r29) + (12))) = (float)(f31);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r3);
    *(float *)(((char *)(r29) + (20))) = (float)(f0);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r29) + (24))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r30);
    r29 = (unsigned int)(((char *)(r29) + (28)));
    if (((r28) < (2))) goto L_8249DBE8;
    r3 = 0;
    fn_82F4DC00(r3);
    r3 = r31;
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
