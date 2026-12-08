#include "xdk/vectorintrinsics.h"

extern int fn_82E49100();
extern int fn_82E7BF78();
extern int fn_82E7E710();
extern int fn_82E7E770();
extern int fn_82E7E7E0();
extern int fn_82E7E900();
extern int fn_82E7F090();
extern int fn_82E7F520();
extern void fn_82EF4C20();
extern int fn_82F6ADA8();
extern int fn_82F70308();
extern int memset();
extern double lbl_82005710;

void fn_82E7F9D0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;

    *(double *)((stack + (-56))) = (double)(f31);
    r29 = (r4 & 0xFFFFu);
    r27 = 0;
    r11 = (r4 & 0xFFFu);
    r30 = r3;
    r28 = r4;
    r31 = r27;
    if (((r29) == (r11))) goto L_82E7FA0C;
L_82E7FA00:
    r31 = 0xC00D0000u;
    r31 = r31 | 0x36EBu;
    goto L_82E8017C;
L_82E7FA0C:
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    r10 = (r11 & 0x00001000u);
    if (((r10) != (0))) goto L_82E7FA00;
    r11 = (r11 & 0xFFFu);
    if (((r29) == (r11))) goto L_82E8017C;
    r6 = r28;
    r5 = 2;
    r4 = r30;
    r3 = r30;
    r3 = (unsigned int)fn_82E49100();
    r31 = r3;
    if (((int)(r31) >= (int)(0))) goto L_82E8017C;
    r31 = r27;
    if (((int)(r29) > (int)(21))) goto L_82E7FCEC;
    if (((r29) == (21))) goto L_82E80000;
    if (((int)(r29) > (int)(11))) goto L_82E7FCC4;
    if (((r29) == (11))) goto L_82E7FB5C;
    if (((int)(r29) < (int)(2))) goto L_82E7FCE0;
    if (((int)(r29) <= (int)(3))) goto L_82E800B8;
    if (((r29) == (4))) goto L_82E7FAF4;
    if (((r29) != (5))) goto L_82E7FCE0;
    r10 = (unsigned int)&lbl_82005710;
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    f31 = (double)(*(const double *)((&lbl_82005710)));
    *(double *)((stack + (80))) = (double)(f31);
    if (((r11) == (8))) goto L_82E7FA9C;
    if (((r11) != (31))) goto L_82E7FCE0;
L_82E7FA9C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r3) != (0))) goto L_82E7FAB4;
L_82E7FAA8:
    r31 = 0x80070000u;
    r31 = r31 | 0x57u;
    goto L_82E8017C;
L_82E7FAB4:
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F70308(r3, r4);
    if (((r3) == (1))) goto L_82E7FAD0;
    *(double *)((stack + (80))) = (double)(f31);
L_82E7FAD0:
    r3 = r30;
    r3 = (unsigned int)fn_82E7E7E0(r3);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E8017C;
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = 5;
    *(double *)(((char *)(r30) + (8))) = (double)(f0);
L_82E7FAEC:
    *(unsigned short *)((r30)) = (unsigned short)(r11);
    goto L_82E80178;
L_82E7FAF4:
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    *(float *)((stack + (80))) = (float)(f31);
    if (((r11) == (8))) goto L_82E7FB14;
    if (((r11) != (31))) goto L_82E7FCE0;
L_82E7FB14:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r3) == (0))) goto L_82E7FAA8;
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F70308(r3, r4);
    if (((r3) == (1))) goto L_82E7FB3C;
    *(float *)((stack + (80))) = (float)(f31);
L_82E7FB3C:
    r3 = r30;
    r3 = (unsigned int)fn_82E7E7E0(r3);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E8017C;
    f0 = (double)(*(const float *)((stack + (80))));
    r11 = 4;
    *(float *)(((char *)(r30) + (8))) = (float)(f0);
    goto L_82E7FAEC;
L_82E7FB5C:
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    if (((r11) == (8))) goto L_82E7FB70;
    if (((r11) != (31))) goto L_82E7FCE0;
L_82E7FB70:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r4) == (0))) goto L_82E7FAA8;
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) == (0))) goto L_82E7FCA0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) == (0))) goto L_82E7FCA0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) == (0))) goto L_82E7FCA0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) == (0))) goto L_82E7FCA0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) == (0))) goto L_82E7FCA0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) == (0))) goto L_82E7FCA0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) == (0))) goto L_82E7FC98;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) == (0))) goto L_82E7FC98;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) == (0))) goto L_82E7FC98;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) == (0))) goto L_82E7FC98;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) == (0))) goto L_82E7FC98;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) != (0))) goto L_82E7FAA8;
L_82E7FC98:
    r29 = -1;
    goto L_82E7FCA4;
L_82E7FCA0:
    r29 = r27;
L_82E7FCA4:
    r3 = r30;
    r3 = (unsigned int)fn_82E7E7E0(r3);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E8017C;
    r11 = 11;
    *(unsigned short *)(((char *)(r30) + (8))) = (unsigned short)(r29);
    *(unsigned short *)((r30)) = (unsigned short)(r11);
    goto L_82E8017C;
L_82E7FCC4:
    if (((r29) == (16))) goto L_82E800B8;
    if (((int)(r29) <= (int)(16))) goto L_82E7FCE0;
    if (((int)(r29) <= (int)(19))) goto L_82E80000;
    if (((r29) == (20))) goto L_82E800B8;
L_82E7FCE0:
    r31 = 0xC00D0000u;
    r31 = r31 | 0x36E8u;
    goto L_82E8017C;
L_82E7FCEC:
    if (((r29) == (22))) goto L_82E800B8;
    if (((r29) == (23))) goto L_82E80000;
    if (((r29) == (31))) goto L_82E7FE04;
    if (((r29) == (64))) goto L_82E7FDE8;
    if (((r29) == (65))) goto L_82E7FD6C;
    if (((r29) != (72))) goto L_82E7FCE0;
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    if (((r11) == (8))) goto L_82E7FD30;
    if (((r11) != (31))) goto L_82E7FCE0;
L_82E7FD30:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r3) == (0))) goto L_82E7FAA8;
    r4 = ((unsigned int)stack) + (80);
    fn_82EF4C20();
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E8017C;
    r3 = r30;
    r3 = (unsigned int)fn_82E7E7E0(r3);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E8017C;
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    r3 = (unsigned int)fn_82E7E770(r3, r4);
    goto L_82E7FFF8;
L_82E7FD6C:
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    if (((r11) != (31))) goto L_82E7FCE0;
    r11 = ((unsigned int)stack) + (96);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r5 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r4 = -1;
    r3 = r29;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r27);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r27);
    r3 = (unsigned int)fn_82E7BF78(r3, r4, r5);
    r31 = r3;
    r3 = ((unsigned int)stack) + (96);
    if (((int)(r31) < (int)(0))) goto L_82E7FE38;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r29;
    r5 = r11 + (2);
    r3 = (unsigned int)fn_82E7E710(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E7FDE0;
    r3 = r30;
    r3 = (unsigned int)fn_82E7E7E0(r3);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E7FDE0;
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    r3 = (unsigned int)fn_82E7E900(r3, r4);
    r31 = r3;
L_82E7FDE0:
    r3 = ((unsigned int)stack) + (96);
    goto L_82E7FE38;
L_82E7FDE8:
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    if (((r11) < (20))) goto L_82E7FCE0;
    if (((r11) > (21))) goto L_82E7FCE0;
    *(unsigned short *)((r30)) = (unsigned short)(r28);
    goto L_82E8017C;
L_82E7FE04:
    r31 = (unsigned int)(*(const unsigned short *)((r30)));
    if (((r31) != (8))) goto L_82E7FE64;
    r11 = ((unsigned int)stack) + (112);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r4 = r28;
    r3 = ((unsigned int)stack) + (112);
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r27);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r27);
    r3 = (unsigned int)fn_82E7F520(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) >= (int)(0))) goto L_82E7FE40;
L_82E7FE34:
    r3 = ((unsigned int)stack) + (112);
L_82E7FE38:
    r3 = (unsigned int)fn_82E7E7E0(r3);
    goto L_82E8017C;
L_82E7FE40:
    r3 = r30;
    r3 = (unsigned int)fn_82E7E7E0(r3);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E7FE34;
    r4 = ((unsigned int)stack) + (112);
    r3 = r30;
    r3 = (unsigned int)fn_82E7E900(r3, r4);
    r31 = r3;
    goto L_82E7FE34;
L_82E7FE64:
    if (((r31) != (65))) goto L_82E7FEBC;
    r11 = ((unsigned int)stack) + (128);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = ((unsigned int)stack) + (128);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r27);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r27);
    r3 = (unsigned int)fn_82E7E710(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) >= (int)(0))) goto L_82E7FE98;
L_82E7FE90:
    r3 = ((unsigned int)stack) + (128);
    goto L_82E7FE38;
L_82E7FE98:
    r3 = r30;
    r3 = (unsigned int)fn_82E7E7E0(r3);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E7FE90;
    r4 = ((unsigned int)stack) + (128);
    r3 = r30;
    r3 = (unsigned int)fn_82E7E900(r3, r4);
    r31 = r3;
    goto L_82E7FE90;
L_82E7FEBC:
    r5 = 100;
    r4 = 0;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)memset(r3, r4, r5);
    if (((r31) > (19))) goto L_82E7FF70;
    if (((r31) == (19))) goto L_82E7FF60;
    if (((r31) == (2))) goto L_82E7FF50;
    if (((r31) == (3))) goto L_82E7FF40;
    if (((r31) == (16))) goto L_82E7FF2C;
    if (((r31) == (17))) goto L_82E7FF1C;
    if (((r31) != (18))) goto L_82E7FCE0;
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (8))));
L_82E7FF0C:
    r4 = 100;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82E7F090(r3, r4, r5);
    goto L_82E7FFD4;
L_82E7FF1C:
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (8))));
    goto L_82E7FF0C;
L_82E7FF2C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (8))));
    r6 = (unsigned int)(signed char)r11;
    goto L_82E7FF0C;
L_82E7FF40:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82E7FF0C;
L_82E7FF50:
    r6 = (unsigned int)(*(const short *)(((char *)(r30) + (8))));
    goto L_82E7FF0C;
L_82E7FF60:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82E7FF0C;
L_82E7FF70:
    if (((r31) == (20))) goto L_82E7FFBC;
    if (((r31) == (21))) goto L_82E7FFB0;
    if (((r31) == (22))) goto L_82E7FFA0;
    if (((r31) != (23))) goto L_82E7FCE0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82E7FF0C;
L_82E7FFA0:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82E7FF0C;
L_82E7FFB0:
    goto L_82E7FFC4;
L_82E7FFBC:
L_82E7FFC4:
    r4 = 100;
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (8))));
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82E7F090(r3, r4, r5);
L_82E7FFD4:
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82E8017C;
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r27);
    r5 = ((unsigned int)stack) + (144);
    *(unsigned __int64 *)(((char *)(r30) + (8))) = (unsigned __int64)(r27);
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_82E7F520(r3, r4, r5);
L_82E7FFF8:
    r31 = r3;
    goto L_82E8017C;
L_82E80000:
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    if (((r11) < (2))) goto L_82E7FCE0;
    if (((r11) <= (3))) goto L_82E8004C;
    if (((r11) == (8))) goto L_82E80054;
    if (((r11) <= (15))) goto L_82E7FCE0;
    if (((r11) <= (23))) goto L_82E8004C;
    if (((r11) == (31))) goto L_82E80054;
    if (((r11) != (64))) goto L_82E7FCE0;
    if (((r29) != (21))) goto L_82E7FCE0;
L_82E8004C:
    *(unsigned short *)((r30)) = (unsigned short)(r28);
    goto L_82E800A8;
L_82E80054:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned short *)((r3)));
    if (((r11) != (0))) goto L_82E8006C;
    r28 = r27;
    goto L_82E800A8;
L_82E8006C:
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F70308(r3, r4);
    if (((r3) == (1))) goto L_82E800A4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F70308(r3, r4);
    r10 = r27;
    if (((r3) != (1))) goto L_82E800A8;
L_82E800A4:
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
L_82E800A8:
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r27);
    *(unsigned __int64 *)(((char *)(r30) + (8))) = (unsigned __int64)(r27);
    *(unsigned __int64 *)(((char *)(r30) + (8))) = (unsigned __int64)(r10);
    goto L_82E80174;
L_82E800B8:
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    if (((r11) < (2))) goto L_82E7FCE0;
    if (((r11) <= (3))) goto L_82E80104;
    if (((r11) == (8))) goto L_82E8010C;
    if (((r11) <= (15))) goto L_82E7FCE0;
    if (((r11) <= (23))) goto L_82E80104;
    if (((r11) == (31))) goto L_82E8010C;
    if (((r11) != (64))) goto L_82E7FCE0;
    if (((r29) != (20))) goto L_82E7FCE0;
L_82E80104:
    *(unsigned short *)((r30)) = (unsigned short)(r28);
    goto L_82E8015C;
L_82E8010C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned short *)((r3)));
    if (((r11) != (0))) goto L_82E80124;
    r28 = r27;
    goto L_82E8015C;
L_82E80124:
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F70308(r3, r4);
    if (((r3) == (1))) goto L_82E8015C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F70308(r3, r4);
    if (((r3) == (1))) goto L_82E8015C;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r27);
L_82E8015C:
    r3 = r30;
    r3 = (unsigned int)fn_82E7E7E0(r3);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E8017C;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)(((char *)(r30) + (8))) = (unsigned __int64)(r11);
L_82E80174:
    *(unsigned short *)((r30)) = (unsigned short)(r28);
L_82E80178:
    r31 = r27;
L_82E8017C:
    r3 = r31;
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
