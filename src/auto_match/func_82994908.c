#include "xdk/vectorintrinsics.h"

extern int fn_82953940();
extern int fn_829632A0();
extern int fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_829644B8();
extern int fn_82964628();
extern int fn_82964868();
extern int fn_82975B00();
extern int fn_82994480();
extern int fn_82994508();
extern int fn_82994768();
extern void fn_82BA02A8();
extern int memcpy();
extern double lbl_82005710;
extern unsigned int lbl_8315BD28[];

double fn_82994908(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[672];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-160))) = (double)(f31);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (260))));
    r17 = 0;
    r21 = r3;
    r14 = r17;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r17);
    r15 = r17;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r17);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) != (0))) goto L_82994948;
    r3 = 0;
    goto L_829957E4;
L_82994948:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r7 = 0x50000000u;
    r9 = 0x50200000u;
    r8 = 0x70800000u;
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r16 = (r6 & 0xFFFFFu);
    r6 = (r6 & 0xFFF00000u);
    r18 = (r10 / r16);
    if (((r6) == (r7))) goto L_8299498C;
    if (((r11) == (r9))) goto L_8299498C;
    r10 = r17;
    if (((r11) != (r8))) goto L_82994990;
L_8299498C:
    r10 = 1;
L_82994990:
    r7 = 0x60500000u;
    r28 = r17;
    if (((r11) == (r7))) goto L_82995798;
    r7 = 0x60A00000u;
    if (((r11) == (r7))) goto L_82995798;
    r7 = 0x60F00000u;
    if (((r11) == (r7))) goto L_82995798;
    r7 = 0x11000000u;
    if (((r11) == (r7))) goto L_82995798;
    if (((r10) != (0))) goto L_82995374;
    r31 = r17;
    r19 = -1;
    if (((r18) == (0))) goto L_82994A74;
    r30 = r17;
    r5 = ((unsigned int)stack) + (176);
L_829949E4:
    *(unsigned int *)((r5)) = (unsigned int)(r19);
    r8 = r17;
    *(unsigned int *)(((char *)(r5) + (4))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r5) + (8))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r5) + (12))) = (unsigned int)(r19);
    if (((r16) == (0))) goto L_82994A60;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r7 = (r31 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r11 = r17;
    ctr = r16;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
L_82994A18:
    r3 = r30 + r8;
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r11))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r26 = ((unsigned int)stack) + (176);
    r3 = (r3 << 2);
    r29 = (r29 << 2);
    r8 = r8 + (1);
    r11 = r11 + (4);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r27))));
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r9))));
    r27 = (r3 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r9))));
    r3 = r3 + r7;
    r3 = (r3 << 2);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    *(unsigned int *)(((const char *)(r3) + (int)(r26))) = (unsigned int)(r29);
    if (--ctr != 0) goto L_82994A18;
L_82994A60:
    r31 = r31 + (1);
    r5 = r5 + (16);
    r30 = r30 + r16;
    if (((r31) < (r18))) goto L_829949E4;
L_82994A74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = ((r11) & 0x00000020u);
    if (((r11) == (0))) goto L_82994C58;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r10 = (r10 & 0xFFFFFFFFu);
    r9 = (unsigned int)(*(const unsigned int *)((r21)));
    r3 = r21;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (112))));
    r8 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (r8 << 2);
    ctr = r9;
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (108))));
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((r3) == (65535))) goto L_82994CD0;
    if (((r3) != (11))) goto L_82994B44;
    r10 = (unsigned int)&lbl_8315BD28;
    r11 = r17;
    r9 = (unsigned int)&lbl_8315BD28;
L_82994B04:
    r10 = ((unsigned int)stack) + (176);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r10) == (-1))) goto L_82994B24;
    r8 = r9 + (64);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r10) != (r8))) goto L_82994B3C;
L_82994B24:
    r11 = r11 + (4);
    if (((r11) < (16))) goto L_82994B04;
    r11 = 1;
L_82994B34:
    goto L_82994B9C;
L_82994B3C:
    r11 = r17;
    goto L_82994B34;
L_82994B44:
    if (((r30) != (13))) goto L_82994BA8;
    r11 = (unsigned int)&lbl_8315BD28;
    r6 = r17;
    r8 = r17;
    r7 = (unsigned int)&lbl_8315BD28;
L_82994B5C:
    r11 = r17;
    r9 = ((unsigned int)stack) + (176);
L_82994B64:
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r10) == (-1))) goto L_82994B84;
    r5 = r8 + r11;
    r5 = (r5 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r7))));
    if (((r10) != (r5))) goto L_82994C48;
L_82994B84:
    r11 = r11 + (1);
    r9 = r9 + (4);
    if (((r11) < (4))) goto L_82994B64;
    r6 = 1;
L_82994B98:
L_82994B9C:
    if (((r28) != (0))) goto L_82994BB4;
L_82994BA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r11 = ((r11) & 0x001F0000u);
    if (((r11) == (0))) goto L_82994BD0;
L_82994BB4:
    r5 = r16;
    r4 = ((unsigned int)stack) + (80);
    r3 = r21;
    r3 = (unsigned int)fn_82994768(r3, r4, r5);
    r14 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
L_82994BD0:
    r11 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (176);
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r17);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r17);
    r3 = (unsigned int)fn_82994480(r3, r4);
    if (((r3) != (0))) goto L_82994C04;
    if (((r30) != (13))) goto L_82994CD0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    if (((r11) != (0))) goto L_82994CD0;
L_82994C04:
    r6 = r16;
    r5 = r18;
    r4 = ((unsigned int)stack) + (96);
    r3 = r21;
    r3 = (unsigned int)fn_82953940(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    *(unsigned int *)((r11)) = (unsigned int)(r17);
    if (((r14) == (0))) goto L_829957E0;
    r4 = r14;
    r3 = r21;
    r3 = (unsigned int)fn_829644B8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    goto L_829957E0;
L_82994C48:
    r8 = r8 + (4);
    if (((r8) < (16))) goto L_82994B5C;
    goto L_82994B98;
L_82994C58:
    r6 = r17;
    if (((r18) == (0))) goto L_82994CD0;
    r11 = (unsigned int)&lbl_8315BD28;
    r7 = ((unsigned int)stack) + (176);
    r5 = (unsigned int)&lbl_8315BD28;
L_82994C70:
    r8 = r17;
L_82994C74:
    r11 = r17;
    r9 = r7;
L_82994C7C:
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r10) == (-1))) goto L_82994C9C;
    r4 = r8 + r11;
    r4 = (r4 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r5))));
    if (((r10) != (r4))) goto L_82994CC0;
L_82994C9C:
    r11 = r11 + (1);
    r9 = r9 + (4);
    if (((r11) < (4))) goto L_82994C7C;
    r6 = r6 + (1);
    r7 = r7 + (16);
    if (((r6) < (r18))) goto L_82994C70;
    goto L_82994CD0;
L_82994CC0:
    r8 = r8 + (4);
    if (((r8) < (32))) goto L_82994C74;
    r28 = 1;
L_82994CD0:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r10 = 0x10D00000u;
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) == (r10))) goto L_82994CF4;
    r10 = 0x10E00000u;
    if (((r11) != (r10))) goto L_82994EAC;
L_82994CF4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r7 = r17;
    r10 = r17;
    if (((r9) == (0))) goto L_82994EAC;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r11 = r17;
L_82994D10:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r11))));
    r5 = (r5 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r6))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (60))));
    r5 = ((r5) & 0x001F0000u);
    if (((r5) == (0))) goto L_82994D30;
    r7 = 1;
L_82994D30:
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((r10) < (r9))) goto L_82994D10;
    if (((r7) == (0))) goto L_82994EAC;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r29 = r17;
    r9 = r17;
    if (((r7) == (0))) goto L_82994D94;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (136))));
    r10 = r17;
L_82994D64:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r10))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r8) != (r5))) goto L_82994D84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) < (r29))) goto L_82994D84;
    r29 = r11 + (1);
L_82994D84:
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (((r9) < (r7))) goto L_82994D64;
L_82994D94:
    r11 = (unsigned int)&lbl_82005710;
    r31 = r17;
    r30 = ((unsigned int)stack) + (240);
    f31 = (double)(*(const double *)((&lbl_82005710)));
L_82994DA4:
    r6 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (136))));
    r5 = r29;
    f1 = f31;
    r3 = r21;
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    *(unsigned int *)((r30)) = (unsigned int)(r3);
    if (((r3) == (-1))) goto L_82994E00;
    r31 = r31 + (1);
    r30 = r30 + (4);
    if (((r31) < (4))) goto L_82994DA4;
    r3 = 116;
    r3 = (unsigned int)fn_82963998(r3, r4, r5);
    if (((r3) == (0))) goto L_82994DF4;
    r3 = (unsigned int)fn_829632A0(r3, r4, r5);
    r15 = r3;
    goto L_82994DF8;
L_82994DF4:
    r15 = r17;
L_82994DF8:
    if (((r15) != (0))) goto L_82994E0C;
L_82994E00:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_829957B0;
L_82994E0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r10 = 1;
    r7 = 0;
    r3 = r15;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r4 = r5;
    r4 = (r4 & 0x000FFFFFu) | ((((r10 << 28) | (r10 >> 4))) & 0xFFF00000u);
    r3 = (unsigned int)fn_82963A30(r3, r4, r5, r6, r7);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    r3 = r15;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r4 = ((unsigned int)stack) + (240);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r5 = (r11 << 2);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r5 = (r10 << 2);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r4 = ((unsigned int)stack) + (240);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r5 = (r10 << 2);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r15;
    r3 = r21;
    r3 = (unsigned int)fn_829644B8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    r15 = r17;
L_82994EAC:
    if (((r28) == (0))) goto L_8299535C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (108))));
    r11 = ((r11) & 0x20000000u);
    if (((r11) == (0))) goto L_8299535C;
    r20 = r17;
    r22 = r17;
    if (((r16) != (4))) goto L_82995160;
    r27 = 1;
    r26 = r17;
    r30 = ((unsigned int)stack) + (112);
    r31 = -1;
L_82994EE0:
    if (((r27) == (0))) goto L_82994F60;
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (112);
    r27 = r17;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r17);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r17);
    *(unsigned int *)((r10)) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r30) + (-16))) = (unsigned int)(r31);
    *(unsigned int *)((r30)) = (unsigned int)(r17);
    if (((r18) == (0))) goto L_82994FF8;
    r28 = ((unsigned int)stack) + (176);
    r29 = r18;
L_82994F24:
    r4 = ((unsigned int)stack) + (96);
    r3 = r28;
    r3 = (unsigned int)fn_82994480(r3, r4);
    if (((r3) != (0))) goto L_82994F3C;
    r27 = 1;
L_82994F3C:
    r29 = r29 + (-1);
    r28 = r28 + (16);
    if (((r29) != (0))) goto L_82994F24;
    if (((r27) == (0))) goto L_82994FF8;
    r26 = r26 + (1);
    r30 = r30 + (4);
    if (((r26) < (4))) goto L_82994EE0;
L_82994F60:
    r25 = 1;
    r23 = r17;
    r29 = ((unsigned int)stack) + (112);
L_82994F6C:
    if (((r25) == (0))) goto L_829950E4;
    r24 = r17;
    r30 = ((unsigned int)stack) + (112);
L_82994F7C:
    if (((r24) == (r23))) goto L_829950BC;
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (112);
    r25 = r17;
    r26 = r17;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r17);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r17);
    *(unsigned int *)((r10)) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r29) + (-16))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (-16))) = (unsigned int)(r31);
    *(unsigned int *)((r29)) = (unsigned int)(r17);
    *(unsigned int *)((r30)) = (unsigned int)(r17);
    if (((r18) == (0))) goto L_829950D0;
    r28 = ((unsigned int)stack) + (176);
    r27 = r18;
L_82994FCC:
    r4 = ((unsigned int)stack) + (96);
    r3 = r28;
    r3 = (unsigned int)fn_82994480(r3, r4);
    r14 = r3;
    r4 = ((unsigned int)stack) + (112);
    r3 = r28;
    r3 = (unsigned int)fn_82994480(r3, r4);
    if (((r14) != (0))) goto L_82995034;
    r26 = 1;
    goto L_8299503C;
L_82994FF8:
    r6 = 4;
    r5 = r18;
    r4 = ((unsigned int)stack) + (96);
    r3 = r21;
    r3 = (unsigned int)fn_82953940(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    r6 = 4;
    r5 = r18;
    r4 = ((unsigned int)stack) + (112);
    r3 = r21;
    r3 = (unsigned int)fn_82953940(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    goto L_82995338;
L_82995034:
    if (((r3) != (0))) goto L_82995040;
L_8299503C:
    r25 = 1;
L_82995040:
    r27 = r27 + (-1);
    r28 = r28 + (16);
    if (((r27) != (0))) goto L_82994FCC;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r25) == (0))) goto L_829950D0;
    if (((r26) != (0))) goto L_829950BC;
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (128);
    r9 = ((unsigned int)stack) + (144);
    r8 = ((unsigned int)stack) + (160);
    r22 = 1;
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)((r10)) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
    *(unsigned int *)((r9)) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r9) + (12))) = (unsigned int)(r19);
    *(unsigned int *)((r8)) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r8) + (12))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r29) + (32))) = (unsigned int)(r17);
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r17);
L_829950BC:
    r24 = r24 + (1);
    r30 = r30 + (4);
    if (((r24) < (4))) goto L_82994F7C;
    goto L_829950D4;
L_829950D0:
    r20 = 1;
L_829950D4:
    r23 = r23 + (1);
    r29 = r29 + (4);
    if (((r23) < (4))) goto L_82994F6C;
L_829950E4:
    if (((r20) == (0))) goto L_82995110;
    r6 = 4;
    r5 = r18;
    r4 = ((unsigned int)stack) + (96);
    r3 = r21;
    r3 = (unsigned int)fn_82953940(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    r6 = 4;
    goto L_829952A8;
L_82995110:
    if (((r22) == (0))) goto L_829952C8;
    r6 = 4;
    r5 = r18;
    r4 = ((unsigned int)stack) + (128);
    r3 = r21;
    r20 = 1;
    r3 = (unsigned int)fn_82953940(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    r6 = 4;
    r5 = r18;
    r4 = ((unsigned int)stack) + (144);
    r3 = r21;
    r3 = (unsigned int)fn_82953940(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    r6 = 4;
    r4 = ((unsigned int)stack) + (160);
    goto L_829952AC;
L_82995160:
    if (((r16) != (3))) goto L_829952C8;
    r11 = 4;
    r31 = -1;
    r10 = r17;
    r25 = r31;
    r9 = ((unsigned int)stack) + (176);
    ctr = r11;
L_82995180:
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) != (-1))) goto L_82995190;
    r25 = r10;
L_82995190:
    r10 = r10 + (1);
    r9 = r9 + (4);
    if (--ctr != 0) goto L_82995180;
    r23 = r17;
    r26 = ((unsigned int)stack) + (112);
L_829951A4:
    if (((r20) != (0))) goto L_82995288;
    r24 = r17;
    r28 = ((unsigned int)stack) + (112);
L_829951B4:
    if (((r20) != (0))) goto L_82995270;
    if (((r24) == (r23))) goto L_82995260;
    if (((r24) == (r25))) goto L_82995260;
    if (((r23) == (r25))) goto L_82995260;
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (112);
    r9 = (r25 << 2);
    r8 = ((unsigned int)stack) + (112);
    r29 = r17;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r19);
    r30 = r17;
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r19);
    *(unsigned int *)((r10)) = (unsigned int)(r17);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r17);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r17);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r17);
    *(unsigned int *)(((char *)(r26) + (-16))) = (unsigned int)(r17);
    *(unsigned int *)(((char *)(r28) + (-16))) = (unsigned int)(r17);
    *(unsigned int *)((r26)) = (unsigned int)(r31);
    *(unsigned int *)((r28)) = (unsigned int)(r31);
    *(unsigned int *)(((const char *)(r9) + (int)(r8))) = (unsigned int)(r31);
    if (((r18) == (0))) goto L_8299525C;
    r27 = ((unsigned int)stack) + (176);
L_82995224:
    if (((r29) != (0))) goto L_82995260;
    r4 = ((unsigned int)stack) + (96);
    r3 = r27;
    r3 = (unsigned int)fn_82994480(r3, r4);
    if (((r3) != (0))) goto L_82995244;
    r29 = 1;
L_82995244:
    r30 = r30 + (1);
    r27 = r27 + (16);
    if (((r30) < (r18))) goto L_82995224;
    if (((r29) != (0))) goto L_82995260;
L_8299525C:
    r20 = 1;
L_82995260:
    r24 = r24 + (1);
    r28 = r28 + (4);
    if (((r24) < (4))) goto L_829951B4;
L_82995270:
    r23 = r23 + (1);
    r26 = r26 + (4);
    if (((r23) < (4))) goto L_829951A4;
    if (((r20) == (0))) goto L_829952C8;
L_82995288:
    r6 = 3;
    r5 = r18;
    r4 = ((unsigned int)stack) + (96);
    r3 = r21;
    r3 = (unsigned int)fn_82953940(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    r6 = 3;
L_829952A8:
    r4 = ((unsigned int)stack) + (112);
L_829952AC:
    r5 = r18;
    r3 = r21;
    r3 = (unsigned int)fn_82953940(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    if (((r20) != (0))) goto L_82995338;
L_829952C8:
    r29 = r17;
    if (((r16) == (0))) goto L_82995338;
    r30 = r17;
L_829952D8:
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r8 = ((unsigned int)stack) + (96);
    r6 = r16;
    r5 = r18;
    r4 = ((unsigned int)stack) + (96);
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r19);
    r3 = r21;
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r19);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r8))) = (unsigned int)(r17);
    r3 = (unsigned int)fn_82953940(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    r29 = r29 + (1);
    r30 = r30 + (4);
    if (((r29) < (r16))) goto L_829952D8;
L_82995338:
    if (((r14) == (0))) goto L_829954A4;
    r4 = r14;
    r3 = r21;
    r3 = (unsigned int)fn_829644B8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    r14 = r17;
    goto L_829954A4;
L_8299535C:
    r3 = r21;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r3 = (unsigned int)fn_82964868(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957B0;
    goto L_829954A4;
L_82995374:
    if (((r11) == (r9))) goto L_8299577C;
    if (((r11) == (r8))) goto L_8299577C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (132))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) != (r10))) goto L_829953CC;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (60))));
    r5 = 4817;
    r3 = r21;
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
    r31 = 0x80000000u;
    r31 = r31 | 0x4005u;
    goto L_829957E0;
L_829953CC:
    r6 = r17;
    if (((r18) == (0))) goto L_82995494;
    r11 = (unsigned int)&lbl_8315BD28;
    r5 = r17;
    r10 = ((unsigned int)stack) + (176);
    r19 = -1;
    r3 = (unsigned int)&lbl_8315BD28;
L_829953EC:
    *(unsigned int *)((r10)) = (unsigned int)(r19);
    r11 = r17;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r19);
    if (((r16) == (0))) goto L_82995444;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r8 = (r6 << 2);
    ctr = r16;
L_82995414:
    r7 = r5 + r11;
    r30 = r8 + r11;
    r7 = (r7 << 2);
    r30 = (r30 << 2);
    r29 = ((unsigned int)stack) + (176);
    r11 = r11 + (1);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r31))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    *(unsigned int *)(((const char *)(r30) + (int)(r29))) = (unsigned int)(r7);
    if (--ctr != 0) goto L_82995414;
L_82995444:
    r7 = r17;
L_82995448:
    r11 = r17;
    r8 = r10;
L_82995450:
    r9 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r9) == (-1))) goto L_82995470;
    r30 = r7 + r11;
    r30 = (r30 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r3))));
    if (((r9) != (r30))) goto L_829954B4;
L_82995470:
    r11 = r11 + (1);
    r8 = r8 + (4);
    if (((r11) < (4))) goto L_82995450;
    r6 = r6 + (1);
    r5 = r5 + r16;
    r10 = r10 + (16);
    if (((r6) < (r18))) goto L_829953EC;
L_82995494:
    r3 = r21;
    r3 = (unsigned int)fn_82964868(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957E0;
L_829954A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r31 = r17;
    *(unsigned int *)((r11)) = (unsigned int)(r17);
    goto L_829957B0;
L_829954B4:
    r7 = r7 + (4);
    if (((r7) < (32))) goto L_82995448;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (108))));
    r11 = ((r11) & 0x20000000u);
    if (((r11) == (0))) goto L_82995494;
    r6 = r18;
    r5 = r16;
    r4 = ((unsigned int)stack) + (84);
    r3 = r21;
    r3 = (unsigned int)fn_82994508(r3, r4, r5);
    r15 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957C8;
    if (((r15) == (0))) goto L_8299550C;
    r4 = r15;
    r3 = r21;
    r3 = (unsigned int)fn_829644B8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957C8;
    r15 = r17;
L_8299550C:
    r3 = 116;
    r3 = (unsigned int)fn_82963998(r3, r4, r5);
    if (((r3) == (0))) goto L_82995528;
    r3 = (unsigned int)fn_829632A0(r3, r4, r5);
    r29 = r3;
    goto L_8299552C;
L_82995528:
    r29 = r17;
L_8299552C:
    if (((r29) != (0))) goto L_82995540;
L_82995534:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_829957C8;
L_82995540:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r30 = r17;
    r6 = r17;
    if (((r5) == (0))) goto L_829955A8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r9 = r17;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
L_82995560:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r4 = (r10 & 0x1u);
    if (((r4) == (0))) goto L_82995598;
    r10 = ((r10) & 0x00000002u);
    if (((r10) == (0))) goto L_82995598;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = r11 + (1);
    if (((r30) >= (r11))) goto L_82995598;
    r30 = r11;
L_82995598:
    r6 = r6 + (1);
    r9 = r9 + (4);
    if (((r6) < (r5))) goto L_82995560;
L_829955A8:
    r4 = 0x20500000u;
    r7 = 0;
    r6 = 1;
    r5 = 2;
    r4 = r4 | 0x1u;
    r3 = r29;
    r3 = (unsigned int)fn_82963A30(r3, r4, r5, r6, r7);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957C8;
    r3 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957C8;
    r11 = (unsigned int)&lbl_82005710;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (136))));
    r6 = 0;
    r5 = r30;
    r3 = r21;
    f31 = (double)(*(const double *)((&lbl_82005710)));
    f1 = f31;
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    r28 = r3;
    r25 = r30 + (1);
    if (((r3) == (-1))) goto L_82995534;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r30 = (r16 << 2);
    r4 = r29;
    r3 = r21;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_829644B8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957C8;
    r29 = 1;
    if (((r16) <= (1))) goto L_829954A4;
    r27 = 4;
    r26 = r30 + (4);
L_8299566C:
    r3 = 116;
    r3 = (unsigned int)fn_82963998(r3, r4, r5);
    if (((r3) == (0))) goto L_82995688;
    r3 = (unsigned int)fn_829632A0(r3, r4, r5);
    r30 = r3;
    goto L_8299568C;
L_82995688:
    r30 = r17;
L_8299568C:
    if (((r30) == (0))) goto L_82995534;
    r4 = 0x70300000u;
    r7 = 0;
    r6 = 1;
    r5 = 3;
    r4 = r4 | 0x1u;
    r3 = r30;
    r3 = (unsigned int)fn_82963A30(r3, r4, r5, r6, r7);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957C8;
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r10 = r16 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    *(unsigned int *)((r9)) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r28);
    if (((r29) == (r10))) goto L_8299573C;
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (136))));
    r5 = r25;
    f1 = f31;
    r3 = r21;
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    r28 = r3;
    r25 = r25 + (1);
    if (((r3) == (-1))) goto L_82995534;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    *(unsigned int *)((r11)) = (unsigned int)(r3);
    goto L_82995750;
L_8299573C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
L_82995750:
    r4 = r30;
    r3 = r21;
    r3 = (unsigned int)fn_829644B8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957C8;
    r29 = r29 + (1);
    r27 = r27 + (4);
    r26 = r26 + (4);
    if (((r29) < (r16))) goto L_8299566C;
    goto L_829954A4;
L_8299577C:
    r3 = r21;
    r3 = (unsigned int)fn_82964868(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    *(unsigned int *)((r11)) = (unsigned int)(r17);
    goto L_829957E0;
L_82995798:
    r3 = r21;
    r3 = (unsigned int)fn_82964868(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829957E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (260))));
    *(unsigned int *)((r11)) = (unsigned int)(r17);
L_829957B0:
    if (((r14) == (0))) goto L_829957C8;
    r3 = r14;
    fn_82BA02A8();
    r3 = r14;
    fn_829639F0(r3);
L_829957C8:
    if (((r15) == (0))) goto L_829957E0;
    r3 = r15;
    fn_82BA02A8();
    r3 = r15;
    fn_829639F0(r3);
L_829957E0:
    r3 = r31;
L_829957E4:
    f31 = (double)(*(const double *)((stack + (-160))));
    return f1;
}
