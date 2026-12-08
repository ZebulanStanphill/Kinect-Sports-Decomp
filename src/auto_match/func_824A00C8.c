#include "xdk/vectorintrinsics.h"

extern int fn_8249ABC0();
extern void fn_824A0358();
extern unsigned int fn_82F4EBE8();
extern int fn_82F52188();
extern float lbl_821917A8;
extern float lbl_8327F880;
extern float ltcg_pool_0_0f;

void fn_824A00C8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = 0;
    r26 = r3;
    r11 = (unsigned int)((int)r11 * (36));
    r11 = r11 + r3;
    r31 = r11 + (4);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    if (((int)(r3) < (int)(0))) goto L_824A010C;
    r3 = (unsigned int)fn_82F4EBE8(r3);
    r30 = r3;
    goto L_824A0110;
L_824A010C:
    r30 = 0;
L_824A0110:
    if (((r30) == (0))) goto L_824A0348;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_824A0348;
    r5 = 1;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F52188(r3, r4, r5);
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (236))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((r10) == (r9))) goto L_824A018C;
    r11 = (r9 & 0xFFFFFFFFu);
    r10 = ((unsigned int)stack) + (80);
    r11 = r11 + (-20);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
    goto L_824A01B4;
L_824A018C:
    r7 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r9 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    *(unsigned int *)((r9)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r9) + (12))) = (unsigned int)(r11);
L_824A01B4:
    f13 = (double)(*(const float *)((stack + (80))));
    r28 = 1;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) < (f13))) goto L_824A01CC;
    r28 = 0;
L_824A01CC:
    f13 = (double)(*(const float *)((stack + (88))));
    r27 = 1;
    if (((f0) > (f13))) goto L_824A01E0;
    r27 = 0;
L_824A01E0:
    f13 = (double)(*(const float *)((stack + (84))));
    r10 = 1;
    f0 = (double)(*(const float *)((stack + (104))));
    if (((f0) < (f13))) goto L_824A01F8;
    r10 = 0;
L_824A01F8:
    f13 = (double)(*(const float *)((stack + (92))));
    r30 = 1;
    if (((f0) > (f13))) goto L_824A020C;
    r30 = 0;
L_824A020C:
    r11 = (unsigned int)&lbl_8327F880;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r29 = (unsigned int)&lbl_8327F880;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r29) + (20))));
    if (((r28) != (0))) goto L_824A0230;
    *(float *)(((char *)(r31) + (16))) = (float)(f31);
    goto L_824A023C;
L_824A0230:
    f13 = (double)(*(const float *)(((char *)(r31) + (16))));
    f13 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r31) + (16))) = (float)(f13);
L_824A023C:
    if (((r27) != (0))) goto L_824A024C;
    *(float *)(((char *)(r31) + (20))) = (float)(f31);
    goto L_824A0258;
L_824A024C:
    f13 = (double)(*(const float *)(((char *)(r31) + (20))));
    f13 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r31) + (20))) = (float)(f13);
L_824A0258:
    if (((r10) != (0))) goto L_824A0268;
    *(float *)(((char *)(r31) + (24))) = (float)(f31);
    goto L_824A0274;
L_824A0268:
    f13 = (double)(*(const float *)(((char *)(r31) + (24))));
    f13 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r31) + (24))) = (float)(f13);
L_824A0274:
    if (((r30) != (0))) goto L_824A0284;
    *(float *)(((char *)(r31) + (28))) = (float)(f31);
    goto L_824A0290;
L_824A0284:
    f13 = (double)(*(const float *)(((char *)(r31) + (28))));
    f0 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
L_824A0290:
    if (((r10) == (0))) goto L_824A02A8;
    r5 = 3;
    r4 = r31;
    r3 = r26;
    fn_824A0358(r3, r4, r5);
L_824A02A8:
    if (((r30) == (0))) goto L_824A02C0;
    r5 = 4;
    r4 = r31;
    r3 = r26;
    fn_824A0358(r3, r4, r5);
L_824A02C0:
    if (((r28) == (0))) goto L_824A02D8;
    r5 = 1;
    r4 = r31;
    r3 = r26;
    fn_824A0358(r3, r4, r5);
L_824A02D8:
    if (((r27) == (0))) goto L_824A02F0;
    r5 = 2;
    r4 = r31;
    r3 = r26;
    fn_824A0358(r3, r4, r5);
L_824A02F0:
    f0 = (double)(*(const float *)(((char *)(r31) + (32))));
    if (((f0) <= (f31))) goto L_824A0308;
    f13 = (double)(*(const float *)(((char *)(r29) + (20))));
    f0 = (double)(float)(f0 - f13);
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
L_824A0308:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (r10))) goto L_824A0348;
    f0 = (double)(*(const float *)(((char *)(r31) + (32))));
    if (((f0) <= (f31))) goto L_824A032C;
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    goto L_824A0348;
L_824A032C:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_824A0348;
    r11 = (unsigned int)&lbl_821917A8;
    r11 = (unsigned int)&lbl_821917A8;
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
L_824A0348:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
