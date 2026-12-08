#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern unsigned int fn_822ABA88();
extern void fn_822B70F0();
extern void fn_822B7178();
extern int fn_82417F58();
extern int fn_82F622E0();
extern float lbl_82193AD8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D1710[];
extern float ltcg_pool_0_0f;

void fn_8235D648(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-104);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r20 = 0;
    r29 = r3;
    r22 = r20;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (r10 & 0xFFFFFFFCu);
    if (((int)(r10) <= (int)(0))) goto L_8235DA64;
    r10 = (unsigned int)&lbl_82193AD8;
    r9 = (unsigned int)&lbl_821CA45C;
    r24 = (unsigned int)&lbl_82193AD8;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r26 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_831D1710;
    r25 = r20;
    f28 = (double)(*(const float *)(((char *)(r24) + (40))));
    r21 = 3;
    f29 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r23 = (unsigned int)&lbl_831D1710;
    f13 = (double)(*(const float *)(((char *)(r26) + (4))));
L_8235D6B0:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r28 = r20;
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) <= (0))) goto L_8235DA40;
L_8235D6D8:
    r4 = r28;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (3124))));
    r31 = r3;
    if (((r11) == (0))) goto L_8235D788;
    if (((r28) != (0))) goto L_8235D788;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r10 = r10 - r11;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((r10) <= (r22))) goto L_8235D788;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((r10) == (0))) goto L_8235D788;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r9 & 0xFFFFFFFFu);
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r11) == (0))) goto L_8235DA74;
    r4 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (r4))) goto L_8235D788;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    if (((r4) == (0))) goto L_8235D76C;
    r10 = 1;
    *(unsigned int *)(((char *)(r11) + (144))) = (unsigned int)(r10);
    goto L_8235D770;
L_8235D76C:
    *(unsigned int *)(((char *)(r11) + (144))) = (unsigned int)(r20);
L_8235D770:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f13 = (double)(*(const float *)(((char *)(r26) + (4))));
L_8235D788:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = r29 + (416);
    *(unsigned int *)(((char *)(r31) + (572))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_8235D7A8;
    r9 = r29 + (3072);
    *(unsigned int *)(((char *)(r11) + (14848))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (14856))) = (unsigned int)(r9);
L_8235D7A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    *(unsigned int *)(((char *)(r31) + (576))) = (unsigned int)(r23);
    if (((r11) == (0))) goto L_8235D7BC;
    *(unsigned int *)(((char *)(r11) + (14852))) = (unsigned int)(r23);
L_8235D7BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_8235DA10;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (568))));
    if (((r7) == (0))) goto L_8235DA20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (3148))));
    r11 = (unsigned int)(0 - (int)r11);
    r6 = (r11 & r21);
    if (((int)(r6) < (int)(3))) goto L_8235D9C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (3256))));
    if (((r11) == (0))) goto L_8235D9C8;
    r3 = r7;
    r3 = (unsigned int)fn_82417F58(r3, r4);
    if (((r3) == (0))) goto L_8235D8A8;
    r3 = r7;
    r3 = (unsigned int)fn_82417F58(r3, r4);
    if (((r3) != (r31))) goto L_8235D8A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r30 = 1;
    if (((r11) != (0))) goto L_8235D834;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    if (((r11) == (0))) goto L_8235D860;
L_8235D834:
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3148))));
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r11 & r21);
    if (((int)(r11) < (int)(4))) goto L_8235D88C;
    f0 = (double)(*(const float *)(((char *)(r31) + (996))));
    f0 = (double)(float)(f0 + f28);
    if (((f0) > (f13))) goto L_8235D88C;
L_8235D860:
    if (((int)(r6) >= (int)(4))) goto L_8235D8B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (48))));
    if (((r11) == (0))) goto L_8235D8B0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r10) == (2))) goto L_8235D8B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    if (((r11) != (0))) goto L_8235D8B0;
L_8235D88C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (688))));
    if (((int)(r11) < (int)(3))) goto L_8235D8A0;
    if (((int)(r11) < (int)(7))) goto L_8235D8B0;
L_8235D8A0:
    f30 = f29;
    goto L_8235D8B4;
L_8235D8A8:
    r30 = r20;
    goto L_8235D88C;
L_8235D8B0:
    f30 = f13;
L_8235D8B4:
    if (((int)(r6) < (int)(4))) goto L_8235D8D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (48))));
    if (((r11) == (0))) goto L_8235D8D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r11) == (2))) goto L_8235D8D8;
    f30 = (double)(*(const float *)(((char *)(r24) + (-6928))));
L_8235D8D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (300))));
    if (((r11) == (0))) goto L_8235D91C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    if (((r3) == (0))) goto L_8235D914;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f13 = (double)(*(const float *)(((char *)(r26) + (4))));
    f31 = f1;
    goto L_8235D920;
L_8235D914:
    f31 = f13;
    goto L_8235D920;
L_8235D91C:
    f31 = (double)(*(const float *)(((char *)(r31) + (304))));
L_8235D920:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (300))));
    if (((r11) == (0))) goto L_8235D958;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    if (((r3) == (0))) goto L_8235D95C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f13 = f1;
    goto L_8235D95C;
L_8235D958:
    f13 = (double)(*(const float *)(((char *)(r31) + (304))));
L_8235D95C:
    f13 = (double)(float)(f30 - f13);
    f0 = (double)(*(const float *)(((char *)(r23) + (144))));
    f31 = (double)(float)(f13 * f0 + f31);
    if (((r30) != (0))) goto L_8235D974;
    f31 = f30;
L_8235D974:
    if (((f30) <= (f31))) goto L_8235D980;
    f31 = f30;
L_8235D980:
    f0 = (double)(*(const float *)(((char *)(r24) + (-8964))));
    if (((f31) >= (f0))) goto L_8235D990;
    f31 = f29;
L_8235D990:
    r3 = r31;
    f1 = f31;
    fn_822B7178(r3, f1);
    f0 = (double)(*(const float *)(((char *)(r24) + (-8964))));
    r11 = 1;
    if (((f31) < (f0))) goto L_8235D9B0;
    r11 = r20;
L_8235D9B0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = r11 + (-1);
    f13 = (double)(*(const float *)(((char *)(r26) + (4))));
    *(unsigned int *)(((char *)(r10) + (464))) = (unsigned int)(r11);
    goto L_8235D9D8;
L_8235D9C8:
    r5 = 0;
    f1 = (double)(*(const float *)(((char *)(r29) + (1568))));
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
L_8235D9D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (3144))));
    if (((r11) == (0))) goto L_8235DA20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (568))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (688))));
    if (((int)(r11) < (int)(3))) goto L_8235DA20;
    r5 = 0;
    f1 = f13;
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r20);
    goto L_8235DA20;
L_8235DA10:
    r5 = 0;
    f1 = f13;
    r3 = r31;
    fn_822B70F0(r3, f1, r4);
L_8235DA20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r28 = r28 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r28) < (r11))) goto L_8235D6D8;
L_8235DA40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r22 = r22 + (1);
    r25 = r25 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((int)(r22) < (int)(r10))) goto L_8235D6B0;
L_8235DA64:
    r12 = ((unsigned int)stack) + (-104);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
L_8235DA74:
    r3 = (unsigned int)fn_82F622E0(r3, r4, r5);
}
