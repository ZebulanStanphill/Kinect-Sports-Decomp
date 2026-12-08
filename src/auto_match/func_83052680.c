#include "xdk/vectorintrinsics.h"

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int __restfpr_28();
extern int fn_82A1E968();
extern int fn_82FA5190();
extern int fn_83051F88();
extern void fn_83055EC8();
extern unsigned int lbl_831BC978[];
extern float lbl_8326459C;

void fn_83052680(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-112);
    r19 = r3 + (92);
    r26 = r3;
    r3 = r19;
    r21 = r4;
    r20 = r5;
    r3 = (unsigned int)RtlEnterCriticalSection(r3);
    r23 = r26 + (80);
    r3 = r23;
    r3 = (unsigned int)fn_82A1E968(r3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (68))));
    if (((r11) == (0))) goto L_830526F4;
    r5 = r20;
    r4 = r21;
    r3 = r26;
    r3 = (unsigned int)fn_83051F88(r3, r4, r5);
    r31 = r3;
    r3 = r19;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r3 = r31;
    r12 = ((unsigned int)stack) + (-112);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
L_830526F4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (88))));
    r30 = 0;
    r22 = 0;
    f30 = f29;
    if (((r31) == (0))) goto L_83052AE0;
    r24 = (unsigned int)&lbl_831BC978;
L_83052718:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    if (((r10) == (0))) goto L_830527D0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (r3 & 0xFFu);
    if (((r9) == (0))) goto L_830527DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (88))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    if (((r31) != (r10))) goto L_83052768;
    *(unsigned int *)(((char *)(r26) + (88))) = (unsigned int)(r11);
    goto L_8305276C;
L_83052768:
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r11);
L_8305276C:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    if (((r31) == (0))) goto L_830527A4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82FA5190(r3, r4);
L_830527A4:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_830527AC:
    if (((r31) != (0))) goto L_83052718;
    r3 = r19;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r3 = 0;
    r12 = ((unsigned int)stack) + (-112);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
L_830527D0:
    if (((r11) != (0))) goto L_830527E8;
L_830527DC:
    r30 = r31;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    goto L_830527AC;
L_830527E8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r29 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r25 = 0x40000000u;
    f31 = f1;
    r8 = (r9 & 0xC0000000u);
    if (((r8) != (r25))) goto L_83052824;
    r22 = r31;
    f30 = f1;
L_83052824:
    r30 = r31;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r31) == (0))) goto L_830528DC;
    r27 = (unsigned int)&lbl_8326459C;
L_83052840:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    if (((r10) == (0))) goto L_83052944;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (r3 & 0xFFu);
    if (((r9) == (0))) goto L_83052A58;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (88))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    if (((r31) != (r10))) goto L_83052890;
    *(unsigned int *)(((char *)(r26) + (88))) = (unsigned int)(r11);
    goto L_83052894;
L_83052890:
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r11);
L_83052894:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    if (((r31) == (0))) goto L_830528CC;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82FA5190(r3, r4);
L_830528CC:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_830528D4:
    if (((r31) != (0))) goto L_83052840;
L_830528DC:
    r30 = (r28 & 0xFFu);
    *(float *)((r20)) = (float)(f31);
    if (((r30) != (0))) goto L_830528F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r11) == (-1))) goto L_83052AE0;
L_830528F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (116))));
    r10 = (r11 & 0xC0000000u);
    if (((r10) != (0))) goto L_83052A64;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((r21)) = (unsigned int)(r3);
    r3 = r19;
    if (((r3) != (0))) goto L_83052B5C;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r3 = 0;
    r12 = ((unsigned int)stack) + (-112);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
L_83052944:
    if (((r11) == (0))) goto L_83052A58;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r28 & 0xFFu);
    if (((r11) != (0))) goto L_83052990;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    if (((r9) == (0))) goto L_83052988;
    r28 = 1;
    goto L_83052A30;
L_83052988:
    if (((r11) == (0))) goto L_830529A0;
L_83052990:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    if (((r10) == (0))) goto L_83052A38;
L_830529A0:
    if (((f1) != (f29))) goto L_83052A20;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (112))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (112))));
    r11 = (unsigned int)(signed char)r11;
    r10 = (unsigned int)(signed char)r10;
    if (((int)(r11) > (int)(r10))) goto L_83052A28;
    if (((f31) > (f29))) goto L_83052A28;
    if (((r11) != (r10))) goto L_83052A38;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r23)));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (88))));
    f0 = (double)(float)(f28 / f0);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (88))));
    r7 = r11 - r9;
    r8 = r11 - r10;
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r7);
    f12 = (double)(*(const double *)((stack + (104))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r8);
    f13 = (double)(*(const double *)((stack + (96))));
    f8 = ((double)(float)(f10));
    f9 = ((double)(float)(f11));
    f6 = (double)(float)(f8 * f0);
    f7 = (double)(float)(f9 * f0);
    if (((f7) <= (f6))) goto L_83052A38;
    goto L_83052A28;
L_83052A20:
    if (((f1) >= (f31))) goto L_83052A38;
L_83052A28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
L_83052A30:
    f31 = f1;
    r29 = r31;
L_83052A38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r10 = (r11 & 0xC0000000u);
    if (((r10) != (r25))) goto L_83052A58;
    if (((f1) <= (f30))) goto L_83052A58;
    f30 = f1;
    r22 = r31;
L_83052A58:
    r30 = r31;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    goto L_830528D4;
L_83052A64:
    r31 = r26 + (16);
    r3 = r31;
    r3 = (unsigned int)RtlEnterCriticalSection(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((r21)) = (unsigned int)(r3);
    r3 = r31;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)((r21)));
    if (((r9) != (0))) goto L_83052B58;
    if (((r30) == (0))) goto L_83052AFC;
    if (((r22) == (0))) goto L_83052AFC;
    if (((r29) == (r22))) goto L_83052AFC;
    f0 = (double)(*(const float *)(((char *)(r26) + (136))));
    if (((f30) <= (f0))) goto L_83052AFC;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r3 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((r21)) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_83052B58;
L_83052AE0:
    r3 = r19;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r3 = 0;
    r12 = ((unsigned int)stack) + (-112);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
L_83052AFC:
    r3 = r31;
    r3 = (unsigned int)RtlEnterCriticalSection(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((r21)) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_83052B50;
    r3 = r26;
    fn_83055EC8(r3);
    r3 = r31;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r3 = r19;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r3 = 0;
    r12 = ((unsigned int)stack) + (-112);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
L_83052B50:
    r3 = r31;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
L_83052B58:
    r3 = r19;
L_83052B5C:
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    r3 = r29;
    r12 = ((unsigned int)stack) + (-112);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
}
