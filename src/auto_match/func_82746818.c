#include "xdk/vectorintrinsics.h"

extern int fn_82696958();
extern int fn_826972E0();
extern int fn_826C1BA0();
extern void fn_82743C08();
extern void fn_827451A8();
extern int fn_827459D8();
extern double lbl_82005710;
extern unsigned int lbl_8201169C[];
extern unsigned int lbl_820116A0[];
extern unsigned int lbl_82011754[];
extern unsigned int lbl_820129FC[];
extern unsigned int lbl_82012A08[];
extern unsigned int lbl_821ADAE0[];
extern unsigned int lbl_821ADAE8[];

unsigned int fn_82746818(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    r11 = (unsigned int)(*(const unsigned char *)((r7)));
    r31 = r4;
    r29 = r6;
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_82746840;
    r3 = 0;
    goto L_82746C14;
L_82746840:
    r9 = (unsigned int)(*(const unsigned int *)((r5)));
    r11 = (unsigned int)&lbl_821ADAE0;
    r10 = (unsigned int)&lbl_821ADAE0;
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = r8;
L_82746854:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r6 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r6;
    if (((r9) == (0))) goto L_82746878;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82746854;
L_82746878:
    if (((r9) != (0))) goto L_827468D4;
    r11 = (unsigned int)&lbl_82005710;
    r30 = r3 + (-16);
    r5 = ((unsigned int)stack) + (128);
    r3 = r30;
    r4 = r31;
    f0 = (double)(*(const double *)((&lbl_82005710)));
    *(double *)((stack + (128))) = (double)(f0);
    *(double *)((stack + (136))) = (double)(f0);
    *(double *)((stack + (144))) = (double)(f0);
    *(double *)((stack + (152))) = (double)(f0);
    r3 = (unsigned int)fn_827459D8(r3, r4, r5);
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    *(double *)((stack + (128))) = (double)(f1);
L_827468BC:
    r5 = ((unsigned int)stack) + (128);
    r4 = r31;
    r3 = r30;
    fn_827451A8(r3, r4, r5);
    r3 = 1;
    goto L_82746C14;
L_827468D4:
    r10 = (unsigned int)&lbl_8201169C;
    r11 = r8;
    r10 = (unsigned int)&lbl_8201169C;
L_827468E0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r6 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r6;
    if (((r9) == (0))) goto L_82746904;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_827468E0;
L_82746904:
    if (((r9) != (0))) goto L_8274694C;
    r11 = (unsigned int)&lbl_82005710;
    r30 = r3 + (-16);
    r5 = ((unsigned int)stack) + (128);
    r3 = r30;
    r4 = r31;
    f0 = (double)(*(const double *)((&lbl_82005710)));
    *(double *)((stack + (128))) = (double)(f0);
    *(double *)((stack + (136))) = (double)(f0);
    *(double *)((stack + (144))) = (double)(f0);
    *(double *)((stack + (152))) = (double)(f0);
    r3 = (unsigned int)fn_827459D8(r3, r4, r5);
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    *(double *)((stack + (136))) = (double)(f1);
    goto L_827468BC;
L_8274694C:
    r10 = (unsigned int)&lbl_821ADAE8;
    r11 = r8;
    r10 = (unsigned int)&lbl_821ADAE8;
L_82746958:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r6 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r6;
    if (((r9) == (0))) goto L_8274697C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82746958;
L_8274697C:
    if (((r9) != (0))) goto L_827469C4;
    r11 = (unsigned int)&lbl_82005710;
    r30 = r3 + (-16);
    r5 = ((unsigned int)stack) + (128);
    r3 = r30;
    r4 = r31;
    f0 = (double)(*(const double *)((&lbl_82005710)));
    *(double *)((stack + (128))) = (double)(f0);
    *(double *)((stack + (136))) = (double)(f0);
    *(double *)((stack + (144))) = (double)(f0);
    *(double *)((stack + (152))) = (double)(f0);
    r3 = (unsigned int)fn_827459D8(r3, r4, r5);
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    *(double *)((stack + (144))) = (double)(f1);
    goto L_827468BC;
L_827469C4:
    r10 = (unsigned int)&lbl_820116A0;
    r11 = r8;
    r10 = (unsigned int)&lbl_820116A0;
L_827469D0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r6 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r6;
    if (((r9) == (0))) goto L_827469F4;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_827469D0;
L_827469F4:
    if (((r9) != (0))) goto L_82746A3C;
    r11 = (unsigned int)&lbl_82005710;
    r30 = r3 + (-16);
    r5 = ((unsigned int)stack) + (128);
    r3 = r30;
    r4 = r31;
    f0 = (double)(*(const double *)((&lbl_82005710)));
    *(double *)((stack + (128))) = (double)(f0);
    *(double *)((stack + (136))) = (double)(f0);
    *(double *)((stack + (144))) = (double)(f0);
    *(double *)((stack + (152))) = (double)(f0);
    r3 = (unsigned int)fn_827459D8(r3, r4, r5);
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    *(double *)((stack + (152))) = (double)(f1);
    goto L_827468BC;
L_82746A3C:
    r10 = (unsigned int)&lbl_82012A08;
    r11 = r8;
    r10 = (unsigned int)&lbl_82012A08;
L_82746A48:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r6 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r6;
    if (((r9) == (0))) goto L_82746A6C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82746A48;
L_82746A6C:
    if (((r9) != (0))) goto L_82746AD4;
    r11 = (unsigned int)&lbl_82005710;
    r30 = r3 + (-16);
    r5 = ((unsigned int)stack) + (128);
    r4 = r31;
    r3 = r30;
    f0 = (double)(*(const double *)((&lbl_82005710)));
    *(double *)((stack + (128))) = (double)(f0);
    *(double *)((stack + (136))) = (double)(f0);
    *(double *)((stack + (144))) = (double)(f0);
    *(double *)((stack + (152))) = (double)(f0);
    r3 = (unsigned int)fn_827459D8(r3, r4, r5);
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_827468BC;
    r5 = ((unsigned int)stack) + (80);
    r3 = r31;
    fn_82743C08(r3, r4, r5);
    f0 = (double)(*(const double *)((stack + (80))));
    f13 = (double)(*(const double *)((stack + (88))));
    *(double *)((stack + (128))) = (double)(f0);
    *(double *)((stack + (136))) = (double)(f13);
    goto L_827468BC;
L_82746AD4:
    r10 = (unsigned int)&lbl_820129FC;
    r11 = r8;
    r10 = (unsigned int)&lbl_820129FC;
L_82746AE0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r6 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r6;
    if (((r9) == (0))) goto L_82746B04;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82746AE0;
L_82746B04:
    if (((r9) != (0))) goto L_82746B6C;
    r11 = (unsigned int)&lbl_82005710;
    r30 = r3 + (-16);
    r5 = ((unsigned int)stack) + (128);
    r4 = r31;
    r3 = r30;
    f0 = (double)(*(const double *)((&lbl_82005710)));
    *(double *)((stack + (128))) = (double)(f0);
    *(double *)((stack + (136))) = (double)(f0);
    *(double *)((stack + (144))) = (double)(f0);
    *(double *)((stack + (152))) = (double)(f0);
    r3 = (unsigned int)fn_827459D8(r3, r4, r5);
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_827468BC;
    r5 = ((unsigned int)stack) + (96);
    r3 = r31;
    fn_82743C08(r3, r4, r5);
    f0 = (double)(*(const double *)((stack + (96))));
    f13 = (double)(*(const double *)((stack + (104))));
L_82746B60:
    *(double *)((stack + (144))) = (double)(f0);
    *(double *)((stack + (152))) = (double)(f13);
    goto L_827468BC;
L_82746B6C:
    r10 = (unsigned int)&lbl_82011754;
    r11 = r8;
    r10 = (unsigned int)&lbl_82011754;
L_82746B78:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_82746B9C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82746B78;
L_82746B9C:
    r4 = r31;
    if (((r9) != (0))) goto L_82746C0C;
    r11 = (unsigned int)&lbl_82005710;
    r30 = r3 + (-16);
    r5 = ((unsigned int)stack) + (128);
    r3 = r30;
    f0 = (double)(*(const double *)((&lbl_82005710)));
    *(double *)((stack + (128))) = (double)(f0);
    *(double *)((stack + (136))) = (double)(f0);
    *(double *)((stack + (144))) = (double)(f0);
    *(double *)((stack + (152))) = (double)(f0);
    r3 = (unsigned int)fn_827459D8(r3, r4, r5);
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_827468BC;
    r5 = ((unsigned int)stack) + (112);
    r3 = r31;
    fn_82743C08(r3, r4, r5);
    f0 = (double)(*(const double *)((stack + (128))));
    f13 = (double)(*(const double *)((stack + (136))));
    f12 = (double)(*(const double *)((stack + (112))));
    f11 = (double)(*(const double *)((stack + (120))));
    f0 = (f12 + f0);
    f13 = (f13 + f11);
    goto L_82746B60;
L_82746C0C:
    r6 = r29;
    r3 = (unsigned int)fn_826C1BA0(r3, r4, r5);
L_82746C14:
    return r3;
}
