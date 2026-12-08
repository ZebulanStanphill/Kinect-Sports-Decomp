#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern int fn_826824B0();
extern int fn_82695468();
extern void fn_826954C0();
extern int fn_826957D0();
extern void fn_82696330();
extern int fn_82696958();
extern void fn_82696BC8();
extern int fn_826972E0();
extern double fn_826BC950();
extern void fn_82745028();
extern void fn_82745128();
extern void fn_827451A8();
extern int fn_827459D8();
extern int fn_82746C20();
extern double lbl_82005710;
extern unsigned int lbl_831F1308[];

double fn_82747690(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-64))) = (double)(f29);
    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r4 = 17;
    r31 = r3;
    r3 = (unsigned int)fn_82695468(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_827476D8;
    r6 = 0;
    r5 = 0;
    r3 = r31;
    fn_826954C0(r3, r4);
    goto L_82747970;
L_827476D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r29 = r11 + (-16);
    if (((r11) != (0))) goto L_827476EC;
    r29 = 0;
L_827476EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r5 = 0;
    r4 = 48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (648))));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8274771C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_82746C20(r3, r4);
    r28 = r3;
    goto L_82747720;
L_8274771C:
    r28 = 0;
L_82747720:
    r4 = r28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    fn_82696BC8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((int)(r11) <= (int)(0))) goto L_82747948;
    f1 = fn_826BC950();
    f31 = f1;
    f1 = fn_826BC950();
    f30 = f1;
    f1 = fn_826BC950();
    f29 = f1;
    f1 = fn_826BC950();
    r4 = 0;
    r3 = r31;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    *(double *)((stack + (96))) = (double)(f1);
    *(double *)((stack + (104))) = (double)(f29);
    *(double *)((stack + (112))) = (double)(f30);
    *(double *)((stack + (120))) = (double)(f31);
    r3 = (unsigned int)fn_826957D0(r3, r4, r5);
    r4 = r30;
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r30 = r3;
    if (((r30) == (0))) goto L_82747934;
    r9 = (unsigned int)&lbl_82005710;
    r10 = 4;
    r11 = ((unsigned int)stack) + (144);
    f0 = (double)(*(const double *)((&lbl_82005710)));
    *(double *)((stack + (128))) = (double)(f0);
    ctr = r10;
    *(double *)((stack + (136))) = (double)(f0);
    *(double *)((stack + (144))) = (double)(f0);
    *(double *)((stack + (152))) = (double)(f0);
L_827477A8:
    r10 = 0;
    *(unsigned char *)(((char *)(r11) + (16))) = (unsigned char)(r10);
    r11 = (unsigned int)(((char *)(r11) + (16)));
    if (--ctr != 0) goto L_827477A8;
    r5 = ((unsigned int)stack) + (128);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r29;
    r3 = (unsigned int)fn_827459D8(r3, r4, r5);
    r5 = ((unsigned int)stack) + (160);
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    fn_82745028(r3, r4, r5);
    r3 = ((unsigned int)stack) + (208);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    r3 = ((unsigned int)stack) + (192);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f30 = f1;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    r3 = ((unsigned int)stack) + (176);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f29 = f1;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    r3 = ((unsigned int)stack) + (160);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f31 = f1;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    f13 = (double)(*(const double *)((stack + (128))));
    f12 = (f31 + f30);
    f0 = (f29 + f1);
    if (((f13) <= (f1))) goto L_8274782C;
    *(double *)((stack + (96))) = (double)(f1);
    goto L_82747830;
L_8274782C:
    *(double *)((stack + (96))) = (double)(f13);
L_82747830:
    f13 = (double)(*(const double *)((stack + (144))));
    if (((f13) <= (f0))) goto L_82747844;
    *(double *)((stack + (112))) = (double)(f13);
    goto L_82747848;
L_82747844:
    *(double *)((stack + (112))) = (double)(f0);
L_82747848:
    f0 = (double)(*(const double *)((stack + (136))));
    if (((f0) <= (f31))) goto L_8274785C;
    *(double *)((stack + (104))) = (double)(f31);
    goto L_82747860;
L_8274785C:
    *(double *)((stack + (104))) = (double)(f0);
L_82747860:
    f0 = (double)(*(const double *)((stack + (152))));
    if (((f0) <= (f12))) goto L_82747874;
    *(double *)((stack + (120))) = (double)(f0);
    goto L_82747878;
L_82747874:
    *(double *)((stack + (120))) = (double)(f12);
L_82747878:
    r3 = ((unsigned int)stack) + (160);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    r12 = 2047;
    r10 = 2047;
    *(double *)((stack + (80))) = (double)(f1);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r10 = (r11 & r12);
    if (((f0) != (f12))) goto L_827478B8;
    r11 = 1;
    if (((f0) != (f12))) goto L_827478BC;
L_827478B8:
    r11 = 0;
L_827478BC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_827478CC;
    f1 = fn_826BC950();
    *(double *)((stack + (96))) = (double)(f1);
L_827478CC:
    r3 = ((unsigned int)stack) + (176);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    r12 = 2047;
    *(double *)((stack + (80))) = (double)(f1);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r10 = (r11 & r12);
    if (((f0) != (f12))) goto L_82747904;
    r11 = 1;
    if (((f0) != (f12))) goto L_82747908;
L_82747904:
    r11 = 0;
L_82747908:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82747918;
    f1 = fn_826BC950();
    *(double *)((stack + (104))) = (double)(f1);
L_82747918:
    r30 = ((unsigned int)stack) + (224);
    r29 = 3;
L_82747920:
    r30 = r30 + (-16);
    r3 = r30;
    fn_82696330(r3);
    r29 = r29 + (-1);
    if (((int)(r29) >= (int)(0))) goto L_82747920;
L_82747934:
    r5 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r28;
    fn_827451A8(r3, r4, r5);
    goto L_82747960;
L_82747948:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)&lbl_831F1308;
    r3 = r28;
    r5 = (unsigned int)&lbl_831F1308;
    r4 = r11 + (120);
    fn_82745128(r3, r4, r5);
L_82747960:
    if (((r28) == (0))) goto L_82747970;
    r3 = r28;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_82747970:
    f29 = (double)(*(const double *)((stack + (-64))));
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return f1;
}
