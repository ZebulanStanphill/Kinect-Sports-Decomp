#include "xdk/vectorintrinsics.h"

extern double lbl_82005710;
extern double lbl_82007310;
extern double lbl_8200E890;
extern double lbl_82015610;
extern double lbl_8202DCE0;
extern double lbl_8202DCF0;
extern double lbl_820E86E0;
extern double lbl_820FC2C8;
extern double lbl_8215F740;

double fn_82E94780(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30592))));
    r4 = 1;
    if (((r11) == (0))) goto L_82E947A0;
    r4 = 4;
    goto L_82E947B0;
L_82E947A0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30516))));
    if (((r10) != (0))) goto L_82E947B0;
    r4 = 2;
L_82E947B0:
    r5 = 0;
    if (((r11) == (0))) goto L_82E947D0;
    r11 = (unsigned int)&lbl_820FC2C8;
    f0 = (double)(*(const double *)((&lbl_820FC2C8)));
    goto L_82E94AD8;
L_82E947D0:
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (7712))));
    f0 = (double)(*(const double *)(((char *)(r3) + (30456))));
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (7704))));
    f7 = (double)(*(const double *)(((char *)(r3) + (30440))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30516))));
    f8 = (f7 - f0);
    *(unsigned __int64 *)((stack + (-32))) = (unsigned __int64)(r7);
    f13 = (double)(*(const double *)((stack + (-32))));
    *(unsigned __int64 *)((stack + (-32))) = (unsigned __int64)(r6);
    f12 = (double)(*(const double *)((stack + (-32))));
    f0 = (f10 / f11);
    if (((r8) != (0))) goto L_82E9481C;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (7744))));
    if (((int)(r8) <= (int)(0))) goto L_82E94820;
L_82E9481C:
    f0 = (f0 * f0);
L_82E94820:
    r11 = (unsigned int)&lbl_820E86E0;
    f13 = (double)(*(const double *)((&lbl_820E86E0)));
    if (((f0) > (f13))) goto L_82E94834;
    f0 = f13;
L_82E94834:
    f0 = (f0 * f8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30580))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30560))));
    r9 = r11;
    *(unsigned __int64 *)((stack + (-32))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (-32))));
    f11 = (-f0);
    f0 = (f11 + f12);
    *(double *)(((char *)(r3) + (30448))) = (double)(f0);
    if (((int)(r11) < (int)(r10))) goto L_82E94868;
    r11 = r10;
L_82E94868:
    r11 = r11;
    r9 = (unsigned int)&lbl_8215F740;
    *(unsigned __int64 *)((stack + (-32))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (-32))));
    f12 = (double)(*(const double *)((&lbl_8215F740)));
    f12 = (f13 * f12);
    if (((f0) <= (f12))) goto L_82E94894;
    *(double *)(((char *)(r3) + (30448))) = (double)(f12);
    goto L_82E948AC;
L_82E94894:
    r11 = (unsigned int)&lbl_82007310;
    f12 = (double)(*(const double *)((&lbl_82007310)));
    f13 = (f13 * f12);
    if (((f0) >= (f13))) goto L_82E948AC;
    *(double *)(((char *)(r3) + (30448))) = (double)(f13);
L_82E948AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8000))));
    f0 = (double)(*(const double *)(((char *)(r3) + (30448))));
    r9 = r11;
    *(unsigned __int64 *)((stack + (-32))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (-32))));
    if (((f9) >= (f0))) goto L_82E948D0;
    f0 = f9;
L_82E948D0:
    f13 = (double)(*(const double *)(((char *)(r3) + (30472))));
    *(double *)(((char *)(r3) + (30448))) = (double)(f0);
    if (((f13) >= (f0))) goto L_82E948E4;
    f0 = f13;
L_82E948E4:
    *(double *)(((char *)(r3) + (30448))) = (double)(f0);
    if (((f0) >= (f10))) goto L_82E948FC;
    f0 = f10;
L_82E948FC:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (676))));
    *(double *)(((char *)(r3) + (30448))) = (double)(f0);
    r9 = (unsigned int)&lbl_82005710;
    *(unsigned __int64 *)((stack + (-24))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (-24))));
    r11 = r10;
    f4 = (f0 / f5);
    *(unsigned __int64 *)((stack + (-32))) = (unsigned __int64)(r11);
    f11 = (double)(*(const double *)((&lbl_82005710)));
    r11 = r5;
    f13 = (double)(*(const double *)((stack + (-32))));
    f2 = (f10 - f3);
    f1 = (f2 / f3);
    f0 = (f1 * f13);
    if (((f0) >= (f11))) goto L_82E949EC;
    r9 = (unsigned int)&lbl_820FC2C8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (31100))));
    f5 = (double)(*(const double *)(((char *)(r3) + (30496))));
    r8 = r5 ^ 0x80000000u;
    r10 = r10 + (-1);
    f4 = (double)(*(const double *)(((char *)(r3) + (30488))));
    r11 = r10 - r11;
    f12 = (double)(*(const double *)((&lbl_820FC2C8)));
    f12 = (f5 + f12);
    r10 = (r11 & r10);
    *(unsigned int *)(((char *)(r3) + (31100))) = (unsigned int)(r10);
    if (((f4) < (f12))) goto L_82E94990;
    if (((f13) >= (f12))) goto L_82E94A4C;
L_82E94990:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (31096))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (7744))));
    r9 = r11;
    if (((f13) >= (f12))) goto L_82E949B8;
    r11 = r11 + (1);
    f0 = f11;
    *(unsigned int *)(((char *)(r3) + (31096))) = (unsigned int)(r11);
    goto L_82E94A4C;
L_82E949B8:
    r11 = (unsigned int)&lbl_8200E890;
    *(unsigned int *)(((char *)(r3) + (31096))) = (unsigned int)(r5);
    f13 = (double)(*(const double *)((&lbl_8200E890)));
    if (((f0) >= (f13))) goto L_82E94A4C;
    if (((f8) >= (f11))) goto L_82E94A4C;
    f12 = (-f8);
    f8 = (f7 * f6);
    if (((f12) >= (f8))) goto L_82E94A4C;
    f0 = f13;
    goto L_82E94A4C;
L_82E949EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (31096))));
    r31 = r11 ^ 0x80000000u;
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (7744))));
    r10 = r10 + (-1);
    r11 = r10 - r11;
    r10 = (r11 & r10);
    *(unsigned int *)(((char *)(r3) + (31096))) = (unsigned int)(r10);
    if (((f12) > (f8))) goto L_82E94A24;
    if (((r8) == (0))) goto L_82E94A48;
L_82E94A24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (31100))));
    r10 = r11;
    if (((int)(r8) >= (int)(0))) goto L_82E94A48;
    r11 = r11 + (1);
    f0 = f11;
    *(unsigned int *)(((char *)(r3) + (31100))) = (unsigned int)(r11);
    goto L_82E94A4C;
L_82E94A48:
    *(unsigned int *)(((char *)(r3) + (31100))) = (unsigned int)(r5);
L_82E94A4C:
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (7744))));
    r10 = r11 + r10;
    if (((int)(r8) <= (int)(0))) goto L_82E94AD8;
    r11 = r11 + r10;
    r11 = r11 + r7;
    if (((int)(r8) <= (int)(0))) goto L_82E94AD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7952))));
    r10 = r11;
    *(unsigned __int64 *)((stack + (-24))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (-24))));
    f9 = (f12 / f9);
    f13 = (f10 - f9);
    if (((f13) <= (f6))) goto L_82E94AB4;
    if (((f0) >= (f13))) goto L_82E94AD8;
    f0 = f13;
    goto L_82E94AD8;
L_82E94AB4:
    r11 = (unsigned int)&lbl_82015610;
    f12 = (double)(*(const double *)((&lbl_82015610)));
    if (((f13) <= (f12))) goto L_82E94AD4;
    if (((f0) >= (f10))) goto L_82E94AD8;
    f0 = f10;
    goto L_82E94AD8;
L_82E94AD4:
    f0 = (f0 >= 0.0) ? f0 : f11;
L_82E94AD8:
    r11 = r4;
    *(unsigned __int64 *)((stack + (-24))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (-24))));
    if (((f13) >= (f0))) goto L_82E94AF4;
    f0 = f13;
L_82E94AF4:
    r11 = (unsigned int)&lbl_8202DCF0;
    f13 = (double)(*(const double *)((&lbl_8202DCF0)));
    if (((f0) >= (f13))) goto L_82E94B08;
    f0 = f13;
L_82E94B08:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30480))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20256))));
    *(unsigned int *)(((char *)(r3) + (7908))) = (unsigned int)(r9);
    if (((r6) != (0))) goto L_82E94B40;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (672))));
    r11 = r10;
    r7 = r10;
    *(unsigned __int64 *)((stack + (-24))) = (unsigned __int64)(r11);
    *(unsigned int *)(((char *)(r3) + (676))) = (unsigned int)(r10);
    f13 = (double)(*(const double *)((stack + (-24))));
    *(double *)(((char *)(r3) + (688))) = (double)(f12);
    goto L_82E94B6C;
L_82E94B40:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (676))));
    f12 = (double)(*(const double *)(((char *)(r3) + (688))));
    r11 = r7;
    *(unsigned __int64 *)((stack + (-24))) = (unsigned __int64)(r11);
    f11 = (double)(*(const double *)((stack + (-24))));
    f10 = (f12 - f13);
    f9 = (f10 < 0.0 ? -f10 : f10);
    if (((f9) <= (f6))) goto L_82E94B6C;
    *(double *)(((char *)(r3) + (688))) = (double)(f13);
L_82E94B6C:
    f13 = (double)(*(const double *)(((char *)(r3) + (688))));
    f0 = (f13 + f0);
    *(double *)(((char *)(r3) + (688))) = (double)(f0);
    f12 = (f0 + f6);
    *(double *)((stack + (-24))) = (double)(f11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-20))));
    r10 = r11;
    if (((int)(r11) < (int)(r9))) goto L_82E94B98;
    r10 = r9;
L_82E94B98:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7932))));
    if (((int)(r8) <= (int)(r10))) goto L_82E94BAC;
    r11 = r8;
    goto L_82E94BB8;
L_82E94BAC:
    if (((int)(r11) < (int)(r9))) goto L_82E94BB8;
    r11 = r9;
L_82E94BB8:
    if (((int)(r11) > (int)(8))) goto L_82E94C3C;
    if (((r11) == (r8))) goto L_82E94C3C;
    r10 = r11;
    *(unsigned __int64 *)((stack + (-24))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (-24))));
    f11 = (f0 - f12);
    f10 = (f11 < 0.0 ? -f11 : f11);
    if (((f10) >= (f6))) goto L_82E94C3C;
    r11 = (unsigned int)&lbl_8202DCE0;
    f13 = (double)(*(const double *)((&lbl_8202DCE0)));
    f12 = (f0 + f13);
    *(double *)((stack + (-24))) = (double)(f11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-20))));
    if (((int)(r11) <= (int)(0))) goto L_82E94C38;
    r10 = r11;
    *(unsigned __int64 *)((stack + (-24))) = (unsigned __int64)(r10);
    f12 = (double)(*(const double *)((stack + (-24))));
    f10 = (f11 + f6);
    f9 = (f0 - f10);
    f8 = (f9 < 0.0 ? -f9 : f9);
    if (((f8) >= (f13))) goto L_82E94C3C;
    r10 = 1;
    *(unsigned int *)(((char *)(r3) + (1424))) = (unsigned int)(r10);
    goto L_82E94C40;
L_82E94C38:
    r11 = 1;
L_82E94C3C:
    *(unsigned int *)(((char *)(r3) + (1424))) = (unsigned int)(r5);
L_82E94C40:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8024))));
    if (((r10) == (0))) goto L_82E94C6C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7904))));
    r9 = 100;
    r8 = (unsigned int)((int)r10 * (14));
    r5 = (unsigned int)((int)r8 / (int)r9);
    r10 = (unsigned int)(22 - (int)r5);
    if (((int)(r11) > (int)(r10))) goto L_82E94C6C;
    r11 = r10;
L_82E94C6C:
    r10 = r7 + r4;
    if (((int)(r11) < (int)(r10))) goto L_82E94C80;
    *(unsigned int *)(((char *)(r3) + (676))) = (unsigned int)(r10);
    goto L_82E94C98;
L_82E94C80:
    r10 = r7 + (-2);
    if (((int)(r11) > (int)(r10))) goto L_82E94C94;
    *(unsigned int *)(((char *)(r3) + (676))) = (unsigned int)(r10);
    goto L_82E94C98;
L_82E94C94:
    *(unsigned int *)(((char *)(r3) + (676))) = (unsigned int)(r11);
L_82E94C98:
    if (((r6) != (0))) goto L_82E94CB8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (672))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (676))));
    if (((int)(r10) <= (int)(r11))) goto L_82E94CB4;
    r11 = (r10 & 0xFFFFFFFFu);
L_82E94CB4:
    *(unsigned int *)(((char *)(r3) + (676))) = (unsigned int)(r11);
L_82E94CB8:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return f1;
}
