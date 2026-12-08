#include "xdk/vectorintrinsics.h"

extern int fn_82A1F160();
extern unsigned int fn_82FA5060();
extern int fn_82FEAD98();
extern int fn_82FEAE60();
extern int fn_82FF46D8();
extern void fn_82FF55A8();
extern int fn_82FF55E8();
extern void fn_82FF61E8();
extern int fn_82FF63D8();
extern int fn_82FFA070();
extern void fn_82FFDD28();
extern int fn_83013CB8();
extern int fn_83013D48();
extern int fn_83015220();
extern void fn_83015F68();
extern int fn_830163C0();
extern int fn_830173A0();
extern int fn_83018FD8();
extern void fn_8301A678();
extern int fn_8301A6B8();
extern int fn_8301B528();
extern int fn_8301B560();
extern unsigned int lbl_8217D040[];
extern unsigned int lbl_831BC768[];
extern unsigned int lbl_832642E0[];
extern unsigned int lbl_832642E8[];
extern unsigned int lbl_832642EC[];
extern unsigned int lbl_832642F0[];
extern unsigned int lbl_832642F4[];
extern unsigned int lbl_832642F8[];
extern unsigned int lbl_832642FC[];
extern unsigned int lbl_83264300[];
extern unsigned int lbl_83264304[];
extern unsigned int lbl_83264308[];
extern unsigned int lbl_8326430C[];
extern unsigned int lbl_83264368[];
extern float lbl_8326459C;

void fn_82FEA7C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    unsigned int ctr = 0;

    r27 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82A1F160(r3);
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r10 = 1000;
    r31 = (unsigned int)&lbl_832642E0;
    r11 = (unsigned int)&lbl_8326430C;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r7);
    f0 = (double)(*(const double *)((stack + (88))));
    r9 = (unsigned int)&lbl_8326459C;
    r28 = (unsigned int)&lbl_8326430C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832642E0)));
    f0 = ((double)(float)(f13));
    *(float *)((&lbl_8326459C)) = (float)(f0);
    r29 = (unsigned int)&lbl_831BC768;
    if (((r11) != (0))) goto L_82FEA858;
    r4 = 6476;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_831BC768)));
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    if (((r3) == (0))) goto L_82FEA844;
    r3 = (unsigned int)fn_82FEAE60(r3);
    if (((r3) != (0))) goto L_82FEA854;
    r3 = 52;
    goto L_82FEABD4;
L_82FEA844:
    r11 = 0;
    r3 = 52;
    goto L_82FEABD4;
L_82FEA854:
    fn_83015F68(r3);
L_82FEA858:
    r11 = (unsigned int)&lbl_83264368;
    r6 = 255;
    r3 = (unsigned int)&lbl_83264368;
    r5 = 333;
    r4 = 333;
    r3 = (unsigned int)fn_830163C0(r3, r4, r5);
    if (((r3) != (1))) goto L_82FEABD4;
    r31 = (unsigned int)&lbl_832642FC;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832642FC)));
    if (((r11) != (0))) goto L_82FEA8D0;
    r4 = 1852;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    if (((r3) == (0))) goto L_82FEA8B4;
    r3 = (unsigned int)fn_830173A0(r3, r4, r5);
    if (((r3) != (0))) goto L_82FEA8C4;
    r3 = 52;
    goto L_82FEABD4;
L_82FEA8B4:
    r11 = 0;
    r3 = 52;
    goto L_82FEABD4;
L_82FEA8C4:
    r3 = (unsigned int)fn_83018FD8(r3, r4, r5);
    if (((r3) != (1))) goto L_82FEABD4;
L_82FEA8D0:
    r31 = (unsigned int)&lbl_83264300;
    r30 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83264300)));
    if (((r11) != (0))) goto L_82FEA95C;
    r4 = 204;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    if (((r3) == (0))) goto L_82FEA998;
    r11 = (unsigned int)&lbl_8217D040;
    r10 = -1;
    r9 = (unsigned int)&lbl_8217D040;
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (132))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (136))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (140))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (144))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (156))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (160))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (164))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (168))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (172))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (176))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (180))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (184))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (188))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (192))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (196))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (200))) = (unsigned int)(r30);
    r3 = (unsigned int)fn_83015220(r3, r4, r5);
    if (((r3) != (1))) goto L_82FEABD4;
L_82FEA95C:
    r31 = (unsigned int)&lbl_832642F0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832642F0)));
    if (((r11) != (0))) goto L_82FEA9C4;
    r4 = 1228;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    if (((r3) == (0))) goto L_82FEA9A8;
    r3 = (unsigned int)fn_82FFA070(r3);
    if (((r3) != (0))) goto L_82FEA9B8;
    r3 = 52;
    goto L_82FEABD4;
L_82FEA998:
    r11 = 0;
    r3 = 52;
    goto L_82FEABD4;
L_82FEA9A8:
    r11 = r30;
    r3 = 52;
    goto L_82FEABD4;
L_82FEA9B8:
    fn_82FFDD28(r3);
    if (((r3) != (1))) goto L_82FEABD4;
L_82FEA9C4:
    r31 = (unsigned int)&lbl_83264304;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83264304)));
    if (((r11) != (0))) goto L_82FEAA1C;
    r4 = 168;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    if (((r3) == (0))) goto L_82FEAA00;
    r3 = (unsigned int)fn_82FEAD98(r3, r4, r5);
    if (((r3) != (0))) goto L_82FEAA10;
    r3 = 52;
    goto L_82FEABD4;
L_82FEAA00:
    r11 = r30;
    r3 = 52;
    goto L_82FEABD4;
L_82FEAA10:
    r3 = (unsigned int)fn_82FF46D8(r3, r4, r5);
    if (((r3) != (1))) goto L_82FEABD4;
L_82FEAA1C:
    r31 = (unsigned int)&lbl_83264308;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83264308)));
    if (((r11) != (0))) goto L_82FEAA74;
    r4 = 56;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    if (((r3) == (0))) goto L_82FEAA58;
    r3 = (unsigned int)fn_83013D48(r3, r4, r5);
    if (((r3) != (0))) goto L_82FEAA68;
    r3 = 52;
    goto L_82FEABD4;
L_82FEAA58:
    r11 = r30;
    r3 = 52;
    goto L_82FEABD4;
L_82FEAA68:
    r3 = (unsigned int)fn_83013CB8(r3);
    if (((r3) != (1))) goto L_82FEABD4;
L_82FEAA74:
    r31 = (unsigned int)&lbl_832642EC;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832642EC)));
    if (((r11) != (0))) goto L_82FEAACC;
    r4 = 816;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    if (((r3) == (0))) goto L_82FEAAB0;
    fn_8301A678(r3);
    if (((r3) != (0))) goto L_82FEAAC0;
    r3 = 52;
    goto L_82FEABD4;
L_82FEAAB0:
    r11 = r30;
    r3 = 52;
    goto L_82FEABD4;
L_82FEAAC0:
    r3 = (unsigned int)fn_8301A6B8(r3);
    if (((r3) != (1))) goto L_82FEABD4;
L_82FEAACC:
    r31 = (unsigned int)&lbl_832642F4;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832642F4)));
    if (((r11) != (0))) goto L_82FEAB28;
    r4 = 32;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    if (((r3) == (0))) goto L_82FEAB08;
    fn_82FF55A8(r3);
    if (((r3) != (0))) goto L_82FEAB18;
    r3 = 52;
    goto L_82FEABD4;
L_82FEAB08:
    r11 = r30;
    r3 = 52;
    goto L_82FEABD4;
L_82FEAB18:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r3 = (unsigned int)fn_82FF55E8(r3, r4);
    if (((r3) != (1))) goto L_82FEABD4;
L_82FEAB28:
    r31 = (unsigned int)&lbl_832642F8;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832642F8)));
    if (((r11) != (0))) goto L_82FEAB84;
    r4 = 20;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    if (((r3) == (0))) goto L_82FEAB64;
    r3 = (unsigned int)fn_8301B528(r3, r4, r5);
    if (((r3) != (0))) goto L_82FEAB74;
    r3 = 52;
    goto L_82FEABD4;
L_82FEAB64:
    r11 = r30;
    r3 = 52;
    goto L_82FEABD4;
L_82FEAB74:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r3 = (unsigned int)fn_8301B560(r3, r4);
    if (((r3) != (1))) goto L_82FEABD4;
L_82FEAB84:
    r31 = (unsigned int)&lbl_832642E8;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832642E8)));
    if (((r11) != (0))) goto L_82FEABD4;
    r4 = 132;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    if (((r3) == (0))) goto L_82FEABC0;
    r3 = (unsigned int)fn_82FF63D8(r3, r4, r5);
    if (((r3) != (0))) goto L_82FEABD0;
    r3 = 52;
    goto L_82FEABD4;
L_82FEABC0:
    r11 = r30;
    r3 = 52;
    goto L_82FEABD4;
L_82FEABD0:
    fn_82FF61E8(r3);
L_82FEABD4:
    if (((r27) == (0))) goto L_82FEABF8;
    r9 = 8;
    r10 = r27 + (-4);
    r11 = r28 + (-4);
    ctr = r9;
L_82FEABEC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_82FEABEC;
L_82FEABF8:
    return;
}
