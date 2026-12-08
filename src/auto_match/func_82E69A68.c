#include "xdk/vectorintrinsics.h"

extern float lbl_8200D8A8;
extern float lbl_82022FD0;
extern float lbl_820288E4;
extern float lbl_82089FC0;
extern float lbl_8208DDAC;
extern float lbl_8208DDDC;
extern float lbl_8208DE14;
extern float lbl_8209A984;
extern float lbl_8209A988;
extern float lbl_8209A98C;
extern float lbl_8209A990;
extern float lbl_8209A994;
extern float lbl_8209A998;
extern float lbl_8209A99C;
extern float lbl_8209A9A0;

double fn_82E69A68(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r4 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = r3 + (65536);
    r29 = 0;
    r8 = r8 + (-1548);
    r5 = r3 + (65536);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (80))));
    r5 = r5 + (-1660);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (252))));
    r9 = r11;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (340))));
    r6 = r10;
    *(unsigned __int64 *)((stack + (-128))) = (unsigned __int64)(r9);
    f0 = (double)(*(const double *)((stack + (-128))));
    *(unsigned __int64 *)((stack + (-128))) = (unsigned __int64)(r6);
    f13 = (double)(*(const double *)((stack + (-128))));
    r6 = (unsigned int)(*(const unsigned int *)((r7)));
    f9 = ((double)(float)(f11));
    *(unsigned int *)((r8)) = (unsigned int)(r29);
    r10 = r6 + (-1);
    r11 = r10;
    f10 = ((double)(float)(f12));
    f5 = (double)(float)(f9 / f10);
    if (((int)(r10) < (int)(0))) goto L_82E69B20;
    r31 = (unsigned int)&lbl_8209A9A0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (344))));
    r9 = (r10 << 2);
    f0 = (double)(*(const float *)((&lbl_8209A9A0)));
L_82E69AE8:
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r31 = r31;
    *(unsigned __int64 *)((stack + (-128))) = (unsigned __int64)(r31);
    f13 = (double)(*(const double *)((stack + (-128))));
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f5);
    if (((f10) <= (f0))) goto L_82E69B1C;
    r11 = r11 + (-1);
    r9 = r9 + (-4);
    if (((int)(r11) >= (int)(0))) goto L_82E69AE8;
    goto L_82E69B20;
L_82E69B1C:
    *(unsigned int *)((r8)) = (unsigned int)(r11);
L_82E69B20:
    r8 = r3 + (65536);
    r11 = r10;
    r8 = r8 + (-1544);
    *(unsigned int *)((r8)) = (unsigned int)(r29);
    if (((int)(r10) < (int)(0))) goto L_82E69B80;
    r7 = (unsigned int)&lbl_8209A99C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (344))));
    r10 = (r10 << 2);
    f0 = (double)(*(const float *)((&lbl_8209A99C)));
L_82E69B48:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r7 = r7;
    *(unsigned __int64 *)((stack + (-128))) = (unsigned __int64)(r7);
    f13 = (double)(*(const double *)((stack + (-128))));
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f5);
    if (((f10) <= (f0))) goto L_82E69B7C;
    r11 = r11 + (-1);
    r10 = r10 + (-4);
    if (((int)(r11) >= (int)(0))) goto L_82E69B48;
    goto L_82E69B80;
L_82E69B7C:
    *(unsigned int *)((r8)) = (unsigned int)(r11);
L_82E69B80:
    if (((int)(r6) <= (int)(0))) goto L_82E69BA4;
    r11 = r5 + (-4);
    r10 = 0x3F800000u;
    if (((r6) == (0))) goto L_82E69BA4;
    ctr = r6;
L_82E69B9C:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82E69B9C;
L_82E69BA4:
    r30 = r3 + (65536);
    r30 = r30 + (2388);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_82E6A218;
    r11 = (unsigned int)&lbl_8208DE14;
    f13 = (double)(*(const float *)(((char *)(r4) + (48))));
    r10 = (unsigned int)&lbl_8200D8A8;
    r9 = (unsigned int)&lbl_8209A998;
    r8 = (unsigned int)&lbl_82089FC0;
    r7 = (unsigned int)&lbl_8209A994;
    f0 = (double)(*(const float *)((&lbl_8208DE14)));
    r11 = (unsigned int)&lbl_8209A990;
    f9 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)((&lbl_8200D8A8)));
    f12 = (double)(*(const float *)((&lbl_8209A998)));
    f11 = (double)(*(const float *)((&lbl_82089FC0)));
    f10 = (double)(*(const float *)((&lbl_8209A994)));
    f0 = (double)(*(const float *)((&lbl_8209A990)));
    f12 = (double)(float)(f9 * f13 + f12);
    f11 = (double)(float)(f9 * f11 + f10);
    if (((f12) >= (f0))) goto L_82E69C04;
    f12 = f0;
L_82E69C04:
    f0 = (double)(float)(f12 + f6);
    if (((f0) <= (f11))) goto L_82E69C1C;
    f11 = f0;
L_82E69C1C:
    if (((int)(r6) <= (int)(0))) goto L_82E69E64;
    r9 = (unsigned int)&lbl_8209A98C;
    r7 = (unsigned int)&lbl_82022FD0;
    r8 = r29;
    f8 = (double)(*(const float *)((&lbl_8209A98C)));
    f7 = (double)(*(const float *)((&lbl_82022FD0)));
L_82E69C50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (344))));
    f0 = f4;
    r11 = r11 + r8;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((int)(r10) >= (int)(r9))) goto L_82E69E28;
    r11 = r9 - r10;
    if (((int)(r11) < (int)(8))) goto L_82E69DE8;
    r7 = r9 + (-7);
    r11 = r10 + (2);
L_82E69C80:
    r31 = r10;
    *(unsigned __int64 *)((stack + (-128))) = (unsigned __int64)(r31);
    f13 = (double)(*(const double *)((stack + (-128))));
    f2 = ((double)(float)(f3));
    f13 = (double)(float)(f2 * f5);
    if (((f13) > (f7))) goto L_82E69EFC;
    f0 = (double)(float)(f13 * f8 + f0);
L_82E69CA4:
    f0 = (double)(float)(f0 + f10);
L_82E69CA8:
    r31 = r11 + (-1);
    r31 = r31;
    *(unsigned __int64 *)((stack + (-120))) = (unsigned __int64)(r31);
    f13 = (double)(*(const double *)((stack + (-120))));
    f2 = ((double)(float)(f3));
    f13 = (double)(float)(f2 * f5);
    if (((f13) > (f7))) goto L_82E69F30;
    f0 = (double)(float)(f13 * f8 + f0);
L_82E69CD0:
    f0 = (double)(float)(f0 + f10);
L_82E69CD4:
    r31 = r11;
    *(unsigned __int64 *)((stack + (-112))) = (unsigned __int64)(r31);
    f13 = (double)(*(const double *)((stack + (-112))));
    f2 = ((double)(float)(f3));
    f13 = (double)(float)(f2 * f5);
    if (((f13) > (f7))) goto L_82E69F64;
    f0 = (double)(float)(f13 * f8 + f0);
L_82E69CF8:
    f0 = (double)(float)(f0 + f10);
L_82E69CFC:
    r31 = r11 + (1);
    r31 = r31;
    *(unsigned __int64 *)((stack + (-104))) = (unsigned __int64)(r31);
    f13 = (double)(*(const double *)((stack + (-104))));
    f2 = ((double)(float)(f3));
    f13 = (double)(float)(f2 * f5);
    if (((f13) > (f7))) goto L_82E69F98;
    f0 = (double)(float)(f13 * f8 + f0);
L_82E69D24:
    f0 = (double)(float)(f0 + f10);
L_82E69D28:
    r31 = r11 + (2);
    r31 = r31;
    *(unsigned __int64 *)((stack + (-96))) = (unsigned __int64)(r31);
    f13 = (double)(*(const double *)((stack + (-96))));
    f2 = ((double)(float)(f3));
    f13 = (double)(float)(f2 * f5);
    if (((f13) > (f7))) goto L_82E69FCC;
    f0 = (double)(float)(f13 * f8 + f0);
L_82E69D50:
    f0 = (double)(float)(f0 + f10);
L_82E69D54:
    r31 = r11 + (3);
    r31 = r31;
    *(unsigned __int64 *)((stack + (-88))) = (unsigned __int64)(r31);
    f13 = (double)(*(const double *)((stack + (-88))));
    f2 = ((double)(float)(f3));
    f13 = (double)(float)(f2 * f5);
    if (((f13) > (f7))) goto L_82E6A000;
    f0 = (double)(float)(f13 * f8 + f0);
L_82E69D7C:
    f0 = (double)(float)(f0 + f10);
L_82E69D80:
    r31 = r11 + (4);
    r31 = r31;
    *(unsigned __int64 *)((stack + (-80))) = (unsigned __int64)(r31);
    f13 = (double)(*(const double *)((stack + (-80))));
    f2 = ((double)(float)(f3));
    f13 = (double)(float)(f2 * f5);
    if (((f13) > (f7))) goto L_82E6A034;
    f0 = (double)(float)(f13 * f8 + f0);
L_82E69DA8:
    f0 = (double)(float)(f0 + f10);
L_82E69DAC:
    r31 = r11 + (5);
    r31 = r31;
    *(unsigned __int64 *)((stack + (-72))) = (unsigned __int64)(r31);
    f13 = (double)(*(const double *)((stack + (-72))));
    f2 = ((double)(float)(f3));
    f13 = (double)(float)(f2 * f5);
    if (((f13) > (f7))) goto L_82E6A068;
    f0 = (double)(float)(f13 * f8 + f0);
L_82E69DD4:
    f0 = (double)(float)(f0 + f10);
L_82E69DD8:
    r10 = r10 + (8);
    r11 = r11 + (8);
    if (((int)(r10) < (int)(r7))) goto L_82E69C80;
L_82E69DE8:
    if (((int)(r10) >= (int)(r9))) goto L_82E69E28;
    r11 = r9 - r10;
    ctr = r11;
L_82E69DF8:
    r11 = r10;
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (-64))));
    f2 = ((double)(float)(f3));
    f13 = (double)(float)(f2 * f5);
    if (((f13) > (f7))) goto L_82E6A09C;
    f0 = (double)(float)(f13 * f8 + f0);
L_82E69E1C:
    f0 = (double)(float)(f0 + f10);
L_82E69E20:
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82E69DF8;
L_82E69E28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (344))));
    r6 = r6 + (-1);
    r11 = r11 + r8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r10 - r9;
    r11 = r7;
    *(unsigned __int64 *)((stack + (-56))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (-56))));
    f2 = ((double)(float)(f3));
    f1 = (double)(float)(f0 / f2);
    *(float *)(((const char *)(r8) + (int)(r5))) = (float)(f1);
    r8 = r8 + (4);
    if (((r6) != (0))) goto L_82E69C50;
L_82E69E64:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (244))));
    r5 = r29;
    if (((int)(r11) <= (int)(0))) goto L_82E6A218;
    r11 = (unsigned int)&lbl_8209A988;
    r10 = (unsigned int)&lbl_820288E4;
    r9 = (unsigned int)&lbl_8209A984;
    r28 = (unsigned int)&lbl_8208DDAC;
    r27 = (unsigned int)&lbl_8208DDDC;
    f9 = (double)(*(const float *)((&lbl_8209A988)));
    r11 = 0x00000000u;
    f10 = (double)(*(const float *)((&lbl_820288E4)));
    f11 = (double)(*(const float *)((&lbl_8209A984)));
    r6 = r29;
    r7 = r29;
    f7 = (double)(*(const float *)((&lbl_8208DDAC)));
    r31 = r11 | 0xAC44u;
    f8 = (double)(*(const float *)((&lbl_8208DDDC)));
L_82E69EB4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (340))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30672))));
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r7 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r6))));
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r8) != (2))) goto L_82E6A0D0;
    if (((int)(r11) <= (int)(0))) goto L_82E6A200;
    r10 = r10 + (-4);
    r9 = 0x3F800000u;
    if (((r11) == (0))) goto L_82E6A200;
    ctr = r11;
L_82E69EF0:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_82E69EF0;
    goto L_82E6A200;
L_82E69EFC:
    if (((f13) > (f12))) goto L_82E69F0C;
    f0 = (double)(float)(f0 + f6);
    goto L_82E69CA8;
L_82E69F0C:
    if (((f13) > (f11))) goto L_82E69CA4;
    f13 = (double)(float)(f13 - f12);
    f3 = (double)(float)(f11 - f12);
    f2 = (double)(float)(f13 * f9);
    f1 = (double)(float)(f2 / f3);
    f13 = (double)(float)(f6 - f1);
    f0 = (double)(float)(f13 + f0);
    goto L_82E69CA8;
L_82E69F30:
    if (((f13) > (f12))) goto L_82E69F40;
    f0 = (double)(float)(f0 + f6);
    goto L_82E69CD4;
L_82E69F40:
    if (((f13) > (f11))) goto L_82E69CD0;
    f13 = (double)(float)(f13 - f12);
    f3 = (double)(float)(f11 - f12);
    f2 = (double)(float)(f13 * f9);
    f1 = (double)(float)(f2 / f3);
    f13 = (double)(float)(f6 - f1);
    f0 = (double)(float)(f13 + f0);
    goto L_82E69CD4;
L_82E69F64:
    if (((f13) > (f12))) goto L_82E69F74;
    f0 = (double)(float)(f0 + f6);
    goto L_82E69CFC;
L_82E69F74:
    if (((f13) > (f11))) goto L_82E69CF8;
    f13 = (double)(float)(f13 - f12);
    f3 = (double)(float)(f11 - f12);
    f2 = (double)(float)(f13 * f9);
    f1 = (double)(float)(f2 / f3);
    f13 = (double)(float)(f6 - f1);
    f0 = (double)(float)(f13 + f0);
    goto L_82E69CFC;
L_82E69F98:
    if (((f13) > (f12))) goto L_82E69FA8;
    f0 = (double)(float)(f0 + f6);
    goto L_82E69D28;
L_82E69FA8:
    if (((f13) > (f11))) goto L_82E69D24;
    f13 = (double)(float)(f13 - f12);
    f3 = (double)(float)(f11 - f12);
    f2 = (double)(float)(f13 * f9);
    f1 = (double)(float)(f2 / f3);
    f13 = (double)(float)(f6 - f1);
    f0 = (double)(float)(f13 + f0);
    goto L_82E69D28;
L_82E69FCC:
    if (((f13) > (f12))) goto L_82E69FDC;
    f0 = (double)(float)(f0 + f6);
    goto L_82E69D54;
L_82E69FDC:
    if (((f13) > (f11))) goto L_82E69D50;
    f13 = (double)(float)(f13 - f12);
    f3 = (double)(float)(f11 - f12);
    f2 = (double)(float)(f13 * f9);
    f1 = (double)(float)(f2 / f3);
    f13 = (double)(float)(f6 - f1);
    f0 = (double)(float)(f13 + f0);
    goto L_82E69D54;
L_82E6A000:
    if (((f13) > (f12))) goto L_82E6A010;
    f0 = (double)(float)(f0 + f6);
    goto L_82E69D80;
L_82E6A010:
    if (((f13) > (f11))) goto L_82E69D7C;
    f13 = (double)(float)(f13 - f12);
    f3 = (double)(float)(f11 - f12);
    f2 = (double)(float)(f13 * f9);
    f1 = (double)(float)(f2 / f3);
    f13 = (double)(float)(f6 - f1);
    f0 = (double)(float)(f13 + f0);
    goto L_82E69D80;
L_82E6A034:
    if (((f13) > (f12))) goto L_82E6A044;
    f0 = (double)(float)(f0 + f6);
    goto L_82E69DAC;
L_82E6A044:
    if (((f13) > (f11))) goto L_82E69DA8;
    f13 = (double)(float)(f13 - f12);
    f3 = (double)(float)(f11 - f12);
    f2 = (double)(float)(f13 * f9);
    f1 = (double)(float)(f2 / f3);
    f13 = (double)(float)(f6 - f1);
    f0 = (double)(float)(f13 + f0);
    goto L_82E69DAC;
L_82E6A068:
    if (((f13) > (f12))) goto L_82E6A078;
    f0 = (double)(float)(f0 + f6);
    goto L_82E69DD8;
L_82E6A078:
    if (((f13) > (f11))) goto L_82E69DD4;
    f13 = (double)(float)(f13 - f12);
    f3 = (double)(float)(f11 - f12);
    f2 = (double)(float)(f13 * f9);
    f1 = (double)(float)(f2 / f3);
    f13 = (double)(float)(f6 - f1);
    f0 = (double)(float)(f13 + f0);
    goto L_82E69DD8;
L_82E6A09C:
    if (((f13) > (f12))) goto L_82E6A0AC;
    f0 = (double)(float)(f0 + f6);
    goto L_82E69E20;
L_82E6A0AC:
    if (((f13) > (f11))) goto L_82E69E1C;
    f13 = (double)(float)(f13 - f12);
    f3 = (double)(float)(f11 - f12);
    f2 = (double)(float)(f13 * f9);
    f1 = (double)(float)(f2 / f3);
    f13 = (double)(float)(f6 - f1);
    f0 = (double)(float)(f13 + f0);
    goto L_82E69E20;
L_82E6A0D0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (80))));
    if (((int)(r9) < (int)(r31))) goto L_82E6A1DC;
    f0 = (double)(*(const float *)(((char *)(r4) + (48))));
    if (((f0) <= (f8))) goto L_82E6A1DC;
    r9 = r29;
    if (((f0) <= (f7))) goto L_82E6A168;
    if (((int)(r11) <= (int)(0))) goto L_82E6A200;
    r28 = r11;
    ctr = r11;
    r8 = r8;
    *(unsigned __int64 *)((stack + (-56))) = (unsigned __int64)(r28);
    r11 = r10 + (-4);
    *(unsigned __int64 *)((stack + (-64))) = (unsigned __int64)(r8);
    f13 = (double)(*(const double *)((stack + (-64))));
    f0 = (double)(*(const double *)((stack + (-56))));
    f0 = ((double)(float)(f4));
    f13 = ((double)(float)(f5));
L_82E6A12C:
    r10 = r9;
    r9 = r9 + (1);
    *(unsigned __int64 *)((stack + (-72))) = (unsigned __int64)(r10);
    f5 = (double)(*(const double *)((stack + (-72))));
    f3 = ((double)(float)(f4));
    f2 = (double)(float)(f3 + f0);
    f1 = (double)(float)(f2 + f6);
    f5 = (double)(float)(f1 - f13);
    f4 = (double)(float)(f5 * f12);
    f3 = (double)(float)(f4 / f0);
    f2 = (double)(float)(f3 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f2);
    if (--ctr != 0) goto L_82E6A12C;
    goto L_82E6A200;
L_82E6A168:
    if (((int)(r11) <= (int)(0))) goto L_82E6A200;
    r28 = r11;
    ctr = r11;
    r8 = r8;
    *(unsigned __int64 *)((stack + (-80))) = (unsigned __int64)(r28);
    r11 = r10 + (-4);
    *(unsigned __int64 *)((stack + (-88))) = (unsigned __int64)(r8);
    f13 = (double)(*(const double *)((stack + (-88))));
    f0 = (double)(*(const double *)((stack + (-80))));
    f0 = ((double)(float)(f4));
    f13 = ((double)(float)(f5));
L_82E6A1A0:
    r10 = r9;
    r9 = r9 + (1);
    *(unsigned __int64 *)((stack + (-96))) = (unsigned __int64)(r10);
    f5 = (double)(*(const double *)((stack + (-96))));
    f3 = ((double)(float)(f4));
    f2 = (double)(float)(f3 + f0);
    f1 = (double)(float)(f2 + f6);
    f5 = (double)(float)(f1 - f13);
    f4 = (double)(float)(f5 * f10);
    f3 = (double)(float)(f4 / f0);
    f2 = (double)(float)(f3 + f9);
    *(float *)(((char *)(r11) + (4))) = (float)(f2);
    if (--ctr != 0) goto L_82E6A1A0;
    goto L_82E6A200;
L_82E6A1DC:
    if (((int)(r11) <= (int)(0))) goto L_82E6A200;
    r10 = r10 + (-4);
    r9 = 0x40000000u;
    if (((r11) == (0))) goto L_82E6A200;
    ctr = r11;
L_82E6A1F8:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_82E6A1F8;
L_82E6A200:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (244))));
    r5 = r5 + (1);
    r7 = r7 + (116);
    r6 = r6 + (4);
    if (((int)(r5) < (int)(r11))) goto L_82E69EB4;
L_82E6A218:
    return f1;
}
