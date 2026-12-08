#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern int fn_82EFE498();
extern double fn_82EFE560();
extern double fn_82EFE610();
extern double lbl_82005710;
extern double lbl_82007310;
extern double lbl_820116D8;
extern double lbl_82015408;
extern double lbl_82015610;
extern double lbl_8202DCE0;
extern double lbl_8202DCF0;
extern double lbl_820380A0;
extern double lbl_820A6C58;
extern double lbl_820AA960;
extern double lbl_820FBB20;
extern double lbl_8215F6E0;
extern double lbl_8215F708;
extern double lbl_8215F740;
extern double lbl_82160708;
extern double lbl_82160738;
extern double lbl_82160740;
extern double lbl_82160748;
extern double lbl_82160750;
extern double lbl_82160758;
extern double lbl_82160760;
extern double lbl_82160768;
extern unsigned int lbl_831A7B18[];

double fn_82EFEBA0(unsigned int r3, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r12, r26, r27, r28, r29, r30, r31;
    double f0, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f27, f28, f29, f30, f31;

    r12 = ((unsigned int)stack) + (-56);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (856))));
    r31 = r3;
    r26 = 0;
    if (((r11) < (1))) goto L_82EFEBD4;
    r27 = 1;
    if (((r11) <= (4))) goto L_82EFEBD8;
L_82EFEBD4:
    r27 = r26;
L_82EFEBD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30404))));
    if (((r11) == (0))) goto L_82EFEC08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30304))));
    if (((r11) == (0))) goto L_82EFEC08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7600))));
    if (((r11) != (2))) goto L_82EFEC08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (672))));
    *(unsigned int *)(((char *)(r31) + (30404))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (676))) = (unsigned int)(r11);
L_82EFEC08:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (676))));
    r11 = (unsigned int)&lbl_82015610;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1424))));
    r8 = (unsigned int)&lbl_820AA960;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30304))));
    f13 = (double)(*(const double *)(((char *)(r31) + (688))));
    *(double *)(((char *)(r31) + (8040))) = (double)(f13);
    f28 = (double)(*(const double *)((&lbl_82015610)));
    *(unsigned int *)(((char *)(r31) + (8028))) = (unsigned int)(r10);
    f27 = (double)(*(const double *)((&lbl_820AA960)));
    *(unsigned int *)(((char *)(r31) + (8032))) = (unsigned int)(r9);
    if (((r28) == (0))) goto L_82EFECAC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7600))));
    if (((r11) != (2))) goto L_82EFECAC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30328))));
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (736))));
    r8 = r9;
    if (((r11) != (2))) goto L_82EFEC78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8000))));
    r8 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (80))));
    f12 = (double)(__int64)(f0);
    f11 = (f12 * f27);
    goto L_82EFECA0;
L_82EFEC78:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30332))));
    r8 = r9;
    if (((r11) != (2))) goto L_82EFECAC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8000))));
    r8 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (80))));
    f12 = (double)(__int64)(f0);
    f11 = (f12 * f28);
L_82EFECA0:
    r9 = 8016;
    f10 = (double)(int)(f11);
L_82EFECAC:
    r11 = r10;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8016))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7952))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = (double)(__int64)(f0);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8000))));
    f13 = (f13 - f0);
    r30 = r9 - r4;
    r29 = r8 - r4;
    f12 = (f13 < 0.0 ? -f13 : f13);
    if (((f12) <= (f2))) goto L_82EFECEC;
    *(double *)(((char *)(r31) + (688))) = (double)(f0);
L_82EFECEC:
    r11 = (unsigned int)&lbl_820A6C58;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20256))));
    r8 = (unsigned int)&lbl_82005710;
    f30 = (double)(*(const double *)((&lbl_820A6C58)));
    f31 = (double)(*(const double *)((&lbl_82005710)));
    if (((r10) == (0))) goto L_82EFED8C;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7948))));
    if (((r5) == (0))) goto L_82EFED8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7884))));
    r10 = r11;
    if (((r27) == (0))) goto L_82EFED5C;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (80))));
    f13 = (double)(__int64)(f0);
    r3 = r31;
    f12 = (f13 * f29);
    f1 = (double)(*(const double *)(((char *)(r31) + (688))));
    f11 = (double)(int)(f12);
    *(double *)((stack + (80))) = (double)(f11);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    f1 = fn_82EFE560(r3, f1, r4, r5);
    f3 = f1;
    goto L_82EFED90;
L_82EFED5C:
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    r3 = r31;
    f1 = (double)(*(const double *)(((char *)(r31) + (688))));
    f0 = (double)(*(const double *)((stack + (80))));
    f13 = (double)(__int64)(f0);
    f12 = (f13 * f30);
    f11 = (double)(int)(f12);
    *(double *)((stack + (80))) = (double)(f11);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    f1 = fn_82EFE560(r3, f1, r4, r5);
    f3 = f1;
    goto L_82EFED90;
L_82EFED8C:
    f3 = f31;
L_82EFED90:
    r7 = r4;
    f1 = (double)(*(const double *)(((char *)(r31) + (688))));
    r6 = r29;
    r5 = r30;
    r3 = r31;
    f1 = fn_82EFE610(r3, f1, r4, r5, r6);
    f5 = f1;
    if (((r27) == (0))) goto L_82EFEDC0;
    if (((f1) >= (f31))) goto L_82EFEDC0;
    f5 = f31;
L_82EFEDC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7600))));
    if (((r11) == (0))) goto L_82EFEDE0;
    if (((r28) != (0))) goto L_82EFEDE0;
    r3 = r31;
    r3 = (unsigned int)fn_82EFE498(r3, r4, r5);
    goto L_82EFEDE4;
L_82EFEDE0:
    f1 = f31;
L_82EFEDE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7952))));
    r8 = (unsigned int)&lbl_820FBB20;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8000))));
    r5 = r11;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (7744))));
    r4 = r7;
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (7704))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r5);
    f0 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r4);
    f13 = (double)(*(const double *)((stack + (80))));
    f9 = (double)(__int64)(f0);
    r9 = (unsigned int)((unsigned __int64)r11 << 2);
    f11 = (double)(__int64)(f13);
    r3 = r11 + r9;
    f12 = f31;
    r9 = (unsigned int)((unsigned __int64)r3 << 1);
    f7 = (double)(*(const double *)((&lbl_820FBB20)));
    f8 = (f9 / f11);
    f11 = (f2 - f8);
    if (((int)(r28) <= (int)(0))) goto L_82EFEE7C;
    r9 = (unsigned int)((unsigned __int64)r11 << 2);
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (7712))));
    r11 = r11 + r9;
    r11 = r11 + r8;
    if (((int)(r28) <= (int)(0))) goto L_82EFEE7C;
    if (((f11) <= (f7))) goto L_82EFEE6C;
    f12 = f10;
    goto L_82EFEE7C;
L_82EFEE6C:
    if (((f11) <= (f30))) goto L_82EFEE7C;
    r11 = (unsigned int)&lbl_8215F740;
    f12 = (double)(*(const double *)((&lbl_8215F740)));
L_82EFEE7C:
    r11 = (unsigned int)&lbl_8215F708;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30304))));
    r10 = (unsigned int)&lbl_8202DCF0;
    f8 = (double)(*(const double *)((&lbl_8215F708)));
    f9 = (double)(*(const double *)((&lbl_8202DCF0)));
    if (((r6) == (0))) goto L_82EFEFD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7600))));
    if (((r11) != (2))) goto L_82EFEFD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30332))));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (736))));
    r10 = r11;
    if (((int)(r11) < (int)(2))) goto L_82EFEFD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (728))));
    r10 = (unsigned int)&lbl_820116D8;
    f13 = (double)(*(const double *)(((char *)(r31) + (7888))));
    r7 = (r11 << 8);
    f6 = (double)(*(const double *)(((char *)(r31) + (7688))));
    r11 = 6;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r7);
    f0 = (double)(*(const double *)((&lbl_820116D8)));
    r10 = 10;
    f0 = (f13 * f0);
    f4 = (double)(*(const double *)((stack + (80))));
    f1 = (double)(__int64)(f4);
    f6 = (f1 * f6);
    f0 = (f0 / f6);
    if (((f0) > (f13))) goto L_82EFEF08;
    r10 = 15;
    goto L_82EFEF14;
L_82EFEF08:
    if (((f0) > (f28))) goto L_82EFEF14;
    r10 = 13;
L_82EFEF14:
    r8 = (unsigned int)&lbl_82160768;
    f13 = (double)(*(const double *)((&lbl_82160768)));
    if (((f11) >= (f13))) goto L_82EFEF3C;
    r8 = (unsigned int)&lbl_82160760;
    f13 = (double)(*(const double *)((&lbl_82160760)));
    if (((f0) < (f13))) goto L_82EFEF3C;
    r11 = 18;
    goto L_82EFEF50;
L_82EFEF3C:
    if (((f11) >= (f29))) goto L_82EFEF50;
    if (((f0) < (f28))) goto L_82EFEF50;
    r11 = 12;
L_82EFEF50:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30324))));
    r7 = r8 - r11;
    r5 = r7;
    if (((f0) < (f28))) goto L_82EFEFBC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8024))));
    if (((r11) != (0))) goto L_82EFEFBC;
    if (((f11) >= (f7))) goto L_82EFEF8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (676))));
    if (((int)(r11) < (int)(r10))) goto L_82EFEF8C;
    f0 = f9;
    goto L_82EFEFE0;
L_82EFEF8C:
    f13 = (f3 * f8);
    r11 = (unsigned int)&lbl_82160758;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (676))));
    f0 = (double)(*(const double *)((&lbl_82160758)));
    f12 = (f5 * f0 + f13);
    f0 = (f12 - f2);
    if (((int)(r9) < (int)(r10))) goto L_82EFEFE0;
    r11 = (unsigned int)&lbl_82015408;
    f13 = (double)(*(const double *)((&lbl_82015408)));
    f0 = (f0 - f13);
    goto L_82EFEFE0;
L_82EFEFBC:
    f13 = (f3 * f8);
    r11 = (unsigned int)&lbl_82160758;
    f0 = (double)(*(const double *)((&lbl_82160758)));
    f6 = (f5 * f0 + f13);
    f0 = (f6 + f12);
    goto L_82EFEFE0;
L_82EFEFD4:
    f0 = (f12 + f1);
    f13 = (f0 + f5);
    f0 = (f13 + f3);
L_82EFEFE0:
    r11 = (unsigned int)&lbl_82160708;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7600))));
    f12 = (double)(*(const double *)((&lbl_82160708)));
    if (((r7) != (2))) goto L_82EFF0E4;
    if (((r6) == (0))) goto L_82EFF06C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    if (((r11) == (0))) goto L_82EFF00C;
    f0 = f31;
L_82EFF00C:
    r8 = 31;
    if (((f0) <= (f10))) goto L_82EFF020;
    f13 = f10;
    goto L_82EFF024;
L_82EFF020:
    f13 = f0;
L_82EFF024:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (676))));
    f13 = (double)(int)(f13);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30316))));
    *(double *)((stack + (80))) = (double)(f13);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r9 + r10;
    if (((r11) == (0))) goto L_82EFF048;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
L_82EFF048:
    if (((f11) >= (f12))) goto L_82EFF0E4;
    if (((f0) <= (f31))) goto L_82EFF0E4;
    r11 = r8 + (4);
    if (((int)(r10) < (int)(r11))) goto L_82EFF0E4;
    f0 = f31;
    goto L_82EFF110;
L_82EFF06C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8024))));
    if (((r11) == (0))) goto L_82EFF0D0;
    if (((f0) >= (f31))) goto L_82EFF084;
    f0 = f31;
L_82EFF084:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (676))));
    f6 = (double)(*(const double *)(((char *)(r31) + (688))));
    r10 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f5 = (double)(*(const double *)((stack + (80))));
    f13 = (double)(__int64)(f5);
    if (((f6) >= (f13))) goto L_82EFF0A8;
    *(double *)(((char *)(r31) + (688))) = (double)(f13);
L_82EFF0A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8028))));
    f13 = (double)(*(const double *)(((char *)(r31) + (688))));
    r11 = r11 + (16);
    r10 = (unsigned int)((int)r11 >> 3);
    r9 = r10;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    f6 = (double)(*(const double *)((stack + (80))));
    f5 = (double)(__int64)(f6);
    f4 = (f5 + f13);
    *(double *)(((char *)(r31) + (688))) = (double)(f4);
L_82EFF0D0:
    r11 = (unsigned int)&lbl_820380A0;
    f13 = (double)(*(const double *)((&lbl_820380A0)));
    if (((f0) >= (f13))) goto L_82EFF0F4;
    f0 = (f0 + f29);
L_82EFF0E4:
    if (((f0) <= (f10))) goto L_82EFF104;
    f0 = f10;
    goto L_82EFF110;
L_82EFF0F4:
    if (((f0) >= (f31))) goto L_82EFF0E4;
    f0 = f31;
    goto L_82EFF110;
L_82EFF104:
    if (((f0) >= (f9))) goto L_82EFF110;
    f0 = f9;
L_82EFF110:
    if (((r27) == (0))) goto L_82EFF124;
    if (((f0) >= (f31))) goto L_82EFF124;
    f0 = f31;
L_82EFF124:
    f13 = (double)(*(const double *)(((char *)(r31) + (688))));
    r11 = r26;
    f13 = (f13 + f0);
    *(double *)(((char *)(r31) + (688))) = (double)(f13);
    f10 = (f13 + f29);
    f9 = (double)(int)(f10);
    *(double *)((stack + (80))) = (double)(f9);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r6) == (0))) goto L_82EFF1B0;
    if (((r7) != (2))) goto L_82EFF1B0;
    r11 = (unsigned int)&lbl_8215F6E0;
    f0 = (double)(*(const double *)((&lbl_8215F6E0)));
    if (((f11) >= (f0))) goto L_82EFF29C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8024))));
    if (((r11) != (0))) goto L_82EFF29C;
    if (((f11) < (f7))) goto L_82EFF180;
    r11 = 11;
    goto L_82EFF2A0;
L_82EFF180:
    r11 = (unsigned int)&lbl_82160750;
    f0 = (double)(*(const double *)((&lbl_82160750)));
    if (((f11) < (f0))) goto L_82EFF198;
    r11 = 10;
    goto L_82EFF2A0;
L_82EFF198:
    r11 = (unsigned int)&lbl_82160748;
    f0 = (double)(*(const double *)((&lbl_82160748)));
    if (((f11) < (f0))) goto L_82EFF214;
    r11 = 9;
    goto L_82EFF2A0;
L_82EFF1B0:
    r10 = (unsigned int)&lbl_8215F6E0;
    f0 = (double)(*(const double *)((&lbl_8215F6E0)));
    if (((f11) >= (f0))) goto L_82EFF29C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8024))));
    if (((r10) != (0))) goto L_82EFF29C;
    if (((f11) < (f7))) goto L_82EFF1DC;
    r11 = 11;
    goto L_82EFF2A0;
L_82EFF1DC:
    r10 = (unsigned int)&lbl_82160750;
    f0 = (double)(*(const double *)((&lbl_82160750)));
    if (((f11) < (f0))) goto L_82EFF1F4;
    r11 = 10;
    goto L_82EFF2A0;
L_82EFF1F4:
    r10 = (unsigned int)&lbl_82160748;
    f0 = (double)(*(const double *)((&lbl_82160748)));
    if (((f11) < (f0))) goto L_82EFF20C;
    r11 = 9;
    goto L_82EFF2A0;
L_82EFF20C:
    if (((f11) < (f30))) goto L_82EFF21C;
L_82EFF214:
    r11 = 8;
    goto L_82EFF2A0;
L_82EFF21C:
    r10 = (unsigned int)&lbl_82007310;
    f0 = (double)(*(const double *)((&lbl_82007310)));
    if (((f11) < (f0))) goto L_82EFF234;
    r11 = 7;
    goto L_82EFF2A0;
L_82EFF234:
    if (((f11) < (f8))) goto L_82EFF244;
    r11 = 6;
    goto L_82EFF2A0;
L_82EFF244:
    if (((f11) < (f29))) goto L_82EFF254;
    r11 = 5;
    goto L_82EFF2A0;
L_82EFF254:
    if (((f11) < (f27))) goto L_82EFF264;
    r11 = 4;
    goto L_82EFF2A0;
L_82EFF264:
    r10 = (unsigned int)&lbl_82160740;
    f0 = (double)(*(const double *)((&lbl_82160740)));
    if (((f11) < (f0))) goto L_82EFF27C;
    r11 = 3;
    goto L_82EFF2A0;
L_82EFF27C:
    if (((f11) < (f12))) goto L_82EFF28C;
    r11 = 2;
    goto L_82EFF2A0;
L_82EFF28C:
    if (((f11) < (f28))) goto L_82EFF2A0;
    r11 = 1;
    goto L_82EFF2A0;
L_82EFF29C:
    r11 = 12;
L_82EFF2A0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r10) == (0))) goto L_82EFF2C8;
    r10 = (unsigned int)((int)r10 * (13));
    r11 = r10 + r11;
    r10 = (unsigned int)&lbl_831A7B18;
    r9 = r11 + (-13);
    r7 = (unsigned int)&lbl_831A7B18;
    r6 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r7))));
L_82EFF2C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7912))));
    r11 = r10 + r11;
    if (((int)(r11) <= (int)(30))) goto L_82EFF2DC;
    r11 = 30;
L_82EFF2DC:
    r10 = (unsigned int)&lbl_82160738;
    *(unsigned int *)(((char *)(r31) + (7908))) = (unsigned int)(r11);
    f0 = (double)(*(const double *)((&lbl_82160738)));
    if (((f11) < (f0))) goto L_82EFF300;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (676))));
    if (((int)(r10) <= (int)(r11))) goto L_82EFF300;
    r11 = r10;
L_82EFF300:
    r10 = r8;
    if (((int)(r8) < (int)(r11))) goto L_82EFF310;
    r10 = r11;
L_82EFF310:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7932))));
    if (((int)(r9) <= (int)(r10))) goto L_82EFF324;
    r11 = r9;
    goto L_82EFF330;
L_82EFF324:
    if (((int)(r8) >= (int)(r11))) goto L_82EFF330;
    r11 = r8;
L_82EFF330:
    if (((int)(r11) > (int)(8))) goto L_82EFF3B4;
    if (((r11) == (r9))) goto L_82EFF3B4;
    r10 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (80))));
    f12 = (double)(__int64)(f0);
    f11 = (f13 - f12);
    f10 = (f11 < 0.0 ? -f11 : f11);
    if (((f10) >= (f29))) goto L_82EFF3B4;
    r11 = (unsigned int)&lbl_8202DCE0;
    f0 = (double)(*(const double *)((&lbl_8202DCE0)));
    f12 = (f13 + f0);
    f11 = (double)(int)(f12);
    *(double *)((stack + (80))) = (double)(f11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((int)(r11) <= (int)(0))) goto L_82EFF3B0;
    r10 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f12 = (double)(*(const double *)((stack + (80))));
    f11 = (double)(__int64)(f12);
    f10 = (f11 + f29);
    f9 = (f13 - f10);
    f8 = (f9 < 0.0 ? -f9 : f9);
    if (((f8) >= (f0))) goto L_82EFF3B4;
    r10 = 1;
    *(unsigned int *)(((char *)(r31) + (1424))) = (unsigned int)(r10);
    goto L_82EFF3B8;
L_82EFF3B0:
    r11 = 1;
L_82EFF3B4:
    *(unsigned int *)(((char *)(r31) + (1424))) = (unsigned int)(r26);
L_82EFF3B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8024))));
    if (((r10) == (0))) goto L_82EFF3E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7904))));
    r9 = 100;
    r8 = (unsigned int)((int)r10 * (14));
    r7 = (unsigned int)((int)r8 / (int)r9);
    r10 = (unsigned int)(22 - (int)r7);
    if (((int)(r11) > (int)(r10))) goto L_82EFF3E4;
    r11 = r10;
L_82EFF3E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (676))));
    r9 = r10 + (2);
    if (((int)(r11) < (int)(r9))) goto L_82EFF3FC;
    *(unsigned int *)(((char *)(r31) + (676))) = (unsigned int)(r9);
    goto L_82EFF414;
L_82EFF3FC:
    r10 = r10 + (-2);
    if (((int)(r11) > (int)(r10))) goto L_82EFF410;
    *(unsigned int *)(((char *)(r31) + (676))) = (unsigned int)(r10);
    goto L_82EFF414;
L_82EFF410:
    *(unsigned int *)(((char *)(r31) + (676))) = (unsigned int)(r11);
L_82EFF414:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20256))));
    if (((r11) != (0))) goto L_82EFF43C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (672))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (676))));
    r10 = r10 + (-2);
    if (((int)(r11) > (int)(r10))) goto L_82EFF438;
    r11 = r10;
L_82EFF438:
    *(unsigned int *)(((char *)(r31) + (676))) = (unsigned int)(r11);
L_82EFF43C:
    r12 = ((unsigned int)stack) + (-56);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return f1;
}
