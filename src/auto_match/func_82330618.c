#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822C09B0();
extern int fn_82330C48();
extern int fn_824BD858();
extern int fn_82564458();
extern void fn_82F63108();

__vector4 fn_82330618(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f2, f13, f30, f31;
    __vector4 v1;
    unsigned int ctr;

    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    f0 = (double)(*(const float *)(((char *)(r3) + (244))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (248))));
    f0 = (double)(float)(f1 + f0);
    *(float *)(((char *)(r3) + (244))) = (float)(f0);
    r31 = r3;
    f30 = f1;
    r23 = 1;
    if (((r11) != (0))) goto L_8233069C;
    f13 = (double)(*(const float *)(((char *)(r3) + (80))));
    if (((f0) < (f13))) goto L_8233069C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (252))));
    if (((r11) != (0))) goto L_8233069C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1932))));
    if (((r11) != (1))) goto L_8233069C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    goto L_82330690;
L_82330684:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r11 + (8);
    *(unsigned int *)(((char *)(r9) + (144))) = (unsigned int)(r23);
L_82330690:
    if (((r11) != (r10))) goto L_82330684;
    *(unsigned int *)(((char *)(r31) + (252))) = (unsigned int)(r23);
L_8233069C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    f0 = (double)(*(const float *)(((char *)(r31) + (72))));
    r27 = (unsigned int)(*(const unsigned int *)((r31)));
    r26 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1376))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2528))));
    f13 = (double)(*(const float *)(((char *)(r25) + (192))));
    f31 = (double)(float)(f0 * f13);
    if (((r27) == (r10))) goto L_823308F8;
L_823306C8:
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    f1 = f30;
    r3 = (unsigned int)fn_82330C48(r3);
    f0 = (double)(*(const float *)((r25)));
    if (((f0) <= (f31))) goto L_823306F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r23;
    if (((r11) != (0))) goto L_823306F4;
L_823306F0:
    r11 = r26;
L_823306F4:
    f0 = (double)(*(const float *)((r24)));
    if (((f0) <= (f31))) goto L_82330710;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r28 = r23;
    if (((r10) != (0))) goto L_82330714;
L_82330710:
    r28 = r26;
L_82330714:
    if (((r11) == (0))) goto L_8233075C;
    r29 = (unsigned int)(*(const unsigned int *)((r27)));
    r5 = 1;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_822C09B0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = r3;
    r3 = r29;
    f1 = (double)(*(const float *)(((char *)(r31) + (68))));
    v1 = *(const __vector4 *)(r10);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r23;
    if (((r3) != (0))) goto L_82330760;
L_8233075C:
    r29 = r26;
L_82330760:
    if (((r28) == (0))) goto L_823307A8;
    r28 = (unsigned int)(*(const unsigned int *)((r27)));
    r5 = 0;
    r3 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r30 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = (unsigned int)fn_822C09B0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = r3;
    r3 = r28;
    f1 = (double)(*(const float *)(((char *)(r31) + (68))));
    v1 = *(const __vector4 *)(r10);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r23;
    if (((r3) != (0))) goto L_823307AC;
L_823307A8:
    r11 = r26;
L_823307AC:
    if (((r29) != (0))) goto L_823307C4;
    if (((r11) != (0))) goto L_823307C4;
    r27 = r27 + (8);
    goto L_823308EC;
L_823307C4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    *(unsigned int *)(((char *)(r31) + (248))) = (unsigned int)(r23);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = r9 | 0x200u;
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    if (((r29) == (0))) goto L_823307E4;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r26);
L_823307E4:
    if (((r11) == (0))) goto L_823307F0;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r26);
L_823307F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    if (((r11) != (0))) goto L_82330820;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r8 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (244))));
    f2 = (double)(*(const float *)(((char *)(r11) + (144))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    f1 = (double)(*(const float *)(((char *)(r11) + (140))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (176))));
    r3 = (unsigned int)fn_824BD858(r3, f1, r4, f2, r5, r6);
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r23);
L_82330820:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (0))) goto L_82330850;
    r10 = (r11 & 0xFFFFFFFFu);
    r11 = r31 + (16);
    if (((r10) == (0))) goto L_8233091C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82330850:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r5 = 0;
    r4 = 36;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)fn_82564458(r3, r4, r5);
    r30 = r27 + (8);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_823308B0;
L_82330870:
    r9 = ((unsigned int)stack) + (80);
    r10 = r26;
    r11 = r26;
    if (((r9) == (r30))) goto L_82330894;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r26);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)((r30)) = (unsigned int)(r26);
L_82330894:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-4))));
    *(unsigned int *)(((char *)(r30) + (-4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (-8))) = (unsigned int)(r10);
    if (((r3) == (0))) goto L_823308AC;
    fn_822315A0(r3);
L_823308AC:
    r30 = r30 + (8);
L_823308B0:
    if (((r30) != (r29))) goto L_82330870;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r30 = r29 + (-8);
    goto L_823308D8;
L_823308C4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r3) == (0))) goto L_823308D4;
    fn_822315A0(r3);
L_823308D4:
    r30 = r30 + (8);
L_823308D8:
    if (((r30) != (r29))) goto L_823308C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (-8);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_823308EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r27) != (r11))) goto L_823306C8;
L_823308F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (248))));
    if (((r11) == (0))) goto L_82330938;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    if (((r11) == (0))) goto L_82330938;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_8233092C;
L_8233091C:
    fn_82F63108();
L_82330920:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r11 + (8);
    *(unsigned int *)(((char *)(r9) + (144))) = (unsigned int)(r26);
L_8233092C:
    if (((r11) != (r10))) goto L_82330920;
    *(unsigned int *)(((char *)(r31) + (252))) = (unsigned int)(r26);
L_82330938:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r11) != (0))) goto L_82330968;
    f13 = (double)(*(const float *)(((char *)(r25) + (192))));
    r11 = r23;
    f0 = (double)(*(const float *)(((char *)(r31) + (76))));
    f0 = (double)(float)(f0 * f13);
    f13 = (double)(*(const float *)((r25)));
    if (((f13) < (f0))) goto L_82330964;
    r11 = r26;
L_82330964:
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
L_82330968:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r11) != (0))) goto L_82330998;
    f13 = (double)(*(const float *)(((char *)(r31) + (76))));
    r11 = r23;
    f0 = (double)(*(const float *)(((char *)(r24) + (192))));
    f0 = (double)(float)(f0 * f13);
    f13 = (double)(*(const float *)((r24)));
    if (((f13) < (f0))) goto L_82330994;
    r11 = r26;
L_82330994:
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r11);
L_82330998:
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return v1;
}
