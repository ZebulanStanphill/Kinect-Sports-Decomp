#include "xdk/vectorintrinsics.h"

extern int fn_82621B28();
extern unsigned int lbl_82196750[];
extern unsigned int lbl_831BFA7C[];
extern unsigned int lbl_8329E9E0[];

void fn_825EBE30(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13, v67;

    *(double *)((stack + (-112))) = (double)(f29);
    *(double *)((stack + (-104))) = (double)(f30);
    *(double *)((stack + (-96))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)&lbl_8329E9E0;
    *(float *)((stack + (364))) = (float)(f1);
    r30 = r3;
    f31 = f1;
    r28 = r4;
    r22 = r6;
    *(unsigned int *)(((char *)(r11) + (116))) = (unsigned int)(r5);
    r11 = (unsigned int)&lbl_831BFA7C;
    r27 = r7;
    r8 = (unsigned int)&lbl_831BFA7C;
    r11 = (unsigned int)&lbl_82196750;
    r31 = 0;
    r29 = 64;
    r26 = (unsigned int)&lbl_82196750;
    f30 = (double)(*(const float *)(((char *)(r8) + (16))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r25 = (unsigned int)&lbl_8329E9E0;
L_825EBE9C:
    r11 = (r31 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r22))));
    if (((r11) != (0))) goto L_825EBEC0;
    r11 = r31 + (2);
    r10 = 0;
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r28))) = (unsigned int)(r10);
    goto L_825EC110;
L_825EBEC0:
    if (((r11) != (2))) goto L_825EBF88;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r10 = (r10 & 0x00400000u);
    if (((r10) != (0))) goto L_825EBF30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r11 = (r11 & 0x00400000u);
    if (((r11) != (0))) goto L_825EBF30;
    if (((r24) == (0))) goto L_825EBF30;
    if (((r31) != (2))) goto L_825EBF30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    v0 = *(const __vector4 *)(r27);
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r30) + (60))));
    f0 = (double)(float)(f0 * f30);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    v0 = __vsubfp(v13, v0);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f31 / f13);
    f13 = (double)(float)(f13 * f31);
    f13 = (double)(float)(f13 * f29);
    if (((f13) < (f0))) goto L_825EC100;
L_825EBF30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    if (((r31) != (2))) goto L_825EC0F8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (23748))));
    if (((r10) == (0))) goto L_825EC0F8;
    if (((r23) == (0))) goto L_825EC0EC;
    r10 = ((unsigned int)stack) + (364);
    v0 = *(const __vector4 *)(r27);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (23752))));
    r9 = ((unsigned int)stack) + (112);
    r11 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (112);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v12 = __vsubfp(v0, v13);
    v0 = __vaddfp(v0, v13);
    *(__vector4 *)(r9) = v12;
    *(__vector4 *)(r11) = v0;
    goto L_825EC0DC;
L_825EBF88:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r11 = (unsigned int)((int)r31 * (272));
    v11 = v67;
    v13 = *(const __vector4 *)(r26);
    v12 = *(const __vector4 *)(r27);
    v10 = *(const __vector4 *)(r25);
    v11 = __vsel(v12, v13, v11);
    r11 = r11 + r10;
    r9 = 16;
    r11 = r11 + (96);
    r8 = 32;
    r7 = ((unsigned int)stack) + (364);
    r6 = 48;
    r5 = 80;
    v0 = *(const __vector4 *)(r11);
    r4 = ((unsigned int)stack) + (128);
    v13 = __vmsum4fp(v11, v0);
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v9 = __vmsum4fp(v11, v0);
    v0 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v8 = __lvlx((const void *)(r7), (int)(0));
    v7 = __vmsum4fp(v11, v0);
    v6 = *(const __vector4 *)(((const char *)(r11) + (48)));
    v0 = __vspltw(v8, 0x0);
    v8 = __vmsum4fp(v11, v6);
    v6 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    v6 = __vmsum4fp(v11, v6);
    v5 = *(const __vector4 *)(((const char *)(r11) + (80)));
    v11 = __vmsum4fp(v11, v5);
    v13 = __vcmpgtfp(v13, v0);
    v9 = __vcmpgtfp(v9, v0);
    v7 = __vcmpgtfp(v7, v0);
    v8 = __vcmpgtfp(v8, v0);
    v6 = __vcmpgtfp(v6, v0);
    v11 = __vcmpgtfp(v11, v0);
    v13 = __vor(v10, v13);
    v13 = __vor(v13, v9);
    v13 = __vor(v13, v7);
    v13 = __vor(v13, v8);
    v13 = __vor(v13, v6);
    v13 = __vor(v13, v11);
    *(__vector4 *)(r4) = v13;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (((r11) != (0))) goto L_825EC100;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r9 = (r9 & 0x00400000u);
    if (((r9) != (0))) goto L_825EC09C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r11 = (r11 & 0x00400000u);
    if (((r11) != (0))) goto L_825EC09C;
    if (((r24) == (0))) goto L_825EC09C;
    if (((r31) != (2))) goto L_825EC0F8;
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r29)));
    r11 = ((unsigned int)stack) + (144);
    v13 = __vsubfp(v13, v12);
    f0 = (double)(*(const float *)(((char *)(r30) + (60))));
    f0 = (double)(float)(f0 * f30);
    v13 = __vmsum3fp(v13, v13);
    *(__vector4 *)(r11) = v13;
    f13 = (double)(*(const float *)((stack + (144))));
    f13 = (double)(float)(f31 / f13);
    f13 = (double)(float)(f13 * f31);
    f13 = (double)(float)(f13 * f29);
    if (((f13) < (f0))) goto L_825EC100;
L_825EC09C:
    if (((r31) != (2))) goto L_825EC0F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (23748))));
    if (((r11) == (0))) goto L_825EC0F8;
    if (((r23) == (0))) goto L_825EC0EC;
    v13 = __vsubfp(v12, v0);
    r11 = ((unsigned int)stack) + (176);
    v0 = __vaddfp(v12, v0);
    r9 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (23752))));
    r5 = ((unsigned int)stack) + (160);
    r4 = ((unsigned int)stack) + (176);
    *(__vector4 *)(r11) = v13;
    *(__vector4 *)(r9) = v0;
L_825EC0DC:
    r3 = (unsigned int)fn_82621B28(r3, r4, r5);
    goto L_825EC0F0;
L_825EC0EC:
    r11 = 0;
L_825EC0F0:
    if (((r11) != (0))) goto L_825EC100;
L_825EC0F8:
    r11 = 1;
    goto L_825EC104;
L_825EC100:
    r11 = 0;
L_825EC104:
    r10 = r31 + (2);
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r28))) = (unsigned int)(r11);
L_825EC110:
    r31 = r31 + (1);
    if (((int)(r31) < (int)(4))) goto L_825EBE9C;
    f29 = (double)(*(const double *)((stack + (-112))));
    f30 = (double)(*(const double *)((stack + (-104))));
    f31 = (double)(*(const double *)((stack + (-96))));
    return;
}
