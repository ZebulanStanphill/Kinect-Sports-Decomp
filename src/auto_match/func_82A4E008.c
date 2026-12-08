#include "xdk/vectorintrinsics.h"

extern int __restfpr_25();
extern int cos();
extern int fn_82A3FF60();
extern void fn_82A4F4E0();
extern double fn_82F68918();
extern int sin();
extern float lbl_82006848;
extern float lbl_8200DFF4;
extern float lbl_82015438;
extern float lbl_8201543C;
extern double lbl_82089F00;
extern unsigned int lbl_83219D50[];

double fn_82A4E008(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-144);
    r11 = 0x3FFF0000u;
    r19 = r4;
    r31 = r11 | 0xFFFFu;
    r22 = r3;
    r27 = r5;
    r18 = r6;
    r17 = r7;
    r28 = -1;
    r15 = 0;
    r20 = 0;
    r4 = (r3 << 2);
    if (((r3) <= (r31))) goto L_82A4E054;
    r4 = r28;
L_82A4E054:
    r11 = (unsigned int)&lbl_83219D50;
    r10 = 0x20970000u;
    r30 = (unsigned int)&lbl_83219D50;
    r29 = r10 | 0xAu;
    r6 = 0;
    r5 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82A3FF60(r3, r4, r5);
    r16 = r3;
    if (((r16) != (0))) goto L_82A4E088;
    r15 = 0x80070000u;
    r15 = r15 | 0xEu;
    goto L_82A4E588;
L_82A4E088:
    r4 = (r19 << 2);
    if (((r19) <= (r31))) goto L_82A4E098;
    r4 = r28;
L_82A4E098:
    r3 = r30;
    r6 = 0;
    r5 = r29;
    r3 = (unsigned int)fn_82A3FF60(r3, r4, r5);
    r21 = r3;
    if (((r21) == (0))) goto L_82A4E0D8;
    r4 = (r19 << 2);
    if (((r19) <= (r31))) goto L_82A4E0C0;
    r4 = r28;
L_82A4E0C0:
    r3 = r30;
    r6 = 0;
    r5 = r29;
    r3 = (unsigned int)fn_82A3FF60(r3, r4, r5);
    r20 = r3;
    if (((r20) != (0))) goto L_82A4E0E4;
L_82A4E0D8:
    r15 = 0x80070000u;
    r15 = r15 | 0xEu;
    goto L_82A4E560;
L_82A4E0E4:
    r10 = 0;
    if (((int)(r22) <= (int)(0))) goto L_82A4E104;
    r11 = r16 + (-4);
    ctr = r22;
L_82A4E0F8:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82A4E0F8;
L_82A4E104:
    r10 = 0;
    if (((int)(r19) <= (int)(0))) goto L_82A4E124;
    r11 = r21 + (-4);
    ctr = r19;
L_82A4E118:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82A4E118;
L_82A4E124:
    r6 = r22 + (-1);
L_82A4E128:
    r7 = 0;
    r8 = 0;
    if (((int)(r6) <= (int)(0))) goto L_82A4E184;
    r10 = r16;
    r11 = r27 + (4);
    r9 = r16 - r27;
L_82A4E144:
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
    f13 = (double)(*(const float *)((r11)));
    if (((f0) <= (f13))) goto L_82A4E170;
    *(float *)(((char *)(r11) + (-4))) = (float)(f13);
    r7 = 1;
    *(float *)((r11)) = (float)(f0);
    r5 = (unsigned int)(*(const unsigned int *)((r10)));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    *(unsigned int *)((r10)) = (unsigned int)(r4);
    *(unsigned int *)(((const char *)(r9) + (int)(r11))) = (unsigned int)(r5);
L_82A4E170:
    r8 = r8 + (1);
    r11 = r11 + (4);
    r10 = r10 + (4);
    if (((int)(r8) < (int)(r6))) goto L_82A4E144;
L_82A4E184:
    r11 = (r7 & 0xFFu);
    if (((r11) != (0))) goto L_82A4E128;
    r6 = r19 + (-1);
L_82A4E190:
    r7 = 0;
    r8 = 0;
    if (((int)(r6) <= (int)(0))) goto L_82A4E1EC;
    r10 = r21;
    r11 = r18 + (4);
    r9 = r21 - r18;
L_82A4E1AC:
    f0 = (double)(*(const float *)(((char *)(r11) + (-4))));
    f13 = (double)(*(const float *)((r11)));
    if (((f0) <= (f13))) goto L_82A4E1D8;
    *(float *)(((char *)(r11) + (-4))) = (float)(f13);
    r7 = 1;
    *(float *)((r11)) = (float)(f0);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r4 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((r10)) = (unsigned int)(r5);
    *(unsigned int *)(((const char *)(r9) + (int)(r11))) = (unsigned int)(r4);
L_82A4E1D8:
    r8 = r8 + (1);
    r11 = r11 + (4);
    r10 = r10 + (4);
    if (((int)(r8) < (int)(r6))) goto L_82A4E1AC;
L_82A4E1EC:
    r11 = (r7 & 0xFFu);
    if (((r11) != (0))) goto L_82A4E190;
    r7 = r22;
    r25 = r19;
    r11 = 0;
    if (((int)(r22) <= (int)(0))) goto L_82A4E238;
    r10 = r27;
L_82A4E214:
    f0 = (double)(*(const float *)((r10)));
    if (((f0) >= (f29))) goto L_82A4E234;
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((int)(r11) < (int)(r22))) goto L_82A4E214;
    goto L_82A4E238;
L_82A4E234:
    r7 = r11;
L_82A4E238:
    r11 = 0;
    if (((int)(r19) <= (int)(0))) goto L_82A4E26C;
    r10 = r18;
L_82A4E248:
    f0 = (double)(*(const float *)((r10)));
    if (((f0) >= (f29))) goto L_82A4E268;
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((int)(r11) < (int)(r19))) goto L_82A4E248;
    goto L_82A4E26C;
L_82A4E268:
    r25 = r11;
L_82A4E26C:
    r28 = r19 - r25;
    if (((int)(r19) <= (int)(0))) goto L_82A4E2BC;
    r10 = 0;
    r11 = r20;
    r8 = r19;
L_82A4E284:
    *(float *)((r11)) = (float)(f29);
    r9 = 0;
    if (((int)(r22) <= (int)(0))) goto L_82A4E2AC;
    ctr = r22;
L_82A4E298:
    r6 = r10 + r9;
    r9 = r9 + (1);
    r6 = (r6 << 2);
    *(float *)(((const char *)(r6) + (int)(r17))) = (float)(f29);
    if (--ctr != 0) goto L_82A4E298;
L_82A4E2AC:
    r8 = r8 + (-1);
    r11 = r11 + (4);
    r10 = r10 + r22;
    if (((r8) != (0))) goto L_82A4E284;
L_82A4E2BC:
    if (((int)(r28) <= (int)(0))) goto L_82A4E560;
    r23 = r7;
    if (((int)(r7) >= (int)(r22))) goto L_82A4E4AC;
    r11 = (r7 << 2);
    r10 = (unsigned int)&lbl_8201543C;
    r29 = r11 + r16;
    r11 = (unsigned int)&lbl_82089F00;
    r9 = (unsigned int)&lbl_82015438;
    r24 = r27 - r16;
    f26 = (double)(*(const float *)((&lbl_8201543C)));
    f28 = (double)(*(const double *)((&lbl_82089F00)));
    f27 = (double)(*(const float *)((&lbl_82015438)));
L_82A4E2FC:
    r11 = r25;
    if (((int)(r25) >= (int)(r19))) goto L_82A4E330;
    r10 = (r25 << 2);
    f0 = (double)(*(const float *)(((const char *)(r24) + (int)(r29))));
    r10 = r10 + r18;
L_82A4E314:
    f13 = (double)(*(const float *)((r10)));
    if (((f0) <= (f13))) goto L_82A4E330;
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((int)(r11) < (int)(r19))) goto L_82A4E314;
L_82A4E330:
    r11 = r11 - r25;
    r10 = r11 + r28;
    r9 = (unsigned int)((int)r11 / (int)r28);
    r8 = r10 + (-1);
    r10 = (unsigned int)((int)r9 * (int)r28);
    r9 = (unsigned int)((int)r8 / (int)r28);
    r10 = r11 - r10;
    r9 = (unsigned int)((int)r9 * (int)r28);
    r9 = r8 - r9;
    r27 = r10 + r25;
    r26 = r9 + r25;
    r30 = (r27 << 2);
    r31 = (r26 << 2);
    r11 = r11 + (-1);
    f0 = (double)(*(const float *)(((const char *)(r30) + (int)(r18))));
    r10 = r10 + (-1);
    f13 = (double)(*(const float *)(((const char *)(r31) + (int)(r18))));
    r11 = (r28 & ~r11);
    f31 = (double)(float)(f0 - f13);
    r10 = (r28 & ~r10);
    f1 = (double)(float)(f31 * f27);
    f1 = fn_82F68918(f1);
    f0 = (double)(*(const float *)(((const char *)(r24) + (int)(r29))));
    f13 = ((double)(float)(f1));
    f12 = (double)(*(const float *)(((const char *)(r31) + (int)(r18))));
    f30 = (double)(float)(f0 - f12);
    f31 = (double)(float)(-(f13 * f26 - f31));
    f1 = (double)(float)(f30 * f27);
    f1 = fn_82F68918(f1);
    f0 = ((double)(float)(f1));
    f0 = (double)(float)(-(f0 * f26 - f30));
    if (((r26) != (r27))) goto L_82A4E3F8;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r21))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)((int)r10 * (int)r22);
    r11 = r10 + r11;
    r11 = (r11 << 2);
    *(float *)(((const char *)(r11) + (int)(r17))) = (float)(f25);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r21))));
    r11 = (r11 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r20))));
    f0 = (double)(float)(f0 + f25);
    goto L_82A4E498;
L_82A4E3F8:
    if (((f31) == (f29))) goto L_82A4E59C;
    f30 = (double)(float)(f0 / f31);
    f1 = (f30 * f28);
    r3 = (unsigned int)cos(r3, r4, r5);
    f31 = ((double)(float)(f1));
    if (((f31) >= (f29))) goto L_82A4E41C;
    f31 = f29;
L_82A4E41C:
    f1 = (f30 * f28);
    r3 = (unsigned int)sin(r3, r4, r5);
    f0 = ((double)(float)(f1));
    if (((f0) >= (f29))) goto L_82A4E434;
    f0 = f29;
L_82A4E434:
    if (((r19) != (1))) goto L_82A4E444;
    f0 = f25;
    f31 = f25;
L_82A4E444:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r21))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)((int)r10 * (int)r22);
    r11 = r10 + r11;
    r11 = (r11 << 2);
    *(float *)(((const char *)(r11) + (int)(r17))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r21))));
    r10 = (unsigned int)((int)r11 * (int)r22);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r10 + r11;
    r11 = (r11 << 2);
    *(float *)(((const char *)(r11) + (int)(r17))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r21))));
    r11 = (r11 << 2);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r20))));
    f13 = (double)(float)(f13 + f31);
    *(float *)(((const char *)(r11) + (int)(r20))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r21))));
    r11 = (r11 << 2);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r20))));
    f0 = (double)(float)(f13 + f0);
L_82A4E498:
    r23 = r23 + (1);
    *(float *)(((const char *)(r11) + (int)(r20))) = (float)(f0);
    r29 = r29 + (4);
    if (((int)(r23) < (int)(r22))) goto L_82A4E2FC;
L_82A4E4AC:
    f10 = f29;
    if (((int)(r19) <= (int)(0))) goto L_82A4E560;
    r11 = r20;
    ctr = r19;
L_82A4E4C0:
    f0 = (double)(*(const float *)((r11)));
    if (((f0) <= (f10))) goto L_82A4E4D0;
    f10 = f0;
L_82A4E4D0:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82A4E4C0;
    if (((f10) == (f29))) goto L_82A4E560;
    r11 = (unsigned int)&lbl_82006848;
    r7 = (unsigned int)&lbl_8200DFF4;
    r9 = 0;
    r8 = r19;
    f11 = (double)(*(const float *)((&lbl_82006848)));
    f13 = (double)(*(const float *)((&lbl_8200DFF4)));
L_82A4E500:
    r11 = 0;
    if (((int)(r22) <= (int)(0))) goto L_82A4E554;
    f0 = (double)(float)(f25 / f10);
    ctr = r22;
L_82A4E514:
    r10 = r9 + r11;
    r11 = r11 + (1);
    r10 = (r10 << 2);
    f9 = (double)(*(const float *)(((const char *)(r10) + (int)(r17))));
    f9 = (double)(float)(f0 * f9);
    f9 = (double)(float)(f9 * f13 + f12);
    *(double *)((stack + (80))) = (double)(f9);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r7);
    f9 = (double)(*(const double *)((stack + (88))));
    f9 = ((double)(float)(f9));
    f9 = (double)(float)(f9 * f11);
    *(float *)(((const char *)(r10) + (int)(r17))) = (float)(f9);
    if (--ctr != 0) goto L_82A4E514;
L_82A4E554:
    r8 = r8 + (-1);
    r9 = r9 + r22;
    if (((r8) != (0))) goto L_82A4E500;
L_82A4E560:
    r3 = r16;
    fn_82A4F4E0(r3);
    if (((r21) == (0))) goto L_82A4E578;
    r3 = r21;
    fn_82A4F4E0(r3);
L_82A4E578:
    if (((r20) == (0))) goto L_82A4E588;
    r3 = r20;
    fn_82A4F4E0(r3);
L_82A4E588:
    r3 = r15;
    r12 = ((unsigned int)stack) + (-144);
    r3 = (unsigned int)__restfpr_25(r3, r4, r5);
    return f1;
L_82A4E59C:
    r15 = 0x80070000u;
    r15 = r15 | 0x57u;
    goto L_82A4E560;
}
