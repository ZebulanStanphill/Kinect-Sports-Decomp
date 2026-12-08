#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern void fn_82CE5410();
extern int fn_82D1EB20();
extern int fn_82D1FBB8();
extern int fn_82D2D320();
extern int fn_82D2D400();
extern void fn_82F65E18();
extern unsigned int lbl_8323B6BC[];
extern unsigned int lbl_8323B6C4[];

void fn_82D255C8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[832];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v126, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-120);
    r22 = 0;
    *(float *)((stack + (612))) = (float)(f2);
    r20 = 0x80000000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (48))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r22);
    r21 = r3;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r22);
    r10 = (r11 << 1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r20);
    f28 = f1;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    r30 = r6;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r22);
    r31 = r11 + r10;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r20);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_82D25660;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D25650;
    r11 = r31;
L_82D25650:
    r6 = 8;
    r5 = r11;
    r4 = ((unsigned int)stack) + (96);
L_82D25660:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r10 = (r11 << 1);
    r31 = r11 + r10;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_82D256A4;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D25694;
    r11 = r31;
L_82D25694:
    r6 = 4;
    r5 = r11;
    r4 = ((unsigned int)stack) + (80);
L_82D256A4:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    if (((r28) == (0))) goto L_82D25824;
L_82D256B8:
    r11 = r22;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r28);
    r29 = r28 + (20);
L_82D256C4:
    r10 = r11 + (-2);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    r30 = r11 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-12))));
    r7 = (unsigned int)(0 - (int)r10);
    r9 = r22;
    r11 = (r5 & r30);
    r4 = r11 + (2);
    r3 = (r4 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r28))));
    r10 = r11 + (16);
    r11 = r8 - r11;
L_82D256F8:
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (double)(*(const float *)((r10)));
    if (((f0) < (f13))) goto L_82D25720;
    if (((f0) > (f13))) goto L_82D258AC;
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (((int)(r9) < (int)(3))) goto L_82D256F8;
L_82D25720:
    r11 = 1;
L_82D25724:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82D25744;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (r11 & 0xFFFFFFFCu);
    r11 = r22;
    if (((r10) != (0))) goto L_82D25748;
L_82D25744:
    r11 = 1;
L_82D25748:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82D25808;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (r11 & 0xFFFFFFFCu);
    if (((r10) == (0))) goto L_82D25808;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (128))));
    r3 = r31;
    r3 = (unsigned int)fn_82D1FBB8(r3, r4, r5);
    if (((f1) <= (f29))) goto L_82D25808;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D257A0;
    r5 = 8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D257A0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (r10 << 3);
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_82D257B8;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r31);
L_82D257B8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = r11 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    fn_82CE5410();
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r7 = (r9 & 0x3FFFFFFFu);
    if (((r8) != (r7))) goto L_82D257EC;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_82D257EC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 2);
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f29);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
L_82D25808:
    r11 = r30;
    r29 = r29 + (4);
    if (((int)(r30) < (int)(3))) goto L_82D256C4;
    r28 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r28) != (0))) goto L_82D256B8;
L_82D25824:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r25 = 32;
    r29 = r22;
    if (((int)(r11) <= (int)(0))) goto L_82D258EC;
    r30 = r22;
    r31 = r22;
    r10 = ((unsigned int)stack) + (128);
    r9 = r25;
L_82D25858:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r8);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r6 = r7 + (5);
    r5 = (r6 << 2);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r25)));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r11))));
    r3 = (r4 & 0xFFFFFFFCu);
    v13 = *(const __vector4 *)(((const char *)(r3) + (int)(r9)));
    v12 = __vmsum3fp(v0, v13);
    __stvewx(v12, (void *)(r10), (int)(0));
    f1 = (double)(*(const float *)((stack + (128))));
    f0 = (f1 < 0.0 ? -f1 : f1);
    if (((f0) < (f30))) goto L_82D258BC;
    if (((f1) <= (f29))) goto L_82D258B4;
    f0 = f29;
    goto L_82D258C4;
L_82D258AC:
    r11 = r22;
    goto L_82D25724;
L_82D258B4:
    f0 = f31;
    goto L_82D258C4;
L_82D258BC:
    fn_82F65E18(r3);
    f0 = ((double)(float)(f1));
L_82D258C4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r29 = r29 + (1);
    r31 = r31 + (8);
    r10 = ((unsigned int)stack) + (128);
    r9 = r25;
    *(float *)(((const char *)(r30) + (int)(r11))) = (float)(f0);
    r30 = r30 + (4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((int)(r29) < (int)(r11))) goto L_82D25858;
L_82D258EC:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    f0 = f29;
    if (((int)(r11) <= (int)(0))) goto L_82D25914;
    r10 = r8 + (-4);
    ctr = r11;
L_82D25904:
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    f12 = (double)(float)(f13 - f0);
    f0 = (f12 >= 0.0) ? f13 : f0;
    if (--ctr != 0) goto L_82D25904;
L_82D25914:
    r9 = r22;
    if (((int)(r11) <= (int)(0))) goto L_82D2594C;
    f0 = (double)(float)(f30 / f0);
    r10 = r22;
L_82D25928:
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r8))));
    r9 = r9 + (1);
    f12 = (double)(float)(f0 * f13);
    *(float *)(((const char *)(r10) + (int)(r8))) = (float)(f12);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = r10 + (4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((int)(r9) < (int)(r11))) goto L_82D25928;
L_82D2594C:
    r23 = r22;
    if (((int)(r11) <= (int)(0))) goto L_82D25BB0;
    r10 = (unsigned int)&lbl_8323B6BC;
    r26 = r22;
    r24 = r22;
    r28 = 16;
    r29 = -1;
    r27 = (unsigned int)&lbl_8323B6C4;
    r30 = (unsigned int)&lbl_8323B6BC;
L_82D25974:
    f0 = (double)(*(const float *)(((const char *)(r24) + (int)(r8))));
    if (((f0) <= (f28))) goto L_82D25B9C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = ((unsigned int)stack) + (612);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r29);
    r31 = r21 + (8);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (144);
    r3 = r31;
    v0 = __lvlx((const void *)(r10), (int)(0));
    v0 = __vspltw(v0, 0x0);
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r9);
    v126 = v0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r10 = r11 + (-2);
    r8 = (unsigned int)(0 - (int)r10);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r6 = r11 + (1);
    v127 = v0;
    r10 = r11 + (2);
    r11 = (r5 & r6);
    r8 = (r10 << 2);
    r7 = r11 + (2);
    r6 = (r7 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r9))));
    v12 = *(const __vector4 *)(((const char *)(r5) + (int)(r28)));
    v13 = *(const __vector4 *)(((const char *)(r5) + (int)(r25)));
    v126 = __vmaddfp(v126, v13, v12);
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r25)));
    v127 = __vmaddfp(v127, v13, v12);
    r3 = (unsigned int)fn_82D2D320(r3, r4, r5);
    *(unsigned int *)((stack + (288))) = (unsigned int)(r29);
    r19 = r3;
    *(unsigned int *)((stack + (292))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (224);
    r3 = r31;
    r3 = (unsigned int)fn_82D2D320(r3, r4, r5);
    r18 = r3;
    *(__vector4 *)(((const char *)(r19) + (int)(r28))) = v126;
    r4 = ((unsigned int)stack) + (304);
    r3 = r21 + (32);
    *(__vector4 *)(((const char *)(r18) + (int)(r28))) = v127;
    r3 = (unsigned int)fn_82D2D400(r3, r4, r5);
    r31 = r3;
    r9 = (r19 & 0xFFFFFFFFu);
    r11 = (r19 & 0xFFFFFFFFu);
    r10 = (r18 & 0xFFFFFFFFu);
    r8 = 1;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r19);
    r7 = ((unsigned int)stack) + (128);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r18);
    r3 = r21;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r19);
    r5 = r10 + (16);
    r4 = r9 + (16);
    r6 = r11 + (16);
    r3 = (unsigned int)fn_82D1EB20(r3, r4, r5);
    r10 = (r3 & 0xFFu);
    if (((r10) == (0))) goto L_82D25A84;
    r11 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (int)(r25))) = v0;
L_82D25A84:
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82D25AB0;
    r9 = r11 | 0x1u;
    *(unsigned int *)((r30)) = (unsigned int)(r22);
    r10 = r22;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r22);
    r11 = r22;
    goto L_82D25AB8;
L_82D25AB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
L_82D25AB8:
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_82D25AE0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = r10 + (5);
    r9 = (r10 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r11))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
L_82D25AE0:
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_82D25B0C;
    r9 = r10 | 0x1u;
    *(unsigned int *)((r30)) = (unsigned int)(r22);
    r11 = r22;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r22);
    r10 = r22;
    goto L_82D25B10;
L_82D25B0C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
L_82D25B10:
    r11 = r10 + r11;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_82D25B3C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = r31 + (1);
    r8 = r10 + (5);
    r7 = (r8 << 2);
    *(unsigned int *)(((const char *)(r7) + (int)(r11))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
L_82D25B3C:
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_82D25B68;
    r9 = r10 | 0x1u;
    *(unsigned int *)((r30)) = (unsigned int)(r22);
    r11 = r22;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r22);
    r10 = r22;
    goto L_82D25B6C;
L_82D25B68:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
L_82D25B6C:
    r11 = r10 + r11;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_82D25B94;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = r31 + (2);
    r8 = r10 + (5);
    r7 = (r8 << 2);
    *(unsigned int *)(((const char *)(r7) + (int)(r11))) = (unsigned int)(r9);
L_82D25B94:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
L_82D25B9C:
    r23 = r23 + (1);
    r24 = r24 + (4);
    r26 = r26 + (8);
    if (((int)(r23) < (int)(r11))) goto L_82D25974;
L_82D25BB0:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r22);
    if (((r10) != (0))) goto L_82D25BE8;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D25BE8:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r20);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r22);
    if (((r10) != (0))) goto L_82D25C28;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 8;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D25C28:
    r12 = ((unsigned int)stack) + (-120);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
}
