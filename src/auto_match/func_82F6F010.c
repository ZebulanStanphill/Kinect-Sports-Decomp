#include "xdk/vectorintrinsics.h"

extern int _ctrlfp();
extern double fn_82F64B20();
extern double fn_82F717E8();
extern int fn_82F71828();
extern int fn_82F71860();
extern double fn_82F79130();
extern int fn_82F79238();
extern double lbl_82005710;
extern double lbl_821683F8;
extern double lbl_82168448;
extern double lbl_82168450;
extern double lbl_82168458;
extern double lbl_82168460;
extern double lbl_82168468;
extern double lbl_831BB918;

unsigned int fn_82F6F010(double f1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r11 = 0xC0070000u;
    *(double *)((stack + (160))) = (double)(f1);
    r3 = 248;
    f31 = f1;
    r29 = r11 | 0xFEFFu;
    r4 = r29;
    r3 = (unsigned int)_ctrlfp(r3, r4);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (160))));
    r31 = r3;
    r11 = (r11 & 0x00007FF0u);
    if (((r11) != (32752))) goto L_82F6F0B0;
    f1 = f31;
    r3 = (unsigned int)fn_82F71860(f1);
    if (((int)(r3) <= (int)(0))) goto L_82F6F09C;
    if (((int)(r3) <= (int)(2))) goto L_82F6F088;
    if (((r3) != (3))) goto L_82F6F09C;
    r5 = r31;
    f1 = f31;
    r3 = 31;
    f1 = fn_82F79130(r3, r4, r5, f1);
    goto L_82F6F264;
L_82F6F088:
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)_ctrlfp(r3, r4, r5);
    f1 = f31;
    goto L_82F6F264;
L_82F6F09C:
    r3 = 8;
    f2 = (f31 + f0);
    goto L_82F6F254;
L_82F6F0B0:
    r11 = (unsigned int)&lbl_82005710;
    f0 = (double)(*(const double *)((&lbl_82005710)));
    if (((f31) == (f0))) goto L_82F6F088;
    f1 = (f31 < 0.0 ? -f31 : f31);
    r30 = -1;
    if (((f31) < (f0))) goto L_82F6F0D4;
    r30 = 1;
L_82F6F0D4:
    r11 = (unsigned int)&lbl_821683F8;
    r11 = (unsigned int)&lbl_821683F8;
    if (((f1) <= (f30))) goto L_82F6F188;
    f0 = (double)(*(const double *)(((char *)(r11) + (8))));
    if (((f1) <= (f0))) goto L_82F6F154;
    f0 = (double)(*(const double *)(((char *)(r11) + (16))));
    if (((f1) <= (f0))) goto L_82F6F118;
    r11 = (unsigned int)&lbl_831BB918;
    r3 = 17;
    f0 = (double)(*(const double *)((&lbl_831BB918)));
    f2 = (f0 * f31);
    goto L_82F6F254;
L_82F6F118:
    r4 = ((unsigned int)stack) + (80);
    f1 = fn_82F64B20(f1, r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r11 + (-1);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r4);
    if (((int)(r4) <= (int)(1024))) goto L_82F6F148;
    r4 = r4 + (-1536);
    f1 = fn_82F717E8(f1, r3);
    f2 = f1;
    r3 = 17;
    goto L_82F6F254;
L_82F6F148:
    f1 = fn_82F717E8(f1, r3);
    f30 = f1;
    goto L_82F6F178;
L_82F6F154:
    r4 = ((unsigned int)stack) + (80);
    f1 = fn_82F64B20(f1, r3);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    f1 = fn_82F717E8(f1, r3);
    f13 = (f30 / f1);
    f13 = (f1 - f13);
    f30 = (f13 * f0);
L_82F6F178:
    if (((int)(r30) >= (int)(0))) goto L_82F6F230;
    f30 = (-f30);
    goto L_82F6F230;
L_82F6F188:
    f0 = (double)(*(const double *)((r11)));
    if (((f1) >= (f0))) goto L_82F6F1D8;
    *(double *)((stack + (88))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (88))));
    f30 = f31;
    r11 = (r11 & 0x00007FF0u);
    if (((r11) != (0))) goto L_82F6F230;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (r11 & 0xFFFFFu);
    if (((r11) != (0))) goto L_82F6F1C0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r11) == (0))) goto L_82F6F230;
L_82F6F1C0:
    r4 = 1536;
    f1 = f31;
    r3 = (unsigned int)fn_82F71828(r3, r4, r5);
    r3 = 18;
    f2 = f1;
    goto L_82F6F254;
L_82F6F1D8:
    f7 = (f31 * f31);
    r10 = (unsigned int)&lbl_82168468;
    r9 = (unsigned int)&lbl_82168460;
    f13 = (double)(*(const double *)(((char *)(r11) + (40))));
    r8 = (unsigned int)&lbl_82168458;
    f10 = (double)(*(const double *)(((char *)(r11) + (64))));
    r11 = (unsigned int)&lbl_82168450;
    r7 = (unsigned int)&lbl_82168448;
    f0 = (double)(*(const double *)((&lbl_82168468)));
    f12 = (double)(*(const double *)((&lbl_82168460)));
    f11 = (double)(*(const double *)((&lbl_82168458)));
    f9 = (double)(*(const double *)((&lbl_82168450)));
    f8 = (double)(*(const double *)((&lbl_82168448)));
    f0 = (-(f7 * f0 - f13));
    f13 = (f7 - f12);
    f0 = (f0 * f7 - f11);
    f13 = (f13 * f7 + f10);
    f0 = (f0 * f7 - f9);
    f13 = (f13 * f7 - f8);
    f0 = (f0 / f13);
    f0 = (f0 * f7 + f30);
    f30 = (f0 * f31);
L_82F6F230:
    r11 = (r31 & 0x00000008u);
    if (((r11) == (0))) goto L_82F6F24C;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)_ctrlfp(r3, r4, r5);
    f1 = f30;
    goto L_82F6F264;
L_82F6F24C:
    f2 = f30;
    r3 = 16;
L_82F6F254:
    r7 = r31;
    f1 = f31;
    r4 = 31;
    r3 = (unsigned int)fn_82F79238(r3, r4, r5);
L_82F6F264:
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return r3;
}
