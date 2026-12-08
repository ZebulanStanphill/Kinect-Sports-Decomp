#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_8256BD38();
extern int fn_825E6AF8();
extern int fn_825E6C70();
extern int fn_825E75E8();
extern int fn_825E76B8();
extern int fn_825E78C8();
extern int fn_825E7BF0();
extern void fn_8265C9E0();
extern float fn_828095F8();
extern float fn_82809950();
extern int fn_82F622A8();
extern int memcpy();
extern float lbl_821916FC;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

double fn_825E6FA0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    r12 = ((unsigned int)stack) + (-152);
    r27 = (unsigned int)(*(const unsigned int *)((r3)));
    r25 = r3;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r23 = r5;
    *(unsigned int *)((stack + (396))) = (unsigned int)(r4);
    if (((r27) >= (r24))) goto L_825E7124;
    r26 = r4 + (44);
    r28 = r26 + (8);
L_825E6FD8:
    r8 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = r28;
    r7 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((int)(r8) < (int)(0))) goto L_825E7024;
    r11 = r8 + (18);
    r10 = (r11 << 2);
L_825E6FF4:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    goto L_825E7010;
L_825E6FFC:
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r6) >= (int)(r7))) goto L_825E7018;
    r9 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_825E7010:
    if (((r11) != (r28))) goto L_825E6FFC;
L_825E7018:
    r8 = r8 + (-1);
    r10 = r10 + (-4);
    if (((int)(r8) >= (int)(0))) goto L_825E6FF4;
L_825E7024:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (72))));
    if (((r11) == (r28))) goto L_825E7048;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (r7))) goto L_825E7048;
    r30 = r11 + (4);
    r11 = 1;
    goto L_825E7050;
L_825E7048:
    r30 = 0;
    r11 = 0;
L_825E7050:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_825E7118;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    goto L_825E7100;
L_825E7064:
    r22 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r5 = r31;
    r3 = ((unsigned int)stack) + (80);
    r4 = r22;
    r3 = (unsigned int)fn_8256BD38(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    if (((r5) == (r11))) goto L_825E70FC;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (36))));
    r11 = r5 + (12);
    r10 = 0;
    if (((r8) == (0))) goto L_825E70E4;
    r9 = r11;
L_825E70A0:
    r7 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r7) == (r30))) goto L_825E70C4;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = r10 + (1);
    r9 = r9 + (4);
    if (((r10) < (r7))) goto L_825E70A0;
    goto L_825E70E4;
L_825E70C4:
    r9 = (r8 << 2);
    r10 = (r10 << 2);
    r9 = r9 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (-4))));
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r10);
L_825E70E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (36))));
    if (((r11) != (0))) goto L_825E70FC;
    r4 = r22;
    r3 = ((unsigned int)stack) + (92);
    r3 = (unsigned int)fn_825E75E8(r3, r4, r5);
L_825E70FC:
    r31 = r31 + (4);
L_825E7100:
    if (((r31) < (r29))) goto L_825E7064;
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = (unsigned int)fn_825E78C8(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (396))));
L_825E7118:
    r27 = r27 + (4);
    if (((r27) < (r24))) goto L_825E6FD8;
L_825E7124:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    if (((r17) >= (r27))) goto L_825E7488;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821916FC;
    r9 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r15 = r23 + (1188);
    r14 = r4 + (44);
    f29 = (double)(*(const float *)((&lbl_821916FC)));
    r16 = r17 + (4);
    f28 = (double)(*(const float *)(((char *)(r9) + (2232))));
    r21 = 4;
    f30 = (double)(*(const float *)(((char *)(r9) + (56))));
    r22 = 8;
    r18 = 36;
    r19 = 32;
    r20 = 40;
    r23 = (unsigned int)&ltcg_pool_0_0f;
L_825E7178:
    r5 = ((unsigned int)stack) + (80);
    r4 = r17;
    r3 = r14;
    r3 = (unsigned int)fn_825E76B8(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) != (0))) goto L_825E7244;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    goto L_825E723C;
L_825E71A0:
    r28 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r5 = r30;
    r3 = ((unsigned int)stack) + (84);
    r4 = r28;
    r3 = (unsigned int)fn_8256BD38(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r5) == (r11))) goto L_825E7238;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (36))));
    r11 = r5 + (12);
    r10 = 0;
    if (((r8) == (0))) goto L_825E7220;
    r9 = r11;
L_825E71DC:
    r7 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r7) == (r31))) goto L_825E7200;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = r10 + (1);
    r9 = r9 + (4);
    if (((r10) < (r7))) goto L_825E71DC;
    goto L_825E7220;
L_825E7200:
    r9 = (r8 << 2);
    r10 = (r10 << 2);
    r9 = r9 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (-4))));
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r10);
L_825E7220:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (36))));
    if (((r11) != (0))) goto L_825E7238;
    r4 = r28;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_825E75E8(r3, r4, r5);
L_825E7238:
    r30 = r30 + (4);
L_825E723C:
    if (((r30) < (r29))) goto L_825E71A0;
L_825E7244:
    r5 = 48;
    r4 = r16;
    r3 = r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r30 = 0;
    r28 = r31 + (48);
    r11 = r30;
    if (((r10) <= (0))) goto L_825E727C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
L_825E7270:
    r11 = r11 + (1);
    if (((r11) < (r10))) goto L_825E7270;
L_825E727C:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)(((char *)(r28) + (16))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)(((char *)(r31) + (12))));
    v0 = __lvlx((const void *)(r31), (int)(0));
    v13 = __lvlx((const void *)(r31), (int)(r21));
    v0 = __vrlimi(v0, v13, 0x4, 3);
    f0 = (double)(*(const float *)(((char *)(r31) + (44))));
    f13 = (double)(*(const float *)(((char *)(r31) + (28))));
    f31 = (double)(float)(f13 / f12);
    if (((f0) != (f30))) goto L_825E72C8;
    v13 = __lvlx((const void *)(r23), (int)(0));
    r11 = ((unsigned int)stack) + (128);
    v12 = __lvlx((const void *)(r31), (int)(r22));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v0 = __vrlimi(v0, v12, 0x3, 2);
    *(__vector4 *)(r11) = v0;
    goto L_825E7360;
L_825E72C8:
    v12 = __lvlx((const void *)(r31), (int)(r18));
    r10 = ((unsigned int)stack) + (128);
    v13 = __lvlx((const void *)(r31), (int)(r19));
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v11 = __lvlx((const void *)(r31), (int)(r20));
    v12 = __lvlx((const void *)(r31), (int)(r22));
    r11 = ((unsigned int)stack) + (88);
    v10 = v0;
    if (((f0) >= (f28))) goto L_825E7330;
    f0 = (double)(float)(f0 * f31);
    *(float *)((stack + (88))) = (float)(f0);
    v0 = __lvlx((const void *)(r23), (int)(0));
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v11 = __vrlimi(v11, v0, 0x4, 3);
    v9 = __lvlx((const void *)(r11), (int)(0));
    v10 = __vrlimi(v10, v12, 0x3, 2);
    v0 = __vspltw(v9, 0x0);
    v13 = __vrlimi(v13, v11, 0x3, 2);
    v0 = __vmaddfp(v0, v13, v10);
    *(__vector4 *)(r10) = v0;
    f1 = (double)(*(const float *)(((char *)(r31) + (44))));
    f1 = fn_828095F8(f1);
    f1 = fn_82809950(f1);
    f31 = (double)(float)(f1 * f31);
    goto L_825E7360;
L_825E7330:
    f0 = (double)(float)(f0 * f29);
    f31 = (double)(float)(f31 / f0);
    *(float *)((stack + (88))) = (float)(f31);
    v9 = __lvlx((const void *)(r23), (int)(0));
    v12 = __vrlimi(v12, v9, 0x4, 3);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v11 = __vrlimi(v11, v9, 0x4, 3);
    v0 = __vspltw(v0, 0x0);
    v10 = __vrlimi(v10, v12, 0x3, 2);
    v13 = __vrlimi(v13, v11, 0x3, 2);
    v0 = __vmaddfp(v0, v13, v10);
    *(__vector4 *)(r10) = v0;
L_825E7360:
    r29 = r15 + (-4);
L_825E7364:
    r7 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r29 = (unsigned int)(((char *)(r29) + (4)));
    r6 = r28;
    f1 = f31;
    r4 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_825E6AF8(r3, r4, r5);
    r30 = r30 + (1);
    if (((r30) < (3))) goto L_825E7364;
    r3 = r28;
    r3 = (unsigned int)fn_825E6C70(r3, r4, r5);
    r11 = -1;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r25 = (unsigned int)(*(const unsigned int *)((r28)));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r25) >= (r24))) goto L_825E7478;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r28 = r11 + (4);
L_825E73B0:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = 0;
    r3 = 40;
    r26 = (unsigned int)(*(const unsigned int *)((r25)));
    *(unsigned int *)((stack + (168))) = (unsigned int)(r10);
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    fn_8265C9E0(r3);
    r30 = r3;
    if (((r30) == (0))) goto L_825E74A4;
    r11 = r30 + (8);
    *(unsigned int *)((r30)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r27);
    if (((r11) == (0))) goto L_825E73FC;
    r3 = r11 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r26);
    r4 = ((unsigned int)stack) + (144);
    r5 = 28;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_825E73FC:
    r10 = 0x07FF0000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = r10 | 0xFFFEu;
    r10 = r10 - r11;
    if (((r10) < (1))) goto L_825E7498;
    r11 = r11 + (1);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r3 = ((unsigned int)stack) + (112);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = r6 + (8);
    r3 = (unsigned int)fn_825E7BF0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r11 = r11 + (12);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r10) >= (6))) goto L_825E7468;
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r10);
L_825E7468:
    r25 = r25 + (4);
    if (((r25) < (r24))) goto L_825E73B0;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_825E7478:
    r17 = r17 + (52);
    r16 = r16 + (52);
    if (((r17) < (r27))) goto L_825E7178;
L_825E7488:
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return f1;
L_825E7498:
    r3 = (unsigned int)fn_82F622A8(r3, r4, r5);
L_825E74A4:
    r10 = 0;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
}
