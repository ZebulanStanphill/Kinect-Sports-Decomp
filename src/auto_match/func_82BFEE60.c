#include "xdk/vectorintrinsics.h"

extern int fn_82C00380();
extern int fn_82C006A0();
extern int fn_82C00DA8();
extern int fn_82C00E28();
extern int fn_82C011E0();
extern int fn_82C01348();
extern int fn_82C01BC0();
extern int fn_82C02770();
extern int fn_82C02880();
extern int fn_82C03AB8();
extern int fn_82C03BB8();
extern int fn_82C042E8();
extern int fn_82C048D0();
extern int fn_82C048E0();

void fn_82BFEE60(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack[352];
    unsigned int r9, r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r20 = r3;
    r31 = 0;
    r3 = 296;
    r24 = r4;
    r28 = r5;
    r25 = r6;
    r23 = r7;
    r17 = r8;
    r30 = r31;
    r3 = (unsigned int)fn_82C048D0(r3);
    if (((r3) == (0))) goto L_82BFEEA8;
    r3 = (unsigned int)fn_82C048E0(r3);
    r18 = r3;
    goto L_82BFEEAC;
L_82BFEEA8:
    r18 = r31;
L_82BFEEAC:
    r3 = 344;
    r3 = (unsigned int)fn_82C03BB8(r3);
    if (((r3) == (0))) goto L_82BFEEC8;
    r3 = (unsigned int)fn_82C042E8(r3);
    r22 = r3;
    goto L_82BFEECC;
L_82BFEEC8:
    r22 = r31;
L_82BFEECC:
    r11 = 0x80070000u;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r27 = r31;
    r29 = r11 | 0xEu;
    r26 = r31;
    r21 = r31;
    r19 = r31;
    if (((r22) == (0))) goto L_82BFEEFC;
    if (((r18) != (0))) goto L_82BFEF00;
L_82BFEEFC:
    r30 = r29;
L_82BFEF00:
    if (((r25) == (0))) goto L_82BFEF64;
    if (((int)(r30) < (int)(0))) goto L_82BFEF64;
    r3 = 680;
    r3 = (unsigned int)fn_82C02880(r3);
    if (((r3) == (0))) goto L_82BFEF2C;
    r3 = (unsigned int)fn_82C03AB8(r3);
    r27 = r3;
    goto L_82BFEF30;
L_82BFEF2C:
    r27 = r31;
L_82BFEF30:
    r3 = 664;
    r3 = (unsigned int)fn_82C006A0(r3);
    if (((r3) == (0))) goto L_82BFEF4C;
    r3 = (unsigned int)fn_82C00DA8(r3);
    r21 = r3;
    goto L_82BFEF50;
L_82BFEF4C:
    r21 = r31;
L_82BFEF50:
    if (((r27) == (0))) goto L_82BFEF60;
    if (((r21) != (0))) goto L_82BFEF64;
L_82BFEF60:
    r30 = r29;
L_82BFEF64:
    if (((r23) == (0))) goto L_82BFEFC8;
    if (((int)(r30) < (int)(0))) goto L_82BFEFC8;
    r3 = 552;
    r3 = (unsigned int)fn_82C01BC0(r3);
    if (((r3) == (0))) goto L_82BFEF90;
    r3 = (unsigned int)fn_82C02770(r3);
    r26 = r3;
    goto L_82BFEF94;
L_82BFEF90:
    r26 = r31;
L_82BFEF94:
    r3 = 376;
    r3 = (unsigned int)fn_82C011E0(r3);
    if (((r3) == (0))) goto L_82BFEFB0;
    r3 = (unsigned int)fn_82C01348(r3);
    r19 = r3;
    goto L_82BFEFB4;
L_82BFEFB0:
    r19 = r31;
L_82BFEFB4:
    if (((r26) == (0))) goto L_82BFEFC4;
    if (((r19) != (0))) goto L_82BFEFC8;
L_82BFEFC4:
    r30 = r29;
L_82BFEFC8:
    r29 = 8;
    if (((r25) == (0))) goto L_82BFF028;
    if (((int)(r30) < (int)(0))) goto L_82BFF028;
    r11 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r9 = r23 - r25;
    r4 = ((unsigned int)stack) + (112);
    r3 = r27;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r31);
    r7 = ((r8 >> 5) & 0x00000001u);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r31);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r31);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)((r27)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    ctr = r5;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
L_82BFF028:
    if (((r23) == (0))) goto L_82BFF084;
    if (((int)(r30) < (int)(0))) goto L_82BFF084;
    r11 = ((unsigned int)stack) + (144);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r9 = r23 - r25;
    r4 = ((unsigned int)stack) + (144);
    r3 = r26;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r31);
    r7 = ((r8 >> 5) & 0x00000001u);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r31);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r31);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)((r26)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    ctr = r5;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
L_82BFF084:
    if (((r25) == (0))) goto L_82BFF0C8;
    if (((int)(r30) < (int)(0))) goto L_82BFF0C8;
    r11 = ((unsigned int)stack) + (88);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r9 = 3;
    r8 = (r10 & 0x1u);
    r5 = r24;
    r4 = ((unsigned int)stack) + (88);
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r31);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r31);
    r3 = r21;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_82C00E28(r3, r4, r5);
    r30 = r3;
L_82BFF0C8:
    if (((r23) == (0))) goto L_82BFF0E8;
    if (((int)(r30) < (int)(0))) goto L_82BFF190;
    r4 = r20;
    r3 = r19;
    r3 = (unsigned int)fn_82C00380(r3, r4);
    r30 = r3;
L_82BFF0E8:
    if (((int)(r30) < (int)(0))) goto L_82BFF190;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r9 = 0;
    r8 = 0;
    r7 = r19;
    r6 = r26;
    r5 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r4 = r27;
    r3 = r22;
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r3) < (int)(0))) goto L_82BFF190;
    r11 = ((unsigned int)stack) + (176);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r4 = ((unsigned int)stack) + (176);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r7 = ((r10 >> 1) & 0x00000001u);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r3 = r18;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r31);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r31);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r31);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r31);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (200))) = (unsigned int)(r5);
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
L_82BFF190:
    if (((r25) == (0))) goto L_82BFF1BC;
    if (((int)(r30) < (int)(0))) goto L_82BFF1BC;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = r25;
    r3 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
L_82BFF1BC:
    if (((r23) == (0))) goto L_82BFF1E8;
    if (((int)(r30) < (int)(0))) goto L_82BFF1E8;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r4 = r23;
    r3 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
L_82BFF1E8:
    if (((r25) == (0))) goto L_82BFF214;
    if (((int)(r30) < (int)(0))) goto L_82BFF214;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = ((unsigned int)stack) + (84);
    r3 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
L_82BFF214:
    if (((r23) == (0))) goto L_82BFF240;
    if (((int)(r30) < (int)(0))) goto L_82BFF26C;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r4 = ((unsigned int)stack) + (80);
    r3 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
L_82BFF240:
    if (((int)(r30) < (int)(0))) goto L_82BFF26C;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r6 = 0;
    r3 = r22;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
L_82BFF26C:
    if (((r27) == (0))) goto L_82BFF288;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82BFF288:
    if (((r26) == (0))) goto L_82BFF2A4;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82BFF2A4:
    if (((r21) == (0))) goto L_82BFF2C0;
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r3 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82BFF2C0:
    if (((r19) == (0))) goto L_82BFF2DC;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r3 = r19;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82BFF2DC:
    if (((r22) == (0))) goto L_82BFF2F8;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r3 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82BFF2F8:
    if (((int)(r30) < (int)(0))) goto L_82BFF310;
    *(unsigned int *)((r17)) = (unsigned int)(r18);
    r3 = r30;
    return;
L_82BFF310:
    if (((r18) == (0))) goto L_82BFF32C;
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r3 = r18;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82BFF32C:
    r3 = r30;
    return;
}
