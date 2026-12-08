#include "xdk/vectorintrinsics.h"

extern int XMemCpy();
extern int fn_825A4488();
extern int fn_825A44F0();
extern void fn_82CE5410();
extern int fn_82CEA160();
extern int fn_82CEA280();
extern void fn_82D93670();
extern void fn_82DEAF60();

double fn_825A3678(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack[240];
    unsigned int r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1;
    __vector4 v0;
    unsigned int ctr;

    r28 = r3 + (16);
    *(unsigned int *)((stack + (268))) = (unsigned int)(r4);
    r29 = r3;
    r4 = r28;
    r3 = ((unsigned int)stack) + (80);
    r19 = r5;
    r17 = r6;
    r15 = r7;
    r24 = r8;
    r26 = r9;
    r27 = r10;
    r3 = (unsigned int)fn_825A44F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r18 = 0;
    r14 = 0x80000000u;
    if (((r11) != (0))) goto L_825A37A4;
    r31 = r29 + (4);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r11))) goto L_825A36F4;
    r5 = 40;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
L_825A36F4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)((int)r10 * (40));
    r30 = r10 + r11;
    if (((r30) == (0))) goto L_825A372C;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_825A4488(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (16))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r30) + (20))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r30) + (24))) = (unsigned int)(r14);
    *(unsigned int *)(((char *)(r30) + (28))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r30) + (36))) = (unsigned int)(r14);
L_825A372C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)((int)r11 * (40));
    r11 = r11 + (1);
    r30 = r9 + r10;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    if (((r30) == (0))) goto L_825A3754;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_825A4488(r3, r4, r5);
L_825A3754:
    r11 = r30 + (28);
    if (((r11) == (0))) goto L_825A3768;
    *(unsigned int *)((r11)) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r14);
L_825A3768:
    r11 = r30 + (16);
    if (((r11) == (0))) goto L_825A3780;
    r10 = (r27 | r14);
    *(unsigned int *)((r11)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_825A3780:
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r19);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    fn_82CE5410();
    r11 = r3;
    r6 = r31 + (-1);
    r5 = r19;
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)fn_82CEA160(r3, r4, r5);
L_825A37A4:
    r5 = -1;
    r4 = r19;
    r3 = r28;
    r3 = (unsigned int)fn_82CEA280(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (4))));
    r10 = (unsigned int)((int)r3 * (40));
    r16 = r18;
    r25 = r10 + r11;
    if (((int)(r9) <= (int)(0))) goto L_825A39E0;
    r23 = r25 + (28);
    r26 = r18;
    r20 = 16;
    r21 = 32;
    r22 = 48;
L_825A37E4:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r11))) goto L_825A380C;
    r5 = 96;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r23;
L_825A380C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r10 = (unsigned int)((int)r10 * (96));
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_825A382C;
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r11) + (68))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r11) + (72))) = (unsigned int)(r14);
L_825A382C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r23)));
    r9 = (unsigned int)((int)r11 * (96));
    r31 = r9 + r10;
    r11 = r11 + (1);
    r30 = r31 + (64);
    *(unsigned int *)(((char *)(r23) + (4))) = (unsigned int)(r11);
    if (((r30) == (0))) goto L_825A38B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    *(unsigned int *)((r30)) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r14);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_825A3890;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = 4;
    r4 = ((unsigned int)stack) + (84);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    goto L_825A3894;
L_825A3890:
    r3 = r18;
L_825A3894:
    r10 = r11;
    if (((r11) != (0))) goto L_825A38A4;
    r10 = r14;
L_825A38A4:
    *(unsigned int *)((r30)) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r10);
L_825A38B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r4 = (unsigned int)(*(const unsigned int *)((r24)));
    r5 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)XMemCpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r27 = r18;
    r28 = r11 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r26))));
    *(float *)(((char *)(r31) + (76))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r17)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r17)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r11 = r11 + (240);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r31) = v0;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r20)));
    *(__vector4 *)(((const char *)(r31) + (int)(r20))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r21)));
    *(__vector4 *)(((const char *)(r31) + (int)(r21))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r22)));
    *(__vector4 *)(((const char *)(r31) + (int)(r22))) = v0;
    if (((int)(r10) <= (int)(0))) goto L_825A39C8;
    r29 = r18;
L_825A3924:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r19;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (268))));
    f1 = (double)(*(const float *)(((char *)(r31) + (76))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    fn_82DEAF60(r3, r4, r5, f1);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r14 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    fn_82CE5410();
    r11 = r3;
    r6 = r28;
    r5 = r14;
    r3 = r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)fn_82CEA160(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (124))));
    r10 = r18;
    if (((int)(r11) <= (int)(0))) goto L_825A3994;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (120))));
    r9 = r18;
L_825A3978:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    if (((r7) == (8194))) goto L_825A39E8;
    r10 = r10 + (1);
    r9 = r9 + (16);
    if (((int)(r10) < (int)(r11))) goto L_825A3978;
L_825A3994:
    r11 = r18;
L_825A3998:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_825A39B0;
    r5 = 1;
    r4 = 8194;
    r3 = r19;
    fn_82D93670(r3, r4, r5);
L_825A39B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r27 = r27 + (1);
    r29 = r29 + (4);
    if (((int)(r27) < (int)(r11))) goto L_825A3924;
    r14 = 0x80000000u;
L_825A39C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (4))));
    r16 = r16 + (1);
    r24 = r24 + (8);
    r26 = r26 + (4);
    if (((int)(r16) < (int)(r11))) goto L_825A37E4;
L_825A39E0:
    return f1;
L_825A39E8:
    r11 = 1;
    goto L_825A3998;
}
