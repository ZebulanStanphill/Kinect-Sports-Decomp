#include "xdk/vectorintrinsics.h"

extern int __restfpr_19();
extern void fn_8265C940();
extern double fn_82F68918();

double fn_82922700(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0, f19 = 0.0, f20 = 0.0, f21 = 0.0, f22 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-88);
    r27 = r3;
    r23 = r4;
    r22 = r5;
    if (((r3) == (0))) goto L_829229E0;
    if (((r4) == (0))) goto L_829229E0;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (80))));
    f21 = ((double)(float)(f0));
    r10 = r5 + (-1);
    r3 = 16;
    r11 = 0;
    f22 = ((double)(float)(f13));
    f27 = (double)(float)(f22 / f21);
    f19 = (double)(float)(f24 / f27);
    if (((r27) == (0))) goto L_829227EC;
    ctr = r27;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
L_829227A0:
    r11 = r11 + (1);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    f13 = (double)(float)(f13 - f24);
    f13 = (double)(float)(f13 * f27);
    f12 = (double)(float)(f13 + f27);
    f13 = (double)(float)(f12 - f13);
    f13 = (double)(float)(f13 + f0);
    f13 = (double)(float)(f13 + f26);
    *(double *)((stack + (88))) = (double)(f13);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (r10 << 4);
    r10 = r10 + r3;
    r3 = r10 + (12);
    if (--ctr != 0) goto L_829227A0;
L_829227EC:
    r4 = 0x24810000u;
    fn_8265C940(r3, r4);
    r28 = r3;
    if (((r28) == (0))) goto L_829229E0;
    r31 = 4;
    r26 = 0;
    r30 = 0;
    f28 = f25;
    if (((r27) == (0))) goto L_829229D4;
L_82922824:
    r25 = r31;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r24 = r31 + r28;
    r31 = r31 + (4);
    r29 = 0;
    f0 = (double)(*(const double *)((stack + (88))));
    f23 = ((double)(float)(f0));
L_82922848:
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 + f23);
    f29 = (double)(float)(f0 - f24);
    f30 = (double)(float)(f29 * f27);
    f31 = (double)(float)(f30 + f27);
    if (((r22) != (0))) goto L_8292288C;
    if (((f30) >= (f25))) goto L_82922880;
    f30 = f25;
L_82922880:
    if (((f31) <= (f22))) goto L_8292288C;
    f31 = f22;
L_8292288C:
    f1 = f30;
    f1 = fn_82F68918(f1);
    f0 = ((double)(float)(f1));
    *(double *)((stack + (96))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = r10;
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (104))));
    f0 = ((double)(float)(f0));
    if (((f0) >= (f31))) goto L_82922998;
    r8 = r10 - r23;
L_829228C4:
    f12 = f0;
    f13 = (double)(float)(f0 + f26);
    if (((int)(r10) >= (int)(0))) goto L_829228DC;
    r9 = r10 + r23;
    goto L_829228EC;
L_829228DC:
    r9 = r8;
    if (((int)(r10) >= (int)(r23))) goto L_829228EC;
    r9 = r10;
L_829228EC:
    if (((r9) == (r26))) goto L_82922914;
    if (((f28) <= (f20))) goto L_8292290C;
    r11 = r31 + r28;
    r31 = r31 + (8);
    *(float *)(((char *)(r11) + (4))) = (float)(f28);
    *(unsigned int *)((r11)) = (unsigned int)(r26);
L_8292290C:
    f28 = f25;
    r26 = r9;
L_82922914:
    if (((f12) >= (f30))) goto L_82922920;
    f12 = f30;
L_82922920:
    if (((f13) <= (f31))) goto L_8292292C;
    f13 = f31;
L_8292292C:
    if (((r22) != (0))) goto L_82922958;
    if (((f29) >= (f25))) goto L_82922944;
    f0 = f26;
    goto L_82922960;
L_82922944:
    f0 = (double)(float)(f29 + f26);
    if (((f0) < (f21))) goto L_82922958;
    f0 = f25;
    goto L_82922960;
L_82922958:
    f0 = (double)(float)(f13 + f12);
    f0 = (double)(float)(f0 * f19 - f29);
L_82922960:
    if (((r29) == (0))) goto L_8292296C;
    f0 = (double)(float)(f26 - f0);
L_8292296C:
    f13 = (double)(float)(f13 - f12);
    r10 = r10 + (1);
    r8 = r8 + (1);
    r11 = r10;
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r11);
    f28 = (double)(float)(f13 * f0 + f28);
    f0 = (double)(*(const double *)((stack + (112))));
    f0 = ((double)(float)(f0));
    if (((f0) < (f31))) goto L_829228C4;
L_82922998:
    r29 = r29 + (1);
    if (((r29) < (2))) goto L_82922848;
    if (((f28) <= (f20))) goto L_829229BC;
    r11 = r31 + r28;
    r31 = r31 + (8);
    *(float *)(((char *)(r11) + (4))) = (float)(f28);
    *(unsigned int *)((r11)) = (unsigned int)(r26);
L_829229BC:
    r11 = r31 - r25;
    f28 = f25;
    r30 = r30 + (1);
    *(unsigned int *)((r24)) = (unsigned int)(r11);
    if (((r30) < (r27))) goto L_82922824;
L_829229D4:
    *(unsigned int *)((r28)) = (unsigned int)(r31);
    r3 = r28;
    goto L_829229E4;
L_829229E0:
    r3 = 0;
L_829229E4:
    r12 = ((unsigned int)stack) + (-88);
    r3 = (unsigned int)__restfpr_19(r3, r4);
    return f1;
}
