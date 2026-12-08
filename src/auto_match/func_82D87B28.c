#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern int _blkmov();
extern void fn_82CE5410();
extern int fn_82DA6A58();
extern int fn_82DA6BA8();
extern int fn_82DBA1E0();
extern int fn_83088518();
extern unsigned int lbl_8323B4A0[];

void fn_82D87B28(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r20 = (unsigned int)&lbl_8323B4A0;
    r26 = r3;
    r30 = r4;
    r31 = r5;
    r27 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D87B7C;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D87B7C:
    r22 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (88))));
    r21 = 0x80000000u;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r22);
    r6 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r22);
    r5 = r31;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r21);
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (88))));
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (120))));
    r5 = r11 + (48);
    r4 = r11 + (32);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (88))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r26 + (784);
    v13 = *(const __vector4 *)(r31);
    r10 = r26 + (800);
    v0 = *(const __vector4 *)(r11);
    v12 = __vaddfp(v0, v13);
    *(__vector4 *)(r11) = v12;
    v11 = *(const __vector4 *)(r10);
    v10 = *(const __vector4 *)(r31);
    v9 = __vaddfp(v11, v10);
    *(__vector4 *)(r10) = v9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (124))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (148))));
    r7 = r10 + (1);
    *(unsigned int *)(((char *)(r26) + (148))) = (unsigned int)(r7);
    r6 = r11 + (8);
    if (((r11) != (0))) goto L_82D87C18;
    r6 = r22;
L_82D87C18:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (100))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)fn_83088518(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (444))));
    if (((r11) == (0))) goto L_82D87CB0;
    r29 = r11 + (24);
    r28 = 6;
L_82D87C3C:
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) < (1))) goto L_82D87C7C;
    if (((r3) >= (3))) goto L_82D87CA4;
    r11 = r30 + (224);
    v0 = *(const __vector4 *)(r31);
    v13 = *(const __vector4 *)(r11);
    v12 = __vaddfp(v13, v0);
    *(__vector4 *)(r11) = v12;
    goto L_82D87CA4;
L_82D87C7C:
    r11 = r30 + (176);
    v0 = *(const __vector4 *)(r31);
    r10 = r11 + (16);
    v13 = *(const __vector4 *)(r11);
    v12 = __vaddfp(v13, v0);
    *(__vector4 *)(r11) = v12;
    v11 = *(const __vector4 *)(r31);
    v10 = *(const __vector4 *)(r10);
    v9 = __vaddfp(v10, v11);
    *(__vector4 *)(r10) = v9;
L_82D87CA4:
    r28 = r28 + (-1);
    r29 = r29 + (4);
    if (((r28) != (0))) goto L_82D87C3C;
L_82D87CB0:
    if (((r27) != (0))) goto L_82D87EE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (44))));
    r29 = r26 + (40);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (56))));
    r28 = r26 + (52);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (32))));
    r11 = r10 + r11;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r22);
    r11 = r11 + (1);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_82D87FAC;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = 4;
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r24 = r3;
    r23 = r11;
    if (((r11) != (0))) goto L_82D87D24;
L_82D87D20:
    r23 = r21;
L_82D87D24:
    r10 = r30 + (-1);
    r9 = ((unsigned int)stack) + (84);
    r8 = (unsigned int)(0 - (int)r30);
    r30 = r11;
    r4 = (r6 & r9);
    if (((int)(r31) <= (int)(0))) goto L_82D87D54;
    r3 = r24;
    r5 = (r31 << 2);
    r3 = (unsigned int)_blkmov(r3, r4, r5);
L_82D87D54:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (r31 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r11 + r24;
    if (((int)(r10) <= (int)(0))) goto L_82D87D84;
    ctr = r10;
    r10 = r9 - r11;
L_82D87D74:
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82D87D74;
L_82D87D84:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = r31 + r10;
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = (r10 << 2);
    r10 = r10 + r24;
    if (((int)(r11) <= (int)(0))) goto L_82D87DBC;
    ctr = r11;
    r11 = r9 - r10;
L_82D87DAC:
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82D87DAC;
L_82D87DBC:
    if (((int)(r30) <= (int)(0))) goto L_82D87E60;
    r27 = r24;
    r25 = r30;
L_82D87DCC:
    r29 = (unsigned int)(*(const unsigned int *)((r27)));
    r28 = r22;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (76))));
    if (((int)(r11) <= (int)(0))) goto L_82D87E54;
    r31 = r22;
L_82D87DE4:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (72))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r31))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82D87E40;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D87E20;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (88);
L_82D87E20:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r31))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r7 = r8 + (1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r7);
L_82D87E40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (76))));
    r28 = r28 + (1);
    r31 = r31 + (4);
    if (((int)(r28) < (int)(r11))) goto L_82D87DE4;
L_82D87E54:
    r25 = r25 + (-1);
    r27 = r27 + (4);
    if (((r25) != (0))) goto L_82D87DCC;
L_82D87E60:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (120))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)fn_82DBA1E0(r3, r4, r5);
    fn_82CE5410();
    r11 = (r23 & 0x80000000u);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    if (((r11) != (0))) goto L_82D87EA0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r23 & 0x3FFFFFFFu);
    r4 = r24;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D87EA0:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r22);
    if (((r10) != (0))) goto L_82D87ED8;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D87ED8:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r21);
L_82D87EE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (148))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r26) + (148))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82D87F38;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (156))));
    if (((r11) != (0))) goto L_82D87F38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (140))));
    if (((r11) == (0))) goto L_82D87F14;
    *(unsigned int *)(((char *)(r26) + (140))) = (unsigned int)(r22);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (136))));
    r3 = (unsigned int)fn_82DA6BA8(r3, r4, r5);
L_82D87F14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (164))));
    if (((r11) != (1))) goto L_82D87F38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (144))));
    if (((r11) == (0))) goto L_82D87F38;
    *(unsigned int *)(((char *)(r26) + (144))) = (unsigned int)(r22);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (136))));
    r3 = (unsigned int)fn_82DA6A58(r3, r4, r5);
L_82D87F38:
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D87F6C;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D87F6C:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r22);
    if (((r10) != (0))) goto L_82D87FA4;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 8;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D87FA4:
    return;
L_82D87FAC:
    r24 = r22;
    goto L_82D87D20;
}
