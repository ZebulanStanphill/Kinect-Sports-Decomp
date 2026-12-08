#include "xdk/vectorintrinsics.h"

extern void fn_829F3590();
extern double lbl_820116D8;
extern float lbl_82079FBC;

double fn_829F3750(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (96))));
    r22 = 10000;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (88))));
    r23 = 10000;
    r20 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (324))));
    r31 = r11;
    r21 = r30;
    *(unsigned int *)((stack + (300))) = (unsigned int)(r4);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (92))));
    r4 = 0;
    r30 = (r30 << 2);
    *(unsigned int *)((stack + (292))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r3 = r9;
    *(unsigned int *)((stack + (340))) = (unsigned int)(r9);
    r9 = r4;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r15 = r4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r4);
    r17 = r4;
    r28 = r27;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r20);
    r25 = 10000;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r14 = 12;
    r11 = r4;
    r29 = 12;
    r16 = (r27 << 2);
    if (((int)(r21) >= (int)(5))) goto L_829F37D8;
    r17 = (unsigned int)(5 - (int)r21);
L_829F37D8:
    if (((int)(r21) <= (int)(73))) goto L_829F37E4;
    r14 = (unsigned int)(85 - (int)r21);
L_829F37E4:
    if (((int)(r28) >= (int)(5))) goto L_829F37F0;
    r11 = (unsigned int)(5 - (int)r28);
L_829F37F0:
    if (((int)(r28) <= (int)(53))) goto L_829F37FC;
    r29 = (unsigned int)(65 - (int)r28);
L_829F37FC:
    if (((int)(r11) >= (int)(r29))) goto L_829F38B8;
    r31 = r28 + r11;
    r27 = (unsigned int)((int)r11 * (12));
    r31 = r31 + (-5);
    r24 = r29 - r11;
    r31 = (unsigned int)((int)r31 * (int)r6);
    r31 = r31 + r21;
    r30 = r31 + (-5);
L_829F3820:
    r26 = r17;
    if (((int)(r17) >= (int)(r14))) goto L_829F38A8;
    r31 = r14 - r17;
    ctr = r31;
L_829F3834:
    r31 = r27 + r26;
    r31 = (r31 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r10))));
    if (((r31) == (0))) goto L_829F38A0;
    r31 = r30 + r26;
    r19 = (r20 & 0xFFFFu);
    r31 = (r31 << 1);
    r31 = (unsigned int)(*(const unsigned short *)(((const char *)(r31) + (int)(r5))));
    r18 = (r31 & 0x7u);
    r31 = (unsigned int)((int)r31 >> 3);
    if (((r18) != (r19))) goto L_829F38A0;
    if (((int)(r31) >= (int)(r22))) goto L_829F3880;
    r25 = r23;
    r23 = r22;
    r22 = r31;
    goto L_829F38A0;
L_829F3880:
    if (((int)(r31) >= (int)(r23))) goto L_829F3894;
    r25 = r23;
    r23 = r31;
    goto L_829F38A0;
L_829F3894:
    if (((int)(r31) >= (int)(r25))) goto L_829F38A0;
    r25 = r31;
L_829F38A0:
    r26 = r26 + (1);
    if (--ctr != 0) goto L_829F3834;
L_829F38A8:
    r24 = r24 + (-1);
    r27 = r27 + (12);
    r30 = r30 + r6;
    if (((r24) != (0))) goto L_829F3820;
L_829F38B8:
    r6 = (unsigned int)&lbl_82079FBC;
    f13 = (double)(*(const float *)(((char *)(r7) + (320))));
    f0 = (double)(*(const float *)((&lbl_82079FBC)));
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (88))) = (double)(f0);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((int)(r7) < (int)(110))) goto L_829F38E0;
    r7 = 110;
L_829F38E0:
    r18 = r7 + r22;
    if (((r25) == (10000))) goto L_829F38F4;
    r18 = r7 + r25;
    goto L_829F3900;
L_829F38F4:
    if (((r23) == (10000))) goto L_829F3900;
    r18 = r7 + r23;
L_829F3900:
    if (((int)(r11) >= (int)(r29))) goto L_829F3A20;
    r7 = r28 + r11;
    r5 = (unsigned int)((int)r11 * (12));
    r7 = r7 + (-5);
    r6 = r5 + r17;
    r5 = (r7 << 2);
    r7 = (r6 << 2);
    r25 = r5 - r16;
    r22 = r7 + r10;
    r20 = r29 - r11;
L_829F392C:
    r26 = r17;
    if (((int)(r17) >= (int)(r14))) goto L_829F3A08;
    r19 = r22;
L_829F393C:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    if (((r11) == (0))) goto L_829F39F8;
    r11 = r26 + r21;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (580))));
    r5 = r25;
    r11 = r11 + (-5);
    r24 = 4;
    r29 = (r11 << 2);
    r6 = r29 - r7;
L_829F3968:
    r11 = 4;
    r30 = r5 + r16;
    r27 = (unsigned int)((int)r5 * (int)r5);
    ctr = r11;
    r7 = r29;
    r28 = r6;
L_829F3980:
    r11 = (unsigned int)((int)r28 * (int)r28);
    r11 = r11 + r27;
    if (((int)(r11) >= (int)(r23))) goto L_829F39E0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r11 = (unsigned int)((int)r30 * (int)r11);
    r11 = r11 + r7;
    r11 = (r11 << 1);
    r31 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r31))));
    r11 = (r31 >> 3);
    if (((int)(r11) >= (int)(r18))) goto L_829F39E0;
    r3 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r31 = (r31 & 0x7u);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    if (((r3) != (r31))) goto L_829F39E0;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = r7 + r9;
    r4 = r30 + r4;
    r11 = r11 + r31;
    r15 = r15 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
L_829F39E0:
    r7 = r7 + (1);
    r28 = r28 + (1);
    if (--ctr != 0) goto L_829F3980;
    r24 = r24 + (-1);
    r5 = r5 + (1);
    if (((r24) != (0))) goto L_829F3968;
L_829F39F8:
    r26 = r26 + (1);
    r19 = r19 + (4);
    if (((int)(r26) < (int)(r14))) goto L_829F393C;
L_829F3A08:
    r20 = r20 + (-1);
    r22 = r22 + (48);
    r25 = r25 + (4);
    if (((r20) != (0))) goto L_829F392C;
    if (((r15) != (0))) goto L_829F3A2C;
L_829F3A20:
    v63 = *(const __vector4 *)(r8);
    *(__vector4 *)(r3) = v63;
    goto L_829F3AA0;
L_829F3A2C:
    r10 = r4;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    r8 = r15;
    r10 = r9;
    r6 = r3;
    f0 = (double)(*(const double *)((stack + (88))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (88))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r8);
    f12 = (double)(*(const double *)((stack + (88))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    f11 = (double)(*(const double *)((stack + (88))));
    r11 = (unsigned int)&lbl_820116D8;
    f0 = (double)(*(const double *)((&lbl_820116D8)));
    f13 = ((double)(float)(f13));
    f10 = ((double)(float)(f10));
    f12 = ((double)(float)(f12));
    f11 = ((double)(float)(f11));
    f0 = (f12 * f0);
    f2 = (double)(float)(f10 / f12);
    f1 = (double)(float)(f11 / f12);
    f0 = ((double)(float)(f0));
    f3 = (double)(float)(f13 / f0);
    fn_829F3590(f1, f2, f3, r3);
L_829F3AA0:
    r3 = r15;
    return f1;
}
