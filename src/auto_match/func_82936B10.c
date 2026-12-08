#include "xdk/vectorintrinsics.h"

extern int fn_82936448();
extern int fn_82936530();
extern unsigned int jumptable_82031570[];
extern unsigned int jumptable_82031590[];
extern unsigned int lbl_8203177C[];
extern unsigned int lbl_8315B028[];

void fn_82936B10(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r0;
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8, r9, r10, r11, r12, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f2, f3, f11, f12, f13, f31;
    unsigned int ctr;

    *(double *)((stack + (-160))) = (double)(f31);
    r9 = ((unsigned int)stack) + (152);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (112))));
    r11 = 0;
    *(unsigned int *)((stack + (364))) = (unsigned int)(r4);
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r27 = r6;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r26 = r7;
    *(unsigned __int64 *)((r9)) = (unsigned __int64)(r11);
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (372))) = (unsigned int)(r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r21 = r11 | 0x1F1F0000u;
    r10 = r10 | 0x80000u;
    r25 = (r25 & 0xFFFF3FFFu) | ((((r8 << 14) | (r8 >> 18))) & 0x0000C000u);
    r21 = r21 | 0xF000u;
    r23 = (r23 & 0x0000001Fu) | ((r10) & 0xFFFFFFE0u);
    if (((r10) == (0))) goto L_82936CB4;
    r10 = (unsigned int)&lbl_8203177C;
    r28 = (unsigned int)&lbl_8315B028;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r24 = (unsigned int)&lbl_8203177C;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r22 = (unsigned int)&lbl_8315B028;
L_82936BFC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r9);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    if (((r11) != (0))) goto L_82936C28;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    goto L_82936C98;
L_82936C28:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (3))) goto L_82936C44;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    r10 = 1;
    *(unsigned char *)((r11)) = (unsigned char)(r10);
    goto L_82936CA8;
L_82936C44:
    r30 = r22;
    r3 = r11 + (16);
    r8 = 0;
L_82936C50:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r28;
L_82936C58:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) == (0))) goto L_82936C7C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82936C58;
L_82936C7C:
    if (((r9) == (0))) goto L_82936CD0;
    r8 = r8 + (12);
    r30 = r30 + (12);
    if (((r8) < (180))) goto L_82936C50;
    r4 = r18;
L_82936C98:
    r5 = r28;
    ctr = r27;
    r3 = r26;
    r3 = ((unsigned int (*)())ctr)();
L_82936CA8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r11) != (0))) goto L_82936BFC;
L_82936CB4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    *(unsigned int *)((r11)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r25);
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
L_82936CD0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (4))));
    r10 = 1;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (r10 << (r11 & 31));
    r11 = (r10 & r9);
    if (((r11) == (0))) goto L_82936CF0;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    goto L_82936C98;
L_82936CF0:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r29 = 0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (5))));
    r31 = 0;
    r10 = (r10 | r9);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    if (((r11) < (1))) goto L_82936F00;
    if (((r11) == (1))) goto L_82936EE8;
    if (((r11) < (3))) goto L_82936EB0;
    if (((r11) != (4))) goto L_82936F84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = 0;
    r9 = 0;
    if (((r11) < (1))) goto L_82936D4C;
    if (((r11) != (1))) goto L_82936D54;
    r10 = 15;
    r9 = 1;
    goto L_82936D54;
L_82936D4C:
    r10 = 63;
    r9 = 4;
L_82936D54:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) == (2))) goto L_82936D7C;
    if (((r11) == (4))) goto L_82936D7C;
    if (((int)(r11) <= (int)(4))) goto L_82936D80;
    if (((int)(r11) > (int)(8))) goto L_82936D80;
L_82936D74:
    f0 = (double)(*(const double *)(((char *)(r3) + (8))));
    goto L_82936DC0;
L_82936D7C:
    r11 = 2;
L_82936D80:
    if (((r11) == (2))) goto L_82936DB0;
    if (((r11) == (3))) goto L_82936DA0;
    if (((r11) == (5))) goto L_82936D74;
    r4 = r14;
    goto L_82936C98;
L_82936DA0:
    r11 = (unsigned int)(*(const int *)(((char *)(r3) + (8))));
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (112))));
    goto L_82936DBC;
L_82936DB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (120))));
L_82936DBC:
    f0 = (double)(__int64)(f0);
L_82936DC0:
    r11 = r10 + (1);
    f1 = ((double)(float)(f0));
    r8 = 1;
    r11 = r11;
    r10 = r10;
    *(unsigned __int64 *)((stack + (136))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r11);
    r11 = (r8 << (r9 & 31));
    r11 = r11;
    *(unsigned __int64 *)((stack + (144))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (144))));
    f13 = (double)(__int64)(f0);
    f11 = (double)(*(const double *)((stack + (136))));
    f12 = (double)(*(const double *)((stack + (128))));
    f0 = (f31 / f13);
    f12 = (double)(__int64)(f12);
    f11 = (double)(__int64)(f11);
    f12 = (f12 * f0);
    f3 = (f11 * f0);
    f2 = (-f12);
    if (((f1) < (f2))) goto L_82936E80;
    if (((f1) > (f3))) goto L_82936E80;
    f12 = (f13 * f1);
    f13 = (double)(int)(f12);
    *(double *)((stack + (80))) = (double)(f13);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r31;
    *(unsigned __int64 *)((stack + (152))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (152))));
    f13 = (double)(__int64)(f13);
    if (((f13) == (f12))) goto L_82936F84;
    f2 = (f13 * f0);
    *(double *)((stack + (48))) = (double)(f2);
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (48))));
    *(double *)((stack + (32))) = (double)(f1);
    r4 = r16;
    ctr = r27;
    r6 = r28;
    r3 = r26;
    f3 = (f2 + f0);
    *(double *)((stack + (56))) = (double)(f3);
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (56))));
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (32))));
    r3 = ((unsigned int (*)())ctr)();
    goto L_82936F84;
L_82936E80:
    *(double *)((stack + (56))) = (double)(f3);
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (56))));
    *(double *)((stack + (48))) = (double)(f2);
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (48))));
    *(double *)((stack + (32))) = (double)(f1);
    r4 = r15;
    r6 = r28;
    ctr = r27;
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (32))));
    r3 = ((unsigned int (*)())ctr)();
    goto L_82936CA8;
L_82936EB0:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r6 = r7;
    r3 = (unsigned int)fn_82936448(r3, r4, r5, r6);
    if (((int)(r3) >= (int)(0))) goto L_82936F80;
    r4 = r20;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r6 = r28;
    ctr = r27;
    r3 = r26;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82936CA8;
L_82936EE8:
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82936530(r3, r4, r5);
    if (((int)(r3) >= (int)(0))) goto L_82936F80;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    goto L_82936C98;
L_82936F00:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) == (9))) goto L_82936F14;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    goto L_82936C98;
L_82936F14:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    goto L_82936F58;
L_82936F24:
    r10 = r5;
L_82936F28:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) == (0))) goto L_82936F4C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82936F28;
L_82936F4C:
    if (((r9) == (0))) goto L_82936F78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r8 = (unsigned int)(((char *)(r8) + (8)));
L_82936F58:
    if (((r11) != (0))) goto L_82936F24;
    r4 = r19;
    ctr = r27;
    r6 = r28;
    r3 = r26;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82936CA8;
L_82936F78:
    r29 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (4))));
    goto L_82936F84;
L_82936F80:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82936F84:
    r11 = (r23 & 0x1Fu);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (4))));
    r10 = ((r25 >> 14) & 0x00000003u);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r24))));
    if (((r9) > (14))) goto L_82937054;
    r12 = (unsigned int)&jumptable_82031590;
    r0 = (unsigned int)(*(const unsigned char *)(((const char *)(r12) + (int)(r9))));
    r12 = r12 + 0;
    ctr = r12;
L_82936FC4:
    r11 = r11 & 0x17u;
L_82936FC8:
    r11 = r11 + (0);
    r10 = r11 + (-1);
    goto L_8293704C;
L_82936FD8:
    r11 = r11 & 0x13u;
    goto L_82936FC8;
L_82936FE0:
    if (((r10) < (2))) goto L_82937054;
    r11 = r11 & 0x17u;
L_82936FEC:
    if (((r11) == (0))) goto L_82937054;
L_82936FF4:
    r12 = (unsigned int)&jumptable_82031570;
    r0 = (r9 << 1);
    r12 = (unsigned int)&jumptable_82031570;
    r0 = (unsigned int)(*(const unsigned short *)(r12));
    r12 = (unsigned int)&fn_82936B10 + (408);
    r12 = r12 + 0;
    ctr = r12;
L_8293701C:
    r11 = (r11 & 0x1Fu);
    goto L_82936FC8;
L_82937024:
    if (((r10) < (1))) goto L_82937054;
    r11 = r11 & 0x13u;
    goto L_82936FEC;
L_82937034:
    if (((r10) < (2))) goto L_82937048;
    r11 = r11 & 0x13u;
    if (((r11) != (0))) goto L_82936FF4;
L_82937048:
    r11 = 0;
L_8293704C:
    if (((r11) != (0))) goto L_82936FF4;
L_82937054:
    r4 = r17;
    goto L_82936C98;
    r23 = (r23 & 0xFDFFFFFFu) | ((((r29 << 25) | (r29 >> 7))) & 0x02000000u);
    goto L_82936CA8;
    r23 = (r23 & 0xFFF7FFFFu) | ((((r29 << 19) | (r29 >> 13))) & 0x00080000u);
    goto L_82936CA8;
    r21 = (r21 & 0xFFFFCFFFu) | ((((r29 << 12) | (r29 >> 20))) & 0x00003000u);
    goto L_82936CA8;
    r21 = (r21 & 0xFFFF3FFFu) | ((((r29 << 14) | (r29 >> 18))) & 0x0000C000u);
    goto L_82936CA8;
    r21 = (r21 & 0xFFFCFFFFu) | ((((r29 << 16) | (r29 >> 16))) & 0x00030000u);
    goto L_82936CA8;
    r21 = (r21 & 0xFFE3FFFFu) | ((((r29 << 18) | (r29 >> 14))) & 0x001C0000u);
    goto L_82936CA8;
    r21 = (r21 & 0xFCFFFFFFu) | ((((r29 << 24) | (r29 >> 8))) & 0x03000000u);
    goto L_82936CA8;
    r21 = (r21 & 0xF3FFFFFFu) | ((((r29 << 26) | (r29 >> 6))) & 0x0C000000u);
    goto L_82936CA8;
    r21 = (r21 & 0xEFFFFFFFu) | ((((r29 << 28) | (r29 >> 4))) & 0x10000000u);
    goto L_82936CA8;
    r21 = (r21 & 0xDFFFFFFFu) | ((((r29 << 29) | (r29 >> 3))) & 0x20000000u);
    goto L_82936CA8;
    r29 = (r29 & 0x00000001u) | ((r25) & 0xFFFFFFFEu);
    r25 = r29;
    goto L_82936CA8;
    r25 = (r25 & 0xFFFFFE03u) | ((((r31 << 2) | (r31 >> 30))) & 0x000001FCu);
    goto L_82936CA8;
    r25 = (r25 & 0xFFE0FFFFu) | ((((r31 << 16) | (r31 >> 16))) & 0x001F0000u);
    goto L_82936CA8;
    r25 = (r25 & 0xFC1FFFFFu) | ((((r31 << 21) | (r31 >> 11))) & 0x03E00000u);
    goto L_82936CA8;
    r25 = (r25 & 0x83FFFFFFu) | ((((r31 << 26) | (r31 >> 6))) & 0x7C000000u);
    goto L_82936CA8;
}
