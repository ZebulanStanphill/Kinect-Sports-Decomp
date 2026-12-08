#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern int fn_8267B890();
extern void fn_8267C498();
extern int fn_82681B80();
extern void fn_82681E98();
extern unsigned int fn_82693A98();
extern void fn_826944C8();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696D38();
extern int fn_826972E0();
extern int fn_8269F500();
extern int fn_826BD6B0();
extern int fn_82724A80();
extern int fn_8272AAE8();
extern void fn_8272B1F8();
extern void fn_82760448();
extern void fn_82761DE8();
extern int fn_82765CA0();
extern int fn_82765D90();
extern void fn_8279C508();
extern double lbl_82005728;
extern unsigned int lbl_8200EAE8[];
extern unsigned int lbl_8200EAF0[];

void fn_8272B2E8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack[304];
    unsigned int r7, r9, r10, r11, r12, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f7, f8, f9, f10, f11, f12, f13, f26, f27, f28, f29, f30, f31;
    unsigned int ctr;

    r12 = ((unsigned int)stack) + (-80);
    r28 = r3;
    r31 = r4;
    r23 = r5;
    if (((r6) == (0))) goto L_8272B984;
    r11 = (unsigned int)(*(const unsigned char *)((r6)));
    if (((r11) != (6))) goto L_8272B984;
    r3 = r6;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (24))));
    r3 = (unsigned int)fn_82696958(r3, r4);
    r25 = 0;
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (160))));
    *(unsigned char *)((stack + (96))) = (unsigned char)(r25);
    r3 = (unsigned int)fn_8272AAE8(r3, r4);
    r24 = r3;
    if (((r24) == (0))) goto L_8272B97C;
    *(unsigned int *)((stack + (168))) = (unsigned int)(r25);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r29 = r30 + (16);
    r6 = ((unsigned int)stack) + (96);
    r4 = r11 + (120);
    r3 = r29;
    r3 = (unsigned int)fn_82681B80(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8272B910;
    r7 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = -1;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82693A98(r3);
    r30 = r3;
    if (((r3) < (19))) goto L_8272B3A0;
    r30 = 19;
L_8272B3A0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = r30 + (1);
    r3 = ((unsigned int)stack) + (128);
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_826BD6B0(r3, r4, r5);
    r11 = (r30 & 0xFFu);
    *(unsigned char *)((stack + (172))) = (unsigned char)(r11);
    if (((r11) <= (15))) goto L_8272B440;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (128))));
    if (((r3) != (0))) goto L_8272B3D8;
    r3 = r28;
    r3 = (unsigned int)fn_8269F500(r3);
L_8272B3D8:
    if (((r3) == (0))) goto L_8272B3E8;
    r11 = r3 + (8);
    goto L_8272B404;
L_8272B3E8:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r11 = r11 + (8);
L_8272B404:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = r23;
    r3 = r28 + (12);
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_82681E98(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8272B96C;
    fn_826944C8(r3);
    goto L_8272B96C;
L_8272B440:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8272B45C;
    fn_826944C8(r3);
L_8272B45C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r4 = r11 + (120);
    r6 = ((unsigned int)stack) + (96);
    r3 = r29;
    f26 = f31;
    r27 = r25;
    r3 = (unsigned int)fn_82681B80(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8272B5F8;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r30 = r3;
    if (((r30) == (0))) goto L_8272B5F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r3 = r30 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (26))) goto L_8272B5F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r5 = 0;
    r4 = 124;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (648))));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8272B4F4;
    r4 = 8184;
    r3 = (unsigned int)fn_82765CA0(r3, r4, r5);
    r26 = r3;
    goto L_8272B4F8;
L_8272B4F4:
    r26 = r25;
L_8272B4F8:
    r5 = 1;
    r4 = r30;
    r3 = r26;
    r3 = (unsigned int)fn_82765D90(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r3 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 * (20));
    r11 = r11;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    f0 = (double)(__int64)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    f30 = ((double)(float)(f0));
    r10 = r9 - r10;
    r11 = (unsigned int)((int)r10 * (20));
    f29 = f30;
    r11 = r11;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (88))));
    f13 = (double)(__int64)(f13);
    f27 = ((double)(float)(f13));
    f28 = f27;
    if (((f27) == (f31))) goto L_8272B580;
    if (((f30) != (f31))) goto L_8272B5F0;
L_8272B580:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (128))));
    if (((r3) != (0))) goto L_8272B594;
    r3 = r28;
    r3 = (unsigned int)fn_8269F500(r3);
L_8272B594:
    if (((r3) == (0))) goto L_8272B5A4;
    r11 = r3 + (8);
    goto L_8272B5C0;
L_8272B5A4:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r11 = r11 + (8);
L_8272B5C0:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = r23;
    r3 = r28 + (12);
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_82681E98(r3, r4);
    if (((r26) == (0))) goto L_8272B96C;
L_8272B5E4:
    r3 = r26;
    fn_82761DE8(r3);
    goto L_8272B96C;
L_8272B5F0:
    if (((r26) != (0))) goto L_8272B644;
L_8272B5F8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (128))));
    if (((r3) != (0))) goto L_8272B60C;
    r3 = r28;
    r3 = (unsigned int)fn_8269F500(r3);
L_8272B60C:
    if (((r3) == (0))) goto L_8272B61C;
    r11 = r3 + (8);
    goto L_8272B638;
L_8272B61C:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r11 = r11 + (8);
L_8272B638:
    goto L_8272B958;
L_8272B644:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)&lbl_8200EAF0;
    r6 = ((unsigned int)stack) + (96);
    r4 = r11 + (120);
    r5 = (unsigned int)&lbl_8200EAF0;
    r3 = r29;
    r3 = (unsigned int)fn_82681B80(r3, r4, r5, r6);
    r11 = (unsigned int)&lbl_82005728;
    r10 = (r3 & 0xFFu);
    f31 = (double)(*(const double *)((&lbl_82005728)));
    if (((r10) == (0))) goto L_8272B684;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    f0 = (f1 * f31);
    f28 = ((double)(float)(f0));
L_8272B684:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)&lbl_8200EAE8;
    r6 = ((unsigned int)stack) + (96);
    r4 = r11 + (120);
    r5 = (unsigned int)&lbl_8200EAE8;
    r3 = r29;
    r3 = (unsigned int)fn_82681B80(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8272B6BC;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    f0 = (f1 * f31);
    f29 = ((double)(float)(f0));
L_8272B6BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = ((unsigned int)stack) + (96);
    r4 = r11 + (120);
    r3 = r29;
    r3 = (unsigned int)fn_82681B80(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8272B6F4;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    f0 = (f1 * f31);
    f26 = ((double)(float)(f0));
L_8272B6F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = ((unsigned int)stack) + (96);
    r4 = r11 + (120);
    r3 = r29;
    r3 = (unsigned int)fn_82681B80(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8272B730;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    f0 = (f1 * f31);
    f31 = ((double)(float)(f0));
    goto L_8272B73C;
L_8272B730:
    f31 = (double)(float)(f30 - f0);
L_8272B73C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = ((unsigned int)stack) + (96);
    r4 = r11 + (120);
    r3 = r29;
    r3 = (unsigned int)fn_82681B80(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8272B798;
    r7 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = -1;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    r27 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8272B798;
    fn_826944C8(r3);
L_8272B798:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r5 = 0;
    r4 = 56;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (648))));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8272B7C4;
    r3 = (unsigned int)fn_82724A80(r3, r4, r5);
    r31 = r3;
    goto L_8272B7C8;
L_8272B7C4:
    r31 = r25;
L_8272B7C8:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    if (((r3) == (0))) goto L_8272B7D8;
    fn_8267C498(r3);
L_8272B7D8:
    *(unsigned int *)((stack + (168))) = (unsigned int)(r31);
    r3 = r26;
    fn_82760448(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r3) == (0))) goto L_8272B7F4;
    fn_82761DE8(r3);
L_8272B7F4:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r26);
    r11 = 16;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    f0 = (double)(int)(f26);
    r11 = 20;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    f0 = (double)(int)(f31);
    r11 = 24;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    f0 = (double)(int)(f28);
    r11 = 28;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    f0 = (double)(int)(f29);
    if (((r27) == (0))) goto L_8272B850;
    r4 = r27;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    r3 = r28;
    fn_8272B1F8(r3, r4, r5);
L_8272B850:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    f0 = (double)(float)(f28 / f27);
    f13 = (double)(float)(f29 / f30);
    r4 = ((unsigned int)stack) + (128);
    r11 = r10 + (32);
    r3 = r24;
    f12 = (double)(*(const float *)(((char *)(r10) + (40))));
    f11 = (double)(*(const float *)(((char *)(r10) + (52))));
    f12 = (double)(float)(f12 - f26);
    f11 = (double)(float)(f11 - f31);
    *(float *)(((char *)(r10) + (40))) = (float)(f12);
    *(float *)(((char *)(r10) + (52))) = (float)(f11);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    f12 = (double)(*(const float *)(((char *)(r10) + (32))));
    r11 = r10 + (32);
    f9 = (double)(*(const float *)(((char *)(r10) + (36))));
    f12 = (double)(float)(f12 * f0);
    f11 = (double)(*(const float *)(((char *)(r10) + (48))));
    f7 = (double)(*(const float *)(((char *)(r10) + (44))));
    f10 = (double)(*(const float *)(((char *)(r10) + (52))));
    f8 = (double)(*(const float *)(((char *)(r10) + (40))));
    f8 = (double)(float)(f0 * f8);
    f0 = (double)(float)(f0 * f9);
    *(float *)(((char *)(r10) + (36))) = (float)(f0);
    f7 = (double)(float)(f13 * f7);
    *(float *)(((char *)(r10) + (32))) = (float)(f12);
    f0 = (double)(float)(f13 * f11);
    *(float *)(((char *)(r10) + (40))) = (float)(f8);
    f13 = (double)(float)(f13 * f10);
    *(float *)(((char *)(r10) + (44))) = (float)(f7);
    *(float *)(((char *)(r10) + (48))) = (float)(f0);
    *(float *)(((char *)(r10) + (52))) = (float)(f13);
    fn_8279C508(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (160))));
    r3 = r28;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (319))));
    r10 = r10 | 0x2u;
    *(unsigned char *)(((char *)(r11) + (319))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_8272B5E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2816))));
    r11 = r11 | 0x400u;
    *(unsigned int *)(((char *)(r3) + (2816))) = (unsigned int)(r11);
    goto L_8272B5E4;
L_8272B910:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (128))));
    if (((r3) != (0))) goto L_8272B924;
    r3 = r28;
    r3 = (unsigned int)fn_8269F500(r3);
L_8272B924:
    if (((r3) == (0))) goto L_8272B934;
    r11 = r3 + (8);
    goto L_8272B950;
L_8272B934:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r11 = r11 + (8);
L_8272B950:
L_8272B958:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = r23;
    r3 = r28 + (12);
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_82681E98(r3, r4);
L_8272B96C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    if (((r3) == (0))) goto L_8272B97C;
    fn_8267C498(r3);
L_8272B97C:
    r3 = ((unsigned int)stack) + (96);
    fn_82696330(r3);
L_8272B984:
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restfpr_26(r3, r4, r5);
    return;
}
