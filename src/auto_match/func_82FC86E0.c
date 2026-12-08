#include "xdk/vectorintrinsics.h"

extern int fn_82FC8FD0();
extern int fn_82FC9070();
extern void fn_82FC99C0();
extern int fn_82FC9A10();
extern void fn_82FC9D50();
extern void fn_82FC9F38();
extern int fn_82FC9F88();
extern void fn_82FCA2D8();
extern int memset();
extern unsigned int fn_82FBCE48[];
extern unsigned int fn_82FBECC0[];
extern unsigned int fn_82FC14B0[];
extern unsigned int fn_82FC4B08[];
extern unsigned int fn_82FCA468[];
extern unsigned int fn_82FCCBF0[];
extern unsigned int fn_82FD01E8[];
extern float lbl_82079F68;
extern float lbl_82138D2C;
extern float lbl_8216CB28;
extern float lbl_8216DDD0;
extern float lbl_8216DE48;
extern float lbl_8216DE4C;
extern float lbl_8216DE50;
extern float lbl_8216DE54;

double fn_82FC86E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[304];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f6, f7, f8, f9, f10, f11, f12, f13, f31;
    unsigned int ctr;

    *(double *)((stack + (-80))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r31 = r3;
    r25 = r4;
    r30 = (r11 >> 14);
    if (((r30) == (4))) goto L_82FC8728;
    if (((r30) == (3))) goto L_82FC8728;
    if (((r30) == (63))) goto L_82FC8728;
    r3 = 78;
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
L_82FC8728:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r6);
    r26 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r11 = (r11 >> 14);
    r10 = r26;
    if (((r11) == (0))) goto L_82FC8758;
L_82FC8744:
    r9 = r11 + (-1);
    r10 = r10 + (1);
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_82FC8744;
L_82FC8758:
    r11 = (r10 & 0xFFu);
    r3 = r5;
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    *(unsigned int *)(((char *)(r31) + (252))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((r5)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r7 = 2;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = (r3 & 0xFFu);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (40))));
    r24 = r11 + (2);
    if (((r5) == (0))) goto L_82FC8838;
    if (((r30) == (3))) goto L_82FC881C;
    if (((r30) == (4))) goto L_82FC8808;
    if (((r30) != (63))) goto L_82FC8808;
    r11 = (r9 & 0xFFu);
    if (((r11) == (0))) goto L_82FC87E4;
    r11 = (unsigned int)&fn_82FD01E8;
    r10 = (unsigned int)&fn_82FD01E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r11 = r24 + r11;
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r10);
    r28 = r11 + (1);
    goto L_82FC88B8;
L_82FC87E4:
    r11 = (unsigned int)&fn_82FCCBF0;
    r10 = r10 + (-1);
    r9 = (unsigned int)&fn_82FCCBF0;
    r11 = (r10 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r9);
    r11 = r24 + r11;
    r28 = r11 + (1);
    goto L_82FC88B8;
L_82FC8808:
    r3 = 78;
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r26);
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
L_82FC881C:
    r11 = (unsigned int)&fn_82FCA468;
    r10 = (unsigned int)&fn_82FCA468;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r11 = r24 + r11;
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r10);
    r28 = r11 + (1);
    goto L_82FC88B8;
L_82FC8838:
    if (((r30) == (3))) goto L_82FC888C;
    if (((r30) == (4))) goto L_82FC8880;
    if (((r30) != (63))) goto L_82FC8808;
    r11 = (r9 & 0xFFu);
    if (((r11) == (0))) goto L_82FC8868;
    r11 = (unsigned int)&fn_82FC4B08;
    r10 = (unsigned int)&fn_82FC4B08;
    goto L_82FC8894;
L_82FC8868:
    r11 = (unsigned int)&fn_82FC14B0;
    r10 = r10 + (-1);
    r9 = (unsigned int)&fn_82FC14B0;
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r9);
    goto L_82FC8898;
L_82FC8880:
    r11 = (unsigned int)&fn_82FBCE48;
    r10 = (unsigned int)&fn_82FBCE48;
    goto L_82FC8894;
L_82FC888C:
    r11 = (unsigned int)&fn_82FBECC0;
    r10 = (unsigned int)&fn_82FBECC0;
L_82FC8894:
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r10);
L_82FC8898:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r10 = r11 + r24;
    r11 = (r11 << 1);
    r10 = r10 + (1);
    r28 = r11;
    if (((r11) > (r10))) goto L_82FC88B8;
    r28 = r10;
L_82FC88B8:
    r29 = r26;
    if (((r28) == (0))) goto L_82FC88FC;
    r30 = r31 + (48);
L_82FC88C8:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r4 = 128;
    r3 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((r30)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FC8938;
    r29 = r29 + (1);
    r30 = r30 + (4);
    if (((r29) < (r28))) goto L_82FC88C8;
L_82FC88FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r25;
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    *(float *)(((char *)(r31) + (96))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    if (((r24) != (1))) goto L_82FC8980;
    r4 = 280;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82FC8948;
    fn_82FC99C0(r3);
    goto L_82FC894C;
L_82FC8938:
    r3 = 52;
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
L_82FC8948:
    r3 = r26;
L_82FC894C:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FC8938;
    r6 = 32;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r4 = r25;
    r3 = (unsigned int)fn_82FC9A10(r3, r4, r5);
    if (((r3) != (1))) goto L_82FC8F74;
    f1 = (double)(*(const float *)(((char *)(r31) + (96))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    fn_82FC9D50(r3, f1);
    goto L_82FC89CC;
L_82FC8980:
    r4 = 536;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82FC8998;
    fn_82FC9F38(r3);
    goto L_82FC899C;
L_82FC8998:
    r3 = r26;
L_82FC899C:
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FC8938;
    r6 = 32;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r4 = r25;
    r3 = (unsigned int)fn_82FC9F88(r3, r4, r5);
    if (((r3) != (1))) goto L_82FC8F74;
    f1 = (double)(*(const float *)(((char *)(r31) + (96))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_82FCA2D8(r3, f1);
L_82FC89CC:
    r11 = (r24 << 1);
    r4 = (r24 << 5);
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r3 = r25;
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FC8938;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r29 = r26;
    f0 = (double)(*(const float *)(((char *)(r11) + (28))));
    *(float *)(((char *)(r31) + (100))) = (float)(f0);
    if (((r9) <= (0))) goto L_82FC8A68;
    r30 = r26;
L_82FC8A20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r30 + r11;
    if (((r11) == (0))) goto L_82FC8A38;
    *(float *)(((char *)(r11) + (8))) = (float)(f31);
    *(float *)(((char *)(r11) + (12))) = (float)(f31);
    *(float *)(((char *)(r11) + (4))) = (float)(f31);
L_82FC8A38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r10);
    f1 = (double)(*(const float *)(((char *)(r31) + (100))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r30 + r11;
    r3 = (unsigned int)fn_82FC8FD0(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r29 = r29 + (1);
    r30 = r30 + (16);
    if (((r29) < (r9))) goto L_82FC8A20;
L_82FC8A68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r10 = (unsigned int)&lbl_8216CB28;
    r7 = (r11 & 0xFFFFFFFFu);
    r3 = r25;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r7);
    f0 = (double)(*(const float *)((&lbl_8216CB28)));
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (24))) = (float)(f31);
    *(float *)(((char *)(r31) + (28))) = (float)(f31);
    f13 = (double)(*(const double *)((stack + (80))));
    f12 = (double)(__int64)(f13);
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f0 / f11);
    f9 = (double)(float)(f13 - f10);
    *(float *)(((char *)(r31) + (32))) = (float)(f9);
    r6 = (unsigned int)(*(const unsigned int *)((r25)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = (unsigned int)((int)r5 * (60));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FC8938;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r9 = r26;
    if (((r11) <= (0))) goto L_82FC8B20;
    r10 = r26;
L_82FC8AE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_82FC8B0C;
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r26);
    *(unsigned int *)((r11)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r26);
L_82FC8B0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r9 = r9 + (1);
    r10 = r10 + (60);
    if (((r9) < (r11))) goto L_82FC8AE4;
L_82FC8B20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r29 = r26;
    if (((r11) <= (0))) goto L_82FC8B64;
    r30 = r26;
L_82FC8B34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r3 = r30 + r11;
    r3 = (unsigned int)fn_82FC9070(r3, r4, r5);
    if (((r3) != (1))) goto L_82FC8F74;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r29 = r29 + (1);
    r30 = r30 + (60);
    if (((r29) < (r11))) goto L_82FC8B34;
L_82FC8B64:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = (r10 << 4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FC8938;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r9 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f0 = (double)(*(const float *)(((char *)(r10) + (16))));
    f13 = (double)(*(const double *)((stack + (80))));
    f12 = (double)(__int64)(f13);
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f0 * f11);
    f9 = (double)(int)(f10);
    *(double *)((stack + (80))) = (double)(f9);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r7) <= (0))) goto L_82FC8BF8;
    r10 = r26;
L_82FC8BCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_82FC8BE4;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r26);
L_82FC8BE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r9 = r9 + (1);
    r10 = r10 + (16);
    if (((r9) < (r11))) goto L_82FC8BCC;
L_82FC8BF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r28 = r26;
    if (((r11) <= (0))) goto L_82FC8C7C;
    r29 = r26;
L_82FC8C0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r30 = r29 + r11;
    r11 = r27;
    if (((r27) > (1))) goto L_82FC8C24;
    r11 = 1;
L_82FC8C24:
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r4 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FC8938;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = 0;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r5 = (r11 << 2);
    r10 = r3 + r5;
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r10);
    r3 = (unsigned int)memset(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r28 = r28 + (1);
    r29 = r29 + (16);
    if (((r28) < (r9))) goto L_82FC8C0C;
L_82FC8C7C:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r4 = (r10 << 4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FC8938;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r9 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f13 = (double)(*(const double *)((stack + (80))));
    f12 = (double)(__int64)(f13);
    f0 = (double)(*(const float *)(((char *)(r10) + (20))));
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f0 * f11);
    f9 = (double)(int)(f10);
    *(double *)((stack + (80))) = (double)(f9);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r7) <= (0))) goto L_82FC8D10;
    r10 = r26;
L_82FC8CE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_82FC8CFC;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r26);
L_82FC8CFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r9 = r9 + (1);
    r10 = r10 + (16);
    if (((r9) < (r11))) goto L_82FC8CE4;
L_82FC8D10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r28 = r26;
    if (((r11) <= (0))) goto L_82FC8D94;
    r29 = r26;
L_82FC8D24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r30 = r29 + r11;
    r11 = r27;
    if (((r27) > (1))) goto L_82FC8D3C;
    r11 = 1;
L_82FC8D3C:
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r4 = (r11 << 2);
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FC8938;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = 0;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r5 = (r11 << 2);
    r10 = r3 + r5;
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r10);
    r3 = (unsigned int)memset(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r28 = r28 + (1);
    r29 = r29 + (16);
    if (((r28) < (r9))) goto L_82FC8D24;
L_82FC8D94:
    f13 = (f31 < 0.0 ? -f31 : f31);
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r26);
    *(unsigned char *)(((char *)(r31) + (272))) = (unsigned char)(r26);
    r8 = (unsigned int)&lbl_8216DE54;
    r9 = (unsigned int)&lbl_8216DDD0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = 20;
    r9 = (unsigned int)&lbl_8216DDD0;
    r11 = r31 + (108);
    f11 = (double)(*(const float *)((&lbl_8216DE54)));
    r6 = (unsigned int)&lbl_8216DE50;
    f0 = (double)(*(const float *)(((char *)(r9) + (-24))));
    f9 = (double)(float)(f13 * f11);
    *(float *)(((char *)(r31) + (268))) = (float)(f0);
    f12 = (double)(*(const float *)(((char *)(r9) + (-20))));
    f10 = (double)(*(const float *)((&lbl_8216DE50)));
    f7 = (double)(int)(f9);
    f8 = (double)(*(const float *)(((char *)(r7) + (36))));
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r26);
    *(float *)(((char *)(r31) + (108))) = (float)(f12);
    *(float *)(((char *)(r31) + (120))) = (float)(f8);
    *(float *)(((char *)(r31) + (116))) = (float)(f8);
    if (((f31) <= (f31))) goto L_82FC8E00;
    f0 = f12;
    goto L_82FC8E04;
L_82FC8E00:
    f0 = f10;
L_82FC8E04:
    f9 = (f31 < 0.0 ? -f31 : f31);
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
    r8 = (unsigned int)&lbl_82079F68;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r31 + (132);
    f13 = (double)(*(const float *)((&lbl_82079F68)));
    f8 = (double)(float)(f9 * f13);
    f7 = (double)(*(const float *)(((char *)(r7) + (4))));
    f6 = (double)(int)(f8);
    *(float *)(((char *)(r31) + (132))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r26);
    *(float *)(((char *)(r31) + (144))) = (float)(f7);
    *(float *)(((char *)(r31) + (140))) = (float)(f7);
    if (((f31) > (f31))) goto L_82FC8E54;
    r8 = (unsigned int)&lbl_82138D2C;
    f0 = (double)(*(const float *)((&lbl_82138D2C)));
L_82FC8E54:
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
    f0 = (f31 < 0.0 ? -f31 : f31);
    r11 = r31 + (156);
    f13 = (double)(float)(f0 * f11);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f9 = (double)(int)(f13);
    f8 = (double)(*(const float *)(((char *)(r8) + (12))));
    *(unsigned int *)(((char *)(r31) + (172))) = (unsigned int)(r26);
    *(float *)(((char *)(r31) + (156))) = (float)(f12);
    *(float *)(((char *)(r31) + (168))) = (float)(f8);
    *(float *)(((char *)(r31) + (164))) = (float)(f8);
    if (((f31) <= (f31))) goto L_82FC8E94;
    f0 = f12;
    goto L_82FC8E98;
L_82FC8E94:
    f0 = f10;
L_82FC8E98:
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
    f13 = (f31 < 0.0 ? -f31 : f31);
    r11 = r31 + (180);
    f9 = (double)(float)(f13 * f11);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f7 = (double)(int)(f9);
    f8 = (double)(*(const float *)(((char *)(r8) + (8))));
    *(unsigned int *)(((char *)(r31) + (196))) = (unsigned int)(r26);
    *(float *)(((char *)(r31) + (180))) = (float)(f12);
    *(float *)(((char *)(r31) + (192))) = (float)(f8);
    *(float *)(((char *)(r31) + (188))) = (float)(f8);
    if (((f31) <= (f31))) goto L_82FC8ED8;
    f0 = f12;
    goto L_82FC8EDC;
L_82FC8ED8:
    f0 = f10;
L_82FC8EDC:
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
    f9 = (f31 < 0.0 ? -f31 : f31);
    r8 = (unsigned int)&lbl_8216DE4C;
    f0 = (double)(*(const float *)((r9)));
    r11 = r31 + (228);
    f13 = (double)(*(const float *)((&lbl_8216DE4C)));
    f8 = (double)(float)(f9 * f13);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f7 = (double)(int)(f8);
    f6 = (double)(*(const float *)(((char *)(r7) + (28))));
    *(unsigned int *)(((char *)(r31) + (244))) = (unsigned int)(r26);
    *(float *)(((char *)(r31) + (228))) = (float)(f0);
    *(float *)(((char *)(r31) + (240))) = (float)(f6);
    *(float *)(((char *)(r31) + (236))) = (float)(f6);
    if (((f31) > (f31))) goto L_82FC8F28;
    r9 = (unsigned int)&lbl_8216DE48;
    f0 = (double)(*(const float *)((&lbl_8216DE48)));
L_82FC8F28:
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
    if (((r24) != (2))) goto L_82FC8F70;
    f0 = (f31 < 0.0 ? -f31 : f31);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r31 + (204);
    f13 = (double)(*(const float *)(((char *)(r9) + (32))));
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r26);
    *(float *)(((char *)(r31) + (204))) = (float)(f12);
    *(float *)(((char *)(r31) + (216))) = (float)(f13);
    *(float *)(((char *)(r31) + (212))) = (float)(f13);
    f11 = (double)(float)(f0 * f11);
    f9 = (double)(int)(f11);
    if (((f31) > (f31))) goto L_82FC8F6C;
    f12 = f10;
L_82FC8F6C:
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
L_82FC8F70:
    r3 = 1;
L_82FC8F74:
    f31 = (double)(*(const double *)((stack + (-80))));
    return f1;
}
