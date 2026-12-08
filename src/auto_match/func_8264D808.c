#include "xdk/vectorintrinsics.h"

extern int VdGetCurrentDisplayGamma();
extern int __restfpr();
extern int __savefpr();
extern int fn_8264D768();
extern int fn_82F655D8();
extern float lbl_821916F4;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831E799C[];
extern unsigned int lbl_832978A8[];
extern unsigned int lbl_83297D68[];

double fn_8264D808(void)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f14 = 0.0, f15 = 0.0, f16 = 0.0, f17 = 0.0, f18 = 0.0, f19 = 0.0, f20 = 0.0, f21 = 0.0, f22 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__savefpr();
    r30 = r3;
    r11 = r3 + (-1);
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)VdGetCurrentDisplayGamma(r3, r4);
    r10 = (unsigned int)&lbl_831E799C;
    r9 = (unsigned int)&lbl_83297D68;
    f2 = (double)(*(const float *)((stack + (80))));
    r11 = (r31 << 2);
    r10 = (unsigned int)&lbl_831E799C;
    r9 = (unsigned int)&lbl_83297D68;
    r8 = (r31 << 11);
    r7 = (unsigned int)&lbl_832978A8;
    r28 = r8 + r9;
    r9 = (unsigned int)&lbl_832978A8;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r7) != (r8))) goto L_8264D878;
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    if (((f0) == (f2))) goto L_8264DA5C;
L_8264D878:
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r8);
    *(float *)(((const char *)(r11) + (int)(r9))) = (float)(f2);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_821916F4;
    r10 = (unsigned int)&lbl_821CA45C;
    r31 = 0;
    r29 = r28 + (-2);
    f0 = (double)(*(const float *)(((char *)(r11) + (1120))));
    f13 = (double)(*(const double *)(((char *)(r11) + (776))));
    f12 = (double)(*(const double *)(((char *)(r11) + (728))));
    f11 = (double)(*(const double *)(((char *)(r11) + (112))));
    f19 = (double)(*(const double *)(((char *)(r11) + (1128))));
    f20 = (double)(*(const float *)((&lbl_821916F4)));
    f21 = (double)(*(const float *)(((char *)(r10) + (4))));
    f29 = (double)(*(const double *)(((char *)(r11) + (816))));
    f28 = (double)(*(const float *)(((char *)(r11) + (812))));
    f18 = (double)(*(const float *)(((char *)(r11) + (808))));
    f17 = (double)(*(const double *)(((char *)(r11) + (800))));
    f27 = (double)(*(const double *)(((char *)(r11) + (792))));
    f26 = (double)(*(const float *)(((char *)(r11) + (788))));
    f31 = (double)(*(const float *)(((char *)(r11) + (784))));
    f16 = (double)(*(const float *)(((char *)(r11) + (772))));
    f25 = (double)(*(const float *)(((char *)(r11) + (768))));
    f24 = (double)(*(const double *)(((char *)(r11) + (760))));
    f15 = (double)(*(const double *)(((char *)(r11) + (752))));
    f23 = (double)(*(const double *)(((char *)(r11) + (744))));
    f22 = (double)(*(const float *)(((char *)(r11) + (740))));
    f30 = (double)(*(const float *)(((char *)(r11) + (736))));
    f14 = (double)(*(const float *)(((char *)(r11) + (724))));
    *(float *)((stack + (88))) = (float)(f0);
    *(double *)((stack + (104))) = (double)(f13);
    *(double *)((stack + (112))) = (double)(f12);
    *(double *)((stack + (120))) = (double)(f11);
    goto L_8264D910;
L_8264D908:
    f2 = (double)(*(const float *)((stack + (80))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_8264D910:
    r11 = r31;
    f0 = (double)(*(const float *)((stack + (88))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (96))));
    f13 = ((double)(float)(f13));
    f1 = (double)(float)(f13 * f0);
    if (((r30) != (0))) goto L_8264D964;
    f0 = (double)(*(const double *)((stack + (104))));
    if (((f1) > (f0))) goto L_8264D948;
    f1 = (double)(float)(f1 * f16);
    goto L_8264D95C;
L_8264D948:
    f0 = (double)(float)(f1 + f31);
    f2 = f27;
    f1 = (double)(float)(f0 * f26);
    r3 = (unsigned int)fn_82F655D8(r3, r4);
    f1 = ((double)(float)(f1));
L_8264D95C:
    f2 = (double)(*(const float *)((stack + (80))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_8264D964:
    if (((r8) == (1))) goto L_8264D9E4;
    if (((r8) == (2))) goto L_8264D994;
    if (((r8) != (3))) goto L_8264D994;
    if (((r30) != (0))) goto L_8264D988;
    f2 = (double)(float)(f21 / f2);
L_8264D988:
    r3 = (unsigned int)fn_82F655D8(r3, r4);
    f0 = ((double)(float)(f1));
    goto L_8264D9F0;
L_8264D994:
    if (((r30) == (0))) goto L_8264D9C0;
    f0 = (double)(*(const double *)((stack + (112))));
    if (((f1) >= (f0))) goto L_8264D9B0;
    f0 = (double)(float)(f1 * f14);
    goto L_8264D9F0;
L_8264D9B0:
    f0 = (double)(float)(f1 + f30);
    f2 = f23;
    f1 = (double)(float)(f0 * f22);
    goto L_8264D988;
L_8264D9C0:
    if (((f1) >= (f15))) goto L_8264D9D0;
    f0 = (double)(float)(f1 * f20);
    goto L_8264D9F0;
L_8264D9D0:
    f2 = f24;
    r3 = (unsigned int)fn_82F655D8(r3, r4);
    f0 = ((double)(float)(f1));
    f0 = (double)(float)(f0 * f25 - f30);
    goto L_8264D9F0;
L_8264D9E4:
    r4 = r30;
    r3 = (unsigned int)fn_8264D768(r3, r4);
    f0 = f1;
L_8264D9F0:
    if (((r30) == (0))) goto L_8264DA1C;
    f1 = f0;
    if (((f0) > (f17))) goto L_8264DA0C;
    f0 = (double)(float)(f0 * f18);
    goto L_8264DA1C;
L_8264DA0C:
    f2 = f29;
    r3 = (unsigned int)fn_82F655D8(r3, r4);
    f0 = ((double)(float)(f1));
    f0 = (double)(float)(f0 * f28 - f31);
L_8264DA1C:
    f13 = (double)(*(const double *)((stack + (120))));
    f0 = (f0 * f19 + f13);
    *(double *)((stack + (128))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    if (((int)(r11) >= (int)(0))) goto L_8264DA40;
    r11 = 0;
    goto L_8264DA4C;
L_8264DA40:
    if (((int)(r11) <= (int)(1023))) goto L_8264DA4C;
    r11 = 1023;
L_8264DA4C:
    r31 = r31 + (1);
    *(unsigned short *)(((char *)(r29) + (2))) = (unsigned short)(r11);
    r29 = (unsigned int)(((char *)(r29) + (2)));
    if (((int)(r31) < (int)(1024))) goto L_8264D908;
L_8264DA5C:
    r3 = r28;
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr(r3, r4);
    return f1;
}
