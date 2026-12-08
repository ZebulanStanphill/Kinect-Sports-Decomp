#include "xdk/vectorintrinsics.h"

extern float lbl_8200D4C0;
extern float lbl_820540D4;
extern unsigned int lbl_820540D8[];
extern float lbl_820540F8;
extern unsigned int lbl_82054118[];
extern unsigned int lbl_82054130[];

double fn_829B0FC8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    *(double *)((stack + (-32))) = (double)(f30);
    *(double *)((stack + (-24))) = (double)(f31);
    if (((r6) != (6))) goto L_829B0FF4;
    r11 = (unsigned int)&lbl_82054130;
    r8 = (unsigned int)&lbl_82054130;
    r11 = (unsigned int)&lbl_82054118;
    r30 = (unsigned int)&lbl_82054118;
    goto L_829B1004;
L_829B0FF4:
    r11 = (unsigned int)&lbl_820540F8;
    r8 = (unsigned int)&lbl_820540F8;
    r11 = (unsigned int)&lbl_820540D8;
    r30 = (unsigned int)&lbl_820540D8;
L_829B1004:
    r11 = 16;
    f10 = f31;
    f7 = f5;
    r10 = r5;
    ctr = r11;
    if (((r6) != (8))) goto L_829B1058;
L_829B1030:
    f0 = (double)(*(const float *)((r10)));
    if (((f0) >= (f10))) goto L_829B1040;
    f10 = f0;
L_829B1040:
    if (((f0) <= (f7))) goto L_829B104C;
    f7 = f0;
L_829B104C:
    r10 = r10 + (4);
    if (--ctr != 0) goto L_829B1030;
    goto L_829B1098;
L_829B1058:
    f0 = (double)(*(const float *)((r10)));
    if (((f0) >= (f10))) goto L_829B1070;
    if (((f0) <= (f5))) goto L_829B1070;
    f10 = f0;
L_829B1070:
    if (((f0) <= (f7))) goto L_829B1084;
    if (((f0) >= (f31))) goto L_829B1084;
    f7 = f0;
L_829B1084:
    r10 = r10 + (4);
    if (--ctr != 0) goto L_829B1058;
    if (((f10) != (f7))) goto L_829B1098;
    f7 = f31;
L_829B1098:
    r7 = r6 + (-1);
    r9 = (unsigned int)&lbl_8200D4C0;
    *(unsigned __int64 *)((stack + (-80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (-80))));
    r11 = (unsigned int)&lbl_820540D4;
    f2 = (double)(*(const float *)((&lbl_820540D4)));
    r31 = 0;
    f1 = ((double)(float)(f0));
    f3 = (double)(*(const float *)((&lbl_8200D4C0)));
L_829B10CC:
    f0 = (double)(float)(f7 - f10);
    if (((f0) < (f3))) goto L_829B1238;
    f6 = (double)(float)(f1 / f0);
    if (((r6) == (0))) goto L_829B1114;
    r9 = ((unsigned int)stack) + (-64);
    ctr = r6;
    r11 = r8;
    r10 = r30 - r8;
    r9 = r9 - r8;
L_829B10F8:
    f0 = (double)(*(const float *)((r11)));
    f0 = (double)(float)(f0 * f10);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (double)(float)(f13 * f7 + f0);
    *(float *)(((const char *)(r9) + (int)(r11))) = (float)(f0);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_829B10F8;
L_829B1114:
    if (((r6) != (6))) goto L_829B1124;
    *(float *)((stack + (-40))) = (float)(f5);
    *(float *)((stack + (-36))) = (float)(f31);
L_829B1124:
    r11 = 16;
    f9 = f5;
    f8 = f5;
    r10 = r5;
    f12 = f5;
    f11 = f5;
    ctr = r11;
L_829B1140:
    f0 = (double)(*(const float *)((r10)));
    f13 = (double)(float)(f0 - f10);
    f13 = (double)(float)(f13 * f6);
    if (((f13) > (f5))) goto L_829B1170;
    if (((r6) != (6))) goto L_829B1168;
    f13 = (double)(float)(f10 * f4);
    if (((f0) <= (f13))) goto L_829B11D8;
L_829B1168:
    r11 = 0;
    goto L_829B11A8;
L_829B1170:
    if (((f13) < (f1))) goto L_829B1198;
    if (((r6) != (6))) goto L_829B1190;
    f13 = (double)(float)(f7 + f31);
    f13 = (double)(float)(f13 * f4);
    if (((f0) >= (f13))) goto L_829B11D8;
L_829B1190:
    r11 = r7;
    goto L_829B11A8;
L_829B1198:
    f13 = (double)(float)(f13 + f4);
    *(double *)((stack + (-80))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-76))));
L_829B11A8:
    if (((r11) >= (r6))) goto L_829B11D8;
    r11 = (r11 << 2);
    r9 = ((unsigned int)stack) + (-64);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    f30 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f12 = (double)(float)(f13 * f13 + f12);
    f0 = (double)(float)(f30 - f0);
    f30 = (double)(*(const float *)(((const char *)(r11) + (int)(r30))));
    f11 = (double)(float)(f30 * f30 + f11);
    f9 = (double)(float)(f13 * f0 + f9);
    f8 = (double)(float)(f30 * f0 + f8);
L_829B11D8:
    r10 = r10 + (4);
    if (--ctr != 0) goto L_829B1140;
    if (((f12) <= (f5))) goto L_829B11F0;
    f0 = (double)(float)(f9 / f12);
    f10 = (double)(float)(f10 - f0);
L_829B11F0:
    if (((f11) <= (f5))) goto L_829B1200;
    f0 = (double)(float)(f8 / f11);
    f7 = (double)(float)(f7 - f0);
L_829B1200:
    if (((f10) <= (f7))) goto L_829B1214;
    f0 = f10;
    f10 = f7;
    f7 = f0;
L_829B1214:
    f0 = (double)(float)(f9 * f9);
    if (((f0) >= (f2))) goto L_829B122C;
    f0 = (double)(float)(f8 * f8);
    if (((f0) < (f2))) goto L_829B1238;
L_829B122C:
    r31 = r31 + (1);
    if (((r31) < (8))) goto L_829B10CC;
L_829B1238:
    if (((f10) >= (f5))) goto L_829B1248;
    f0 = f5;
    goto L_829B125C;
L_829B1248:
    if (((f10) <= (f31))) goto L_829B1258;
    f0 = f31;
    goto L_829B125C;
L_829B1258:
    f0 = f10;
L_829B125C:
    *(float *)((r3)) = (float)(f0);
    if (((f7) >= (f5))) goto L_829B1270;
    f0 = f5;
    goto L_829B1284;
L_829B1270:
    if (((f7) <= (f31))) goto L_829B1280;
    f0 = f31;
    goto L_829B1284;
L_829B1280:
    f0 = f7;
L_829B1284:
    *(float *)((r4)) = (float)(f0);
    f30 = (double)(*(const double *)((stack + (-32))));
    f31 = (double)(*(const double *)((stack + (-24))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return f1;
}
