#include "xdk/vectorintrinsics.h"

extern int __restfpr_25();
extern double fn_82F65D50();
extern int memcpy();
extern double lbl_82005710;
extern double lbl_82110F68;

double fn_82CC1848(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-152);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    r14 = r9;
    *(unsigned int *)((stack + (380))) = (unsigned int)(r10);
    r19 = r7;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (412))));
    r9 = r11;
    r28 = r3;
    r7 = r10;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    f0 = (double)(*(const double *)((stack + (80))));
    r16 = r4;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r7);
    f13 = (double)(*(const double *)((stack + (80))));
    r17 = r5;
    r20 = r6;
    r29 = (unsigned int)((int)r3 >> 1);
    r26 = 0;
    if (((int)(r4) <= (int)(0))) goto L_82CC1A64;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (388))));
    r10 = (unsigned int)&lbl_82110F68;
    r24 = (unsigned int)(*(const unsigned int *)((stack + (404))));
    r27 = r11;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r18 = r8 - r11;
    r21 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)&lbl_82005710;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    f28 = (double)(*(const double *)((&lbl_82110F68)));
    f26 = (-f30);
    r25 = 0;
    r15 = r5 - r8;
    f27 = (double)(*(const double *)((&lbl_82005710)));
L_82CC18F0:
    r11 = r26;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f31 = (f25 - f13);
    if (((f31) >= (f26))) goto L_82CC191C;
L_82CC190C:
    r11 = r18 + r15;
    r30 = 0;
    r4 = r11 + r27;
    goto L_82CC192C;
L_82CC191C:
    if (((f31) <= (f30))) goto L_82CC1980;
L_82CC1924:
    r30 = 2;
    r4 = r18 + r27;
L_82CC192C:
    r5 = r28;
    r3 = r27;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (r26 & 0x1u);
    if (((r11) != (0))) goto L_82CC1A50;
    r11 = (unsigned int)((int)r26 >> 1);
    r31 = (unsigned int)((int)r11 * (int)r29);
    if (((r30) != (1))) goto L_82CC1A04;
    r11 = r22 + r26;
    if (((int)(r11) < (int)(0))) goto L_82CC19FC;
    r11 = (unsigned int)((int)r22 >> 1);
L_82CC1960:
    r11 = (unsigned int)((int)r11 * (int)r29);
    r30 = r11 + r31;
    r5 = r29;
    r4 = r30 + r20;
    r3 = r31 + r23;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r30 + r19;
    goto L_82CC1A44;
L_82CC1980:
    f1 = (f31 / f30);
    f1 = fn_82F65D50(f1);
    f0 = (f28 - f1);
    f13 = (f1 * f30 - f31);
    f12 = (f0 * f30 - f31);
    f11 = (f13 + f29);
    f10 = (f12 + f29);
    *(double *)((stack + (88))) = (double)(f9);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r21 = (unsigned int)(-(int)r11);
    *(double *)((stack + (88))) = (double)(f8);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r22 = (unsigned int)(-(int)r10);
    r9 = r22 + r26;
    if (((int)(r9) < (int)(0))) goto L_82CC19D8;
    r11 = (unsigned int)((int)r22 * (int)r28);
    r11 = r11 + r25;
    r30 = 1;
    r4 = r11 + r17;
    goto L_82CC192C;
L_82CC19D8:
    r11 = r21 + r26;
    if (((int)(r11) < (int)(0))) goto L_82CC1924;
    if (((f31) <= (f27))) goto L_82CC190C;
    r11 = (unsigned int)((int)r21 * (int)r28);
    r11 = r11 + r25;
    r30 = 1;
    r4 = r11 + r17;
    goto L_82CC192C;
L_82CC19FC:
    r11 = (unsigned int)((int)r21 >> 1);
    goto L_82CC1960;
L_82CC1A04:
    if (((r30) != (0))) goto L_82CC1A24;
    r5 = r29;
    r4 = r31 + r20;
    r3 = r31 + r23;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r31 + r19;
    goto L_82CC1A44;
L_82CC1A24:
    if (((r30) != (2))) goto L_82CC1A50;
    r5 = r29;
    r4 = r31 + r14;
    r3 = r31 + r23;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r4 = r31 + r11;
L_82CC1A44:
    r5 = r29;
    r3 = r31 + r24;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82CC1A50:
    r26 = r26 + (1);
    r25 = r25 + r28;
    r27 = r27 + r28;
    if (((int)(r26) < (int)(r16))) goto L_82CC18F0;
L_82CC1A64:
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_25(r3, r4, r5);
    return f1;
}
