#include "xdk/vectorintrinsics.h"

extern int fn_82F64A40();
extern unsigned int fn_82FBAC00[];
extern unsigned int fn_82FBAFF8[];
extern unsigned int fn_82FBB3E8[];
extern unsigned int fn_82FBBC98[];
extern unsigned int fn_82FBC018[];
extern float lbl_8216C63C;

double fn_82FBB828(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r10 = 6;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r6);
    r11 = ((unsigned int)stack) + (92);
    r31 = r3;
    r27 = r4;
    r29 = r7;
    ctr = r10;
L_82FBB854:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r6 = (unsigned int)(((char *)(r6) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82FBB854;
    r9 = (unsigned int)(*(const unsigned char *)((stack + (116))));
    r10 = 0;
    *(unsigned char *)(((char *)(r31) + (65))) = (unsigned char)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (r11 >> 14);
    if (((r11) == (0))) goto L_82FBB890;
L_82FBB87C:
    r8 = r11 + (-1);
    r10 = r10 + (1);
    r11 = (r8 & r11);
    if (((r11) != (0))) goto L_82FBB87C;
L_82FBB890:
    r28 = (r9 & 0xFFu);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r10);
    if (((r28) != (0))) goto L_82FBB8BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r9 = (r11 & 0x00020000u);
    if (((r9) == (0))) goto L_82FBB8BC;
    r11 = r10 + (-1);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
L_82FBB8BC:
    r30 = (unsigned int)(*(const unsigned char *)((stack + (117))));
    r11 = 1;
    if (((r30) != (0))) goto L_82FBB8D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
L_82FBB8D0:
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (104))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r8 = (unsigned int)&lbl_8216C63C;
    f12 = (double)(*(const double *)((stack + (80))));
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    f31 = (double)(*(const float *)((&lbl_8216C63C)));
    r9 = r11;
    f10 = ((double)(float)(f11));
    f9 = (double)(float)(f10 * f13);
    *(double *)((stack + (80))) = (double)(f8);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r6 = r7;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r7);
    f7 = (double)(*(const double *)((stack + (80))));
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r7);
    f5 = ((double)(float)(f6));
    f4 = (double)(float)(f5 * f0);
    f1 = (double)(float)(f31 / f4);
    r3 = (unsigned int)fn_82F64A40();
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f3 = ((double)(float)(f1));
    f0 = (double)(*(const float *)((stack + (108))));
    *(float *)(((char *)(r31) + (60))) = (float)(f3);
    *(float *)(((char *)(r31) + (52))) = (float)(f0);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r4);
    f2 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f1));
    f12 = (double)(float)(f13 * f0);
    f1 = (double)(float)(f31 / f12);
    r3 = (unsigned int)fn_82F64A40(r3, r4);
    f11 = ((double)(float)(f1));
    *(float *)(((char *)(r31) + (56))) = (float)(f11);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = (unsigned int)((int)r10 * (int)r9);
    r4 = (r8 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82FBB9B0;
L_82FBB9A0:
    r3 = 52;
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
L_82FBB9B0:
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
    if (((r30) == (0))) goto L_82FBBA2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (r11 >> 14);
    if (((r11) == (4))) goto L_82FBBA2C;
    r11 = (r11 & 0x00000008u);
    if (((r11) == (0))) goto L_82FBBA08;
    if (((r28) != (0))) goto L_82FBBA08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) != (6))) goto L_82FBB9FC;
    r11 = (unsigned int)&fn_82FBC018;
    r10 = (unsigned int)&fn_82FBC018;
    goto L_82FBBA34;
L_82FBB9FC:
    r11 = (unsigned int)&fn_82FBB3E8;
    r10 = (unsigned int)&fn_82FBB3E8;
    goto L_82FBBA34;
L_82FBBA08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) != (6))) goto L_82FBBA20;
    r11 = (unsigned int)&fn_82FBBC98;
    r10 = (unsigned int)&fn_82FBBC98;
    goto L_82FBBA34;
L_82FBBA20:
    r11 = (unsigned int)&fn_82FBAFF8;
    r10 = (unsigned int)&fn_82FBAFF8;
    goto L_82FBBA34;
L_82FBBA2C:
    r11 = (unsigned int)&fn_82FBAC00;
    r10 = (unsigned int)&fn_82FBAC00;
L_82FBBA34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82FBBA70;
    r9 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r11 << 1);
    r3 = r27;
    r8 = r11 + r10;
    r4 = (r8 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FBB9A0;
L_82FBBA70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    f0 = (double)(*(const float *)((stack + (112))));
    *(float *)(((char *)(r31) + (12))) = (float)(f0);
    r3 = 1;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
