#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern float lbl_82005CCC;
extern float lbl_8202EE68;
extern float lbl_8202EE6C;
extern float lbl_8202EE70;
extern float lbl_8202EE74;
extern float lbl_8202EE78;
extern float lbl_8202EE7C;
extern float lbl_8202EE80;
extern float lbl_8202EE84;

double fn_8292E080(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    *(unsigned int *)((stack + (-8))) = (unsigned int)(r12);
    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r31);
    r12 = ((unsigned int)stack) + (-16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (160))));
    r11 = r3;
    if (((r10) == (0))) goto L_8292E394;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (164))));
    if (((r10) == (0))) goto L_8292E394;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    r9 = 0x18280000u;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
    r4 = r9 | 0x4Bu;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    r7 = (unsigned int)((int)r10 * (int)r8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    r8 = (unsigned int)((int)r6 * (int)r3);
    r6 = r7 + r8;
    r7 = (r9 << 1);
    r8 = (r31 & 0xFFFFFEFFu);
    r7 = r6 + r7;
    r7 = r7 + r5;
    if (((int)(r8) < (int)(r4))) goto L_8292E38C;
    r6 = 0x18280000u;
    r6 = r6 | 0x4Cu;
    if (((int)(r8) <= (int)(r6))) goto L_8292E2D4;
    r6 = 0x1A200000u;
    r6 = r6 | 0x4Au;
    if (((int)(r8) <= (int)(r6))) goto L_8292E38C;
    r6 = 0x1A200000u;
    r6 = r6 | 0x4Cu;
    if (((int)(r8) > (int)(r6))) goto L_8292E38C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    r3 = r9;
    if (((r9) >= (r8))) goto L_8292E38C;
    r4 = r7 + (-2);
    r9 = (unsigned int)&lbl_8202EE84;
    r8 = (unsigned int)&lbl_8202EE80;
    r7 = (unsigned int)&lbl_8202EE7C;
    r6 = (unsigned int)&lbl_8202EE78;
    r5 = (unsigned int)&lbl_8202EE74;
    f6 = (double)(*(const float *)((&lbl_8202EE84)));
    f7 = (double)(*(const float *)((&lbl_8202EE80)));
    r9 = (unsigned int)&lbl_8202EE70;
    f8 = (double)(*(const float *)((&lbl_8202EE7C)));
    r8 = (unsigned int)&lbl_8202EE6C;
    r7 = (unsigned int)&lbl_8202EE68;
    f9 = (double)(*(const float *)((&lbl_8202EE78)));
    f10 = (double)(*(const float *)((&lbl_8202EE74)));
    f11 = (double)(*(const float *)((&lbl_8202EE70)));
    f12 = (double)(*(const float *)((&lbl_8202EE6C)));
    f13 = (double)(*(const float *)((&lbl_8202EE68)));
L_8292E188:
    f5 = (double)(*(const float *)(((char *)(r10) + (20))));
    f4 = (double)(*(const float *)(((char *)(r10) + (4))));
    f5 = (double)(float)(f5 * f11);
    f3 = (double)(float)(f4 * f9);
    f2 = (double)(*(const float *)(((char *)(r10) + (24))));
    f1 = (double)(float)(f4 * f6);
    f31 = (double)(*(const float *)(((char *)(r10) + (8))));
    f30 = (double)(*(const float *)(((char *)(r10) + (16))));
    f29 = (double)(float)(f31 * f12);
    f28 = (double)(*(const float *)((r10)));
    f5 = (double)(float)(f2 * f12 + f5);
    f3 = (double)(float)(f31 * f10 - f3);
    f2 = (double)(float)(f31 * f7 + f1);
    f1 = (double)(float)(f28 * f13 + f29);
    f5 = (double)(float)(f30 * f13 + f5);
    f3 = (double)(float)(-(f28 * f8 - f3));
    f2 = (double)(float)(f28 * f10 - f2);
    f4 = (double)(float)(f4 * f11 + f1);
    f5 = (double)(float)(f5 + f0);
    f3 = (double)(float)(f3 + f0);
    f2 = (double)(float)(f2 + f0);
    f4 = (double)(float)(f4 + f0);
    *(double *)((stack + (-64))) = (double)(f5);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-60))));
    *(double *)((stack + (-64))) = (double)(f5);
    *(double *)((stack + (-56))) = (double)(f3);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-52))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-60))));
    *(double *)((stack + (-56))) = (double)(f5);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (-52))));
    r5 = r9 + (16);
    r6 = r6 + (16);
    r9 = r7 + (128);
    r8 = r8 + (128);
    if (((int)(r6) >= (int)(0))) goto L_8292E22C;
    r6 = 0;
    goto L_8292E238;
L_8292E22C:
    if (((int)(r6) <= (int)(255))) goto L_8292E238;
    r6 = 255;
L_8292E238:
    if (((int)(r5) >= (int)(0))) goto L_8292E248;
    r5 = 0;
    goto L_8292E254;
L_8292E248:
    if (((int)(r5) <= (int)(255))) goto L_8292E254;
    r5 = 255;
L_8292E254:
    if (((int)(r8) >= (int)(0))) goto L_8292E264;
    r8 = 0;
    goto L_8292E270;
L_8292E264:
    if (((int)(r8) <= (int)(255))) goto L_8292E270;
    r8 = 255;
L_8292E270:
    if (((int)(r9) >= (int)(0))) goto L_8292E280;
    r9 = 0;
    goto L_8292E28C;
L_8292E280:
    if (((int)(r9) <= (int)(255))) goto L_8292E28C;
    r9 = 255;
L_8292E28C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (168))));
    r3 = r3 + (2);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (172))));
    r10 = r10 + (32);
    r7 = (r6 << (r7 & 31));
    r8 = (r8 << (r31 & 31));
    r8 = (r7 | r8);
    *(unsigned short *)(((char *)(r4) + (2))) = (unsigned short)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (168))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (172))));
    r9 = (r9 << (r8 & 31));
    r7 = (r5 << (r7 & 31));
    r9 = (r7 | r9);
    *(unsigned short *)(((char *)(r4) + (4))) = (unsigned short)(r9);
    r4 = (unsigned int)(((char *)(r4) + (4)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    if (((r3) < (r9))) goto L_8292E188;
    goto L_8292E38C;
L_8292E2D4:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    r8 = r9;
    if (((r9) >= (r6))) goto L_8292E38C;
    r9 = r7 + (-2);
    r7 = (unsigned int)&lbl_82005CCC;
    r10 = r10 + (-12);
    f13 = (double)(*(const float *)((&lbl_82005CCC)));
L_8292E2FC:
    f12 = (double)(*(const float *)(((char *)(r10) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (172))));
    f11 = (double)(*(const float *)(((char *)(r10) + (12))));
    f12 = (double)(float)(f12 * f13 + f0);
    f11 = (double)(float)(f11 * f13 + f0);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (168))));
    r8 = r8 + (2);
    *(double *)((stack + (-56))) = (double)(f12);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (-52))));
    *(double *)((stack + (-56))) = (double)(f12);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (-52))));
    r6 = (r5 << (r6 & 31));
    r7 = (r4 << (r7 & 31));
    r7 = (r7 | r6);
    *(unsigned short *)(((char *)(r9) + (2))) = (unsigned short)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (168))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (172))));
    f11 = (double)(*(const float *)(((char *)(r10) + (20))));
    f12 = (double)(*(const float *)(((char *)(r10) + (32))));
    f11 = (double)(float)(f11 * f13 + f0);
    *(double *)((stack + (-56))) = (double)(f11);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (-52))));
    r6 = (r5 << (r6 & 31));
    f12 = (double)(float)(f12 * f13 + f0);
    *(double *)((stack + (-56))) = (double)(f12);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (-52))));
    r7 = (r5 << (r7 & 31));
    r7 = (r6 | r7);
    *(unsigned short *)(((char *)(r9) + (4))) = (unsigned short)(r7);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    if (((r8) < (r7))) goto L_8292E2FC;
L_8292E38C:
    r10 = 0;
    *(unsigned int *)(((char *)(r11) + (160))) = (unsigned int)(r10);
L_8292E394:
    r3 = 0;
    r12 = ((unsigned int)stack) + (-16);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
