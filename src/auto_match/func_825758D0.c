#include "xdk/vectorintrinsics.h"

extern int fn_8251FA58();
extern int fn_82522ED8();
extern int fn_82577628();
extern int fn_82581038();
extern void fn_8265C9E0();
extern unsigned int lbl_821C8ED0[];
extern unsigned int lbl_821C8EF8[];
extern unsigned int lbl_821C8F20[];
extern unsigned int lbl_821C8F48[];

void fn_825758D0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f31);
    r31 = r3;
    f31 = f1;
    r25 = 0;
    r3 = r8;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    r27 = r4;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (260))));
    r26 = r7;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r28 = r5;
    r24 = r6;
    r23 = r9;
    r22 = r10;
    r29 = r25;
    r3 = (unsigned int)fn_82577628(r3, r4);
    r30 = r3;
    *(unsigned char *)(((char *)(r3) + (420))) = (unsigned char)(r23);
    *(unsigned char *)(((char *)(r3) + (421))) = (unsigned char)(r22);
    if (((r28) == (0))) goto L_82575938;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)(((char *)(r3) + (416))) = (unsigned int)(r11);
L_82575938:
    *(unsigned int *)(((char *)(r30) + (448))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r30) + (444))) = (unsigned int)(r31);
    *(unsigned char *)(((char *)(r30) + (422))) = (unsigned char)(r25);
    *(unsigned int *)(((char *)(r30) + (436))) = (unsigned int)(r24);
    *(unsigned char *)(((char *)(r30) + (423))) = (unsigned char)(r25);
    *(unsigned char *)(((char *)(r30) + (424))) = (unsigned char)(r26);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r11) < (1))) goto L_82575B64;
    if (((r11) == (1))) goto L_82575AD4;
    if (((r11) < (3))) goto L_82575A4C;
    if (((r11) == (3))) goto L_825759EC;
    if (((r11) >= (5))) goto L_82575BD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    if (((r11) != (0))) goto L_825759B4;
    r3 = 12;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_825759AC;
    r10 = (unsigned int)&lbl_821C8F48;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r25);
    r11 = r3;
    r10 = (unsigned int)&lbl_821C8F48;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    goto L_825759B0;
L_825759AC:
    r11 = r25;
L_825759B0:
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r11);
L_825759B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    *(unsigned int *)(((char *)(r30) + (428))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
L_825759C4:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r24;
    r5 = r30;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (284))));
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r31 + (104);
    goto L_82575BCC;
L_825759EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    if (((r11) != (0))) goto L_82575A3C;
    r3 = 24;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82575A34;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)&lbl_821C8F20;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    r11 = r3;
    r9 = (unsigned int)&lbl_821C8F20;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r25);
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r10);
    goto L_82575A38;
L_82575A34:
    r11 = r25;
L_82575A38:
    *(unsigned int *)(((char *)(r31) + (140))) = (unsigned int)(r11);
L_82575A3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    *(unsigned int *)(((char *)(r30) + (428))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    goto L_82575BA4;
L_82575A4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    if (((r11) != (0))) goto L_82575A8C;
    r3 = 12;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82575A84;
    r10 = (unsigned int)&lbl_821C8EF8;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r25);
    r11 = r3;
    r10 = (unsigned int)&lbl_821C8EF8;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    goto L_82575A88;
L_82575A84:
    r11 = r25;
L_82575A88:
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r11);
L_82575A8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    if (((r11) != (0))) goto L_82575AC0;
    r3 = 244;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82575AB8;
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_82581038(r3, r4, r5);
    goto L_82575ABC;
L_82575AB8:
    r3 = r25;
L_82575ABC:
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r3);
L_82575AC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    *(unsigned int *)(((char *)(r30) + (428))) = (unsigned int)(r11);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    goto L_825759C4;
L_82575AD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    if (((r11) != (0))) goto L_82575B2C;
    r3 = 28;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82575B24;
    r10 = (unsigned int)&lbl_821C8ED0;
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    r11 = r3 + (12);
    r10 = (unsigned int)&lbl_821C8ED0;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r25);
    r11 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r9);
    goto L_82575B28;
L_82575B24:
    r11 = r25;
L_82575B28:
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r11);
L_82575B2C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    r5 = r30;
    r4 = r24;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (284))));
    f1 = f31;
    *(unsigned int *)(((char *)(r30) + (428))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r31 + (112);
    goto L_82575BCC;
L_82575B64:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    if (((r11) != (0))) goto L_82575B98;
    r3 = 244;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82575B90;
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_82581038(r3, r4, r5);
    goto L_82575B94;
L_82575B90:
    r3 = r25;
L_82575B94:
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r3);
L_82575B98:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    *(unsigned int *)(((char *)(r30) + (428))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
L_82575BA4:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = r30;
    r4 = r24;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (284))));
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r31 + (120);
L_82575BCC:
    *(unsigned int *)(((char *)(r30) + (464))) = (unsigned int)(r3);
L_82575BD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (464))));
    if (((r11) == (0))) goto L_82575C28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    if (((r29) == (0))) goto L_82575C08;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r10) != (0))) goto L_82575BFC;
    *(unsigned int *)((r29)) = (unsigned int)(r30);
    goto L_82575C04;
L_82575BFC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned int *)(((char *)(r10) + (484))) = (unsigned int)(r30);
L_82575C04:
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r30);
L_82575C08:
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (172))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (464))));
    *(unsigned int *)(((char *)(r30) + (432))) = (unsigned int)(r11);
    goto L_82575C68;
L_82575C28:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (436))));
    if (((r3) == (0))) goto L_82575C5C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (424))));
    if (((r11) != (0))) goto L_82575C58;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (423))));
    if (((r11) == (0))) goto L_82575C54;
    r3 = (unsigned int)fn_82522ED8(r3, r4, r5);
    goto L_82575C58;
L_82575C54:
    r3 = (unsigned int)fn_8251FA58(r3);
L_82575C58:
    *(unsigned int *)(((char *)(r30) + (436))) = (unsigned int)(r25);
L_82575C5C:
    r3 = r30;
    r3 = (unsigned int)fn_82522ED8(r3, r4, r5);
    r3 = 0;
L_82575C68:
    f31 = (double)(*(const double *)((stack + (-96))));
    return;
}
