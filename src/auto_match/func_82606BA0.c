#include "xdk/vectorintrinsics.h"

extern void fn_8240DE10();
extern void fn_8240DEC0();
extern void fn_82563800();
extern double fn_82D80A40();
extern void fn_82D89BD8();
extern void fn_82D93168();
extern unsigned int lbl_83297060[];
extern unsigned int lbl_83297070[];
extern unsigned int lbl_83297080[];

__vector4 fn_82606BA0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v30, v31;
    unsigned int ctr = 0;

    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r28 = r3;
    if (((r11) == (0))) goto L_82606E1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    if (((r11) == (0))) goto L_82606E1C;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    f31 = (double)(*(const float *)(((char *)(r4) + (8))));
    *(float *)((stack + (80))) = (float)(f31);
    r27 = r29 + (224);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    f1 = fn_82D80A40(r3);
    r3 = r27;
    r5 = ((unsigned int)stack) + (192);
    fn_82D93168(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r9 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (192);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    r6 = r11 + (16);
    f1 = f31;
    r4 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = 0;
L_82606C28:
    if (((r26) < (1))) goto L_82606C60;
    if (((r26) == (1))) goto L_82606C54;
    if (((r26) < (3))) goto L_82606C48;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    goto L_82606C68;
L_82606C48:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    goto L_82606C68;
L_82606C54:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    goto L_82606C68;
L_82606C60:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (108))));
L_82606C68:
    if (((int)(r11) <= (int)(0))) goto L_82606CF8;
    r31 = r10 + (8);
    r30 = r11;
L_82606C78:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r29;
    r11 = (r11 & 0x00000002u);
    if (((r11) == (0))) goto L_82606C94;
    r4 = r31 + (24);
    fn_8240DE10(r3, r4);
    goto L_82606CEC;
L_82606C94:
    r11 = ((unsigned int)stack) + (80);
    r10 = 24;
    r9 = ((unsigned int)stack) + (176);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v13 = *(const __vector4 *)(((const char *)(r31) + (24)));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmulfp(v13, v0);
    *(__vector4 *)(r9) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82606CCC;
    r4 = ((unsigned int)stack) + (176);
    fn_82563800(r3, r4);
    goto L_82606CEC;
L_82606CCC:
    fn_82D89BD8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r5 = r31 + (8);
    r4 = ((unsigned int)stack) + (176);
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82606CEC:
    r30 = r30 + (-1);
    r31 = r31 + (48);
    if (((r30) != (0))) goto L_82606C78;
L_82606CF8:
    r26 = r26 + (1);
    if (((int)(r26) < (int)(4))) goto L_82606C28;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    if (((r11) == (0))) goto L_82606E00;
    r11 = (unsigned int)&lbl_83297070;
    r10 = ((unsigned int)stack) + (192);
    r11 = (unsigned int)&lbl_83297070;
    r9 = (unsigned int)&lbl_83297060;
    r8 = (unsigned int)&lbl_83297080;
    r9 = (unsigned int)&lbl_83297060;
    v10 = *(const __vector4 *)(r10);
    r10 = (unsigned int)&lbl_83297080;
    v0 = *(const __vector4 *)(r11);
    r11 = ((unsigned int)stack) + (208);
    r8 = ((unsigned int)stack) + (224);
    v11 = __vspltw(v0, 0x0);
    r7 = 448;
    v13 = *(const __vector4 *)(r9);
    v3 = __vspltw(v0, 0x1);
    v12 = *(const __vector4 *)(r10);
    v6 = __vspltw(v0, 0x2);
    v0 = __vspltw(v13, 0x0);
    v9 = *(const __vector4 *)(r11);
    v4 = __vmulfp(v10, v11);
    v31 = __vspltw(v12, 0x0);
    v1 = __vspltw(v13, 0x1);
    v8 = *(const __vector4 *)(r8);
    v5 = __vspltw(v12, 0x1);
    v11 = *(const __vector4 *)(((const char *)(r29) + (448)));
    v2 = __vmulfp(v10, v0);
    v7 = __vspltw(v13, 0x2);
    v31 = __vmulfp(v10, v31);
    v13 = __vspltw(v12, 0x2);
    r10 = ((unsigned int)stack) + (160);
    r7 = ((unsigned int)stack) + (160);
    r11 = ((unsigned int)stack) + (148);
    r9 = ((unsigned int)stack) + (144);
    r8 = ((unsigned int)stack) + (152);
    *(__vector4 *)(r10) = v11;
    r4 = ((unsigned int)stack) + (160);
    r3 = r29;
    v10 = __vmaddfp(v9, v3, v4);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v3 = __vspltw(v0, 0x0);
    v0 = __lvlx((const void *)(r9), (int)(0));
    v4 = __vmaddfp(v9, v1, v2);
    v30 = __lvlx((const void *)(r8), (int)(0));
    v5 = __vmaddfp(v9, v5, v31);
    v12 = __vspltw(v0, 0x0);
    v0 = __vspltw(v30, 0x0);
    v9 = __vmaddfp(v8, v6, v10);
    v10 = __vmaddfp(v8, v7, v4);
    v13 = __vmaddfp(v8, v13, v5);
    v8 = __vmsum3fp(v9, v11);
    v7 = __vmsum3fp(v10, v11);
    v11 = __vmsum3fp(v13, v11);
    v9 = __vmulfp(v9, v8);
    v10 = __vmulfp(v10, v7);
    v13 = __vmulfp(v13, v11);
    v11 = __vmulfp(v9, v3);
    v12 = __vmaddfp(v10, v12, v11);
    v0 = __vmaddfp(v13, v0, v12);
    *(__vector4 *)(r7) = v0;
    fn_8240DEC0(r3, r4);
L_82606E00:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r4 = r29;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82606E1C:
    f31 = (double)(*(const double *)((stack + (-64))));
    return v1;
}
