#include "xdk/vectorintrinsics.h"

extern double fn_82EFE560();
extern double fn_82EFE610();
extern double lbl_82007310;
extern double lbl_82015610;
extern double lbl_8202DCE0;
extern double lbl_8202DCF0;
extern double lbl_820A6C58;
extern double lbl_820AA960;
extern double lbl_820FBB20;
extern double lbl_8215F6E0;
extern double lbl_8215F708;
extern double lbl_82160708;
extern double lbl_82160738;
extern double lbl_82160740;
extern double lbl_82160748;
extern double lbl_82160750;
extern unsigned int lbl_831A7B18[];

double fn_82EFE7C0(unsigned int r3, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r30, r31;
    double f0, f3, f6, f7, f8, f9, f10, f11, f12, f13;

    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (736))));
    if (0) goto L_82EFEB88;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (676))));
    f13 = (double)(*(const double *)(((char *)(r3) + (688))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1424))));
    r9 = r30;
    *(double *)(((char *)(r3) + (8040))) = (double)(f13);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    f12 = (double)(*(const double *)((stack + (80))));
    f0 = (double)(__int64)(f12);
    *(unsigned int *)(((char *)(r3) + (8028))) = (unsigned int)(r30);
    f11 = (f13 - f0);
    *(unsigned int *)(((char *)(r3) + (8032))) = (unsigned int)(r10);
    f10 = (f11 < 0.0 ? -f11 : f11);
    if (((f10) <= (f2))) goto L_82EFE824;
    *(double *)(((char *)(r3) + (688))) = (double)(f0);
L_82EFE824:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8016))));
    f3 = (double)(*(const double *)(((char *)(r3) + (688))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8000))));
    f1 = f3;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7952))));
    r7 = r11;
    r6 = r4 - r11;
    r5 = r31 - r11;
    f1 = fn_82EFE610(r3, f1, r4, r5, r6);
    f6 = f1;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7884))));
    f1 = f3;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7944))));
    f1 = fn_82EFE560(r3, f1, r4, r5);
    f0 = (f6 + f1);
    if (((f0) > (f13))) goto L_82EFE880;
    r11 = (unsigned int)&lbl_8202DCF0;
    f13 = (double)(*(const double *)((&lbl_8202DCF0)));
    if (((f0) >= (f13))) goto L_82EFE884;
L_82EFE880:
    f0 = f13;
L_82EFE884:
    r11 = r4;
    f12 = (f3 + f0);
    r10 = r31;
    *(double *)(((char *)(r3) + (688))) = (double)(f12);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (80))));
    f9 = (double)(__int64)(f0);
    f10 = (double)(__int64)(f13);
    f8 = (f12 + f11);
    r8 = (unsigned int)&lbl_8215F6E0;
    r7 = 0;
    r11 = r7;
    f13 = (double)(*(const double *)((&lbl_8215F6E0)));
    f7 = (f10 / f9);
    f6 = (double)(int)(f8);
    *(double *)((stack + (80))) = (double)(f6);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    f0 = (f2 - f7);
    if (((f0) >= (f13))) goto L_82EFE9F0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8024))));
    if (((r10) != (0))) goto L_82EFE9F0;
    r10 = (unsigned int)&lbl_820FBB20;
    f13 = (double)(*(const double *)((&lbl_820FBB20)));
    if (((f0) < (f13))) goto L_82EFE908;
    r11 = 11;
    goto L_82EFE9F4;
L_82EFE908:
    r10 = (unsigned int)&lbl_82160750;
    f13 = (double)(*(const double *)((&lbl_82160750)));
    if (((f0) < (f13))) goto L_82EFE920;
    r11 = 10;
    goto L_82EFE9F4;
L_82EFE920:
    r10 = (unsigned int)&lbl_82160748;
    f13 = (double)(*(const double *)((&lbl_82160748)));
    if (((f0) < (f13))) goto L_82EFE938;
    r11 = 9;
    goto L_82EFE9F4;
L_82EFE938:
    r10 = (unsigned int)&lbl_820A6C58;
    f13 = (double)(*(const double *)((&lbl_820A6C58)));
    if (((f0) < (f13))) goto L_82EFE950;
    r11 = 8;
    goto L_82EFE9F4;
L_82EFE950:
    r10 = (unsigned int)&lbl_82007310;
    f13 = (double)(*(const double *)((&lbl_82007310)));
    if (((f0) < (f13))) goto L_82EFE968;
    r11 = 7;
    goto L_82EFE9F4;
L_82EFE968:
    r10 = (unsigned int)&lbl_8215F708;
    f13 = (double)(*(const double *)((&lbl_8215F708)));
    if (((f0) < (f13))) goto L_82EFE980;
    r11 = 6;
    goto L_82EFE9F4;
L_82EFE980:
    if (((f0) < (f11))) goto L_82EFE990;
    r11 = 5;
    goto L_82EFE9F4;
L_82EFE990:
    r10 = (unsigned int)&lbl_820AA960;
    f13 = (double)(*(const double *)((&lbl_820AA960)));
    if (((f0) < (f13))) goto L_82EFE9A8;
    r11 = 4;
    goto L_82EFE9F4;
L_82EFE9A8:
    r10 = (unsigned int)&lbl_82160740;
    f13 = (double)(*(const double *)((&lbl_82160740)));
    if (((f0) < (f13))) goto L_82EFE9C0;
    r11 = 3;
    goto L_82EFE9F4;
L_82EFE9C0:
    r10 = (unsigned int)&lbl_82160708;
    f13 = (double)(*(const double *)((&lbl_82160708)));
    if (((f0) < (f13))) goto L_82EFE9D8;
    r11 = 2;
    goto L_82EFE9F4;
L_82EFE9D8:
    r10 = (unsigned int)&lbl_82015610;
    f13 = (double)(*(const double *)((&lbl_82015610)));
    if (((f0) < (f13))) goto L_82EFE9F4;
    r11 = 1;
    goto L_82EFE9F4;
L_82EFE9F0:
    r11 = 12;
L_82EFE9F4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    if (((r10) == (0))) goto L_82EFEA1C;
    r10 = (unsigned int)((int)r10 * (13));
    r11 = r10 + r11;
    r10 = (unsigned int)&lbl_831A7B18;
    r9 = r11 + (-13);
    r6 = (unsigned int)&lbl_831A7B18;
    r5 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r6))));
L_82EFEA1C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7912))));
    r11 = r10 + r11;
    if (((int)(r11) <= (int)(30))) goto L_82EFEA30;
    r11 = 30;
L_82EFEA30:
    r10 = (unsigned int)&lbl_82160738;
    *(unsigned int *)(((char *)(r3) + (7908))) = (unsigned int)(r11);
    f13 = (double)(*(const double *)((&lbl_82160738)));
    if (((f0) < (f13))) goto L_82EFEA50;
    if (((int)(r30) <= (int)(r11))) goto L_82EFEA50;
    r11 = r30;
L_82EFEA50:
    r10 = r8;
    if (((int)(r8) < (int)(r11))) goto L_82EFEA60;
    r10 = r11;
L_82EFEA60:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7932))));
    if (((int)(r9) <= (int)(r10))) goto L_82EFEA74;
    r11 = r9;
    goto L_82EFEA80;
L_82EFEA74:
    if (((int)(r8) >= (int)(r11))) goto L_82EFEA80;
    r11 = r8;
L_82EFEA80:
    if (((int)(r11) > (int)(8))) goto L_82EFEB04;
    if (((r11) == (r9))) goto L_82EFEB04;
    r10 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (80))));
    f13 = (double)(__int64)(f0);
    f10 = (f12 - f13);
    f9 = (f10 < 0.0 ? -f10 : f10);
    if (((f9) >= (f11))) goto L_82EFEB04;
    r11 = (unsigned int)&lbl_8202DCE0;
    f0 = (double)(*(const double *)((&lbl_8202DCE0)));
    f13 = (f12 + f0);
    f10 = (double)(int)(f13);
    *(double *)((stack + (80))) = (double)(f10);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((int)(r11) <= (int)(0))) goto L_82EFEB00;
    r10 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (80))));
    f10 = (double)(__int64)(f13);
    f9 = (f10 + f11);
    f8 = (f12 - f9);
    f7 = (f8 < 0.0 ? -f8 : f8);
    if (((f7) >= (f0))) goto L_82EFEB04;
    r10 = 1;
    *(unsigned int *)(((char *)(r3) + (1424))) = (unsigned int)(r10);
    goto L_82EFEB08;
L_82EFEB00:
    r11 = 1;
L_82EFEB04:
    *(unsigned int *)(((char *)(r3) + (1424))) = (unsigned int)(r7);
L_82EFEB08:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8024))));
    if (((r10) == (0))) goto L_82EFEB34;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7904))));
    r9 = 100;
    r8 = (unsigned int)((int)r10 * (14));
    r7 = (unsigned int)((int)r8 / (int)r9);
    r10 = (unsigned int)(22 - (int)r7);
    if (((int)(r11) > (int)(r10))) goto L_82EFEB34;
    r11 = r10;
L_82EFEB34:
    r10 = r30 + (2);
    if (((int)(r11) < (int)(r10))) goto L_82EFEB48;
    *(unsigned int *)(((char *)(r3) + (676))) = (unsigned int)(r10);
    goto L_82EFEB60;
L_82EFEB48:
    r10 = r30 + (-2);
    if (((int)(r11) > (int)(r10))) goto L_82EFEB5C;
    *(unsigned int *)(((char *)(r3) + (676))) = (unsigned int)(r10);
    goto L_82EFEB60;
L_82EFEB5C:
    *(unsigned int *)(((char *)(r3) + (676))) = (unsigned int)(r11);
L_82EFEB60:
    f0 = (double)(*(const double *)(((char *)(r3) + (8040))));
    if (((f12) >= (f0))) goto L_82EFEB80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8028))));
    *(double *)(((char *)(r3) + (688))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8032))));
    *(unsigned int *)(((char *)(r3) + (676))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (1424))) = (unsigned int)(r10);
L_82EFEB80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (676))));
    *(unsigned int *)(((char *)(r3) + (672))) = (unsigned int)(r11);
L_82EFEB88:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
