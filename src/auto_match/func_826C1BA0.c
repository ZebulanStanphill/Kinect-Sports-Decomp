#include "xdk/vectorintrinsics.h"

extern int atexit();
extern void fn_8267C498();
extern int fn_826824B0();
extern void fn_82694D70();
extern int fn_82695DA0();
extern int fn_82695FA0();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696B20();
extern void fn_82697D60();
extern void fn_826A8788();
extern int fn_826A8E58();
extern int fn_826B0A78();
extern int fn_826C1398();
extern void fn_826C3768();
extern unsigned int fn_8313FD20[];
extern unsigned int lbl_831F12B0[];
extern unsigned int lbl_831F12C0[];

void fn_826C1BA0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[256];
    unsigned int r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r10 = (unsigned int)&lbl_831F12C0;
    r11 = (unsigned int)&lbl_831F12B0;
    r31 = r3;
    r23 = (unsigned int)&lbl_831F12B0;
    r29 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831F12C0)));
    r28 = r5;
    r26 = r6;
    r27 = r7;
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_826C1BF4;
    r11 = r11 | 0x1u;
    r9 = 10;
    *(unsigned int *)((&lbl_831F12C0)) = (unsigned int)(r11);
    r11 = (unsigned int)&fn_8313FD20;
    *(unsigned char *)((r23)) = (unsigned char)(r9);
    r3 = (unsigned int)&fn_8313FD20;
    r3 = (unsigned int)atexit(r3);
L_826C1BF4:
    r25 = 0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (124))));
    r5 = r28;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r25);
    r11 = (unsigned int)(6 - (int)r11);
    r4 = r31 + (8);
    r3 = ((unsigned int)stack) + (88);
    r6 = (r11 & 0x1u);
    r3 = (unsigned int)fn_826B0A78(r3, r4, r5);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826C1CC0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_826C1C8C;
L_826C1C40:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (44))));
    if (((r11) == (0))) goto L_826C1C88;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (124))));
    r5 = r28;
    r4 = r30 + (24);
    r11 = (unsigned int)(6 - (int)r11);
    r3 = ((unsigned int)stack) + (96);
    r6 = (r11 & 0x1u);
    r3 = (unsigned int)fn_826B0A78(r3, r4, r5);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r25);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826C1C98;
L_826C1C88:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
L_826C1C8C:
    if (((r30) != (0))) goto L_826C1C40;
    goto L_826C1CC0;
L_826C1C98:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (r10 << 5);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r11) != (9))) goto L_826C1CC0;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
L_826C1CC0:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826C1D98;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (r10 << 5);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 + r11;
    r24 = r11 + (24);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (25))));
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
    r10 = (unsigned int)(*(const unsigned char *)((r24)));
    if (((r10) != (9))) goto L_826C1D88;
    r4 = r24;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-16))));
    r3 = r31 + (-16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((r30) == (0))) goto L_826C1D44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r5 = r30 + (104);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    goto L_826C1D54;
L_826C1D44:
    r11 = r31 + (-16);
    r11 = (unsigned int)(0 - (int)r11);
    r5 = (r11 & r31);
L_826C1D54:
    r6 = r26;
    r4 = r29;
    r3 = ((unsigned int)stack) + (112);
    fn_82697D60(r3, r4, r5, r6);
    if (((r30) == (0))) goto L_826C1D74;
    r3 = r30;
    fn_8267C498(r3);
L_826C1D74:
    r3 = ((unsigned int)stack) + (112);
    fn_82696330(r3);
    r3 = 1;
L_826C1D80:
    return;
L_826C1D88:
    r11 = ((r11) & 0x00000004u);
    if (((r11) == (0))) goto L_826C1DA4;
    r3 = 0;
    goto L_826C1D80;
L_826C1D98:
    r11 = (unsigned int)(*(const unsigned char *)((r27)));
    r24 = r25;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
L_826C1DA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r27 = r26;
    *(unsigned char *)((stack + (160))) = (unsigned char)(r25);
    if (((r11) == (0))) goto L_826C1DDC;
    r7 = ((unsigned int)stack) + (160);
    r6 = r26;
    r5 = r28;
    r4 = r29;
    r3 = r31 + (-16);
    r3 = (unsigned int)fn_826C1398(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826C1DDC;
    r27 = ((unsigned int)stack) + (160);
L_826C1DDC:
    if (((r24) != (0))) goto L_826C1E1C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = ((unsigned int)stack) + (80);
    r6 = r27;
    r5 = r28;
    r4 = r29 + (120);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
L_826C1E0C:
    r3 = ((unsigned int)stack) + (160);
    fn_82696330(r3);
    r3 = r31;
    goto L_826C1D80;
L_826C1E1C:
    r11 = (unsigned int)(*(const unsigned char *)((r26)));
    if (((r11) != (9))) goto L_826C1E30;
    r11 = 1;
    *(unsigned char *)(((char *)(r31) + (28))) = (unsigned char)(r11);
L_826C1E30:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (124))));
    if (((r11) <= (6))) goto L_826C1ED8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (120))));
    r30 = r29 + (120);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (308))));
    if (((r11) == (r9))) goto L_826C1F0C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (324))));
    if (((r11) != (r9))) goto L_826C1ECC;
    r11 = (unsigned int)(*(const unsigned char *)((r26)));
    if (((r11) == (10))) goto L_826C1FC4;
    r5 = r29;
    r4 = r26;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82696B20(r3, r4, r5);
    r4 = r3;
    r3 = r31 + (12);
    fn_826C3768(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (136))));
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_826C1EA4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (((r3) == (0))) goto L_826C1EA4;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826C1EA4:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (136))));
    *(unsigned int *)((stack + (128))) = (unsigned int)(r25);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826C1EC4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    if (((r3) == (0))) goto L_826C1EC4;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826C1EC4:
    *(unsigned int *)((stack + (132))) = (unsigned int)(r25);
    goto L_826C1FC4;
L_826C1ECC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (404))));
    goto L_826C1FD4;
L_826C1ED8:
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) != (0))) goto L_826C1EEC;
    fn_82694D70(r3);
L_826C1EEC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (120))));
    r30 = r29 + (120);
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (308))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r8) != (r10))) goto L_826C1F4C;
L_826C1F0C:
    r11 = (unsigned int)(*(const unsigned char *)((r26)));
    if (((r11) == (10))) goto L_826C1FC4;
    r4 = r29;
    r28 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r26;
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (52))));
    r5 = r3;
    r4 = r30;
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r29;
    fn_826A8788(r3);
    goto L_826C1FC4;
L_826C1F4C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (324))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r8) != (r10))) goto L_826C1FCC;
    r11 = (unsigned int)(*(const unsigned char *)((r26)));
    if (((r11) == (10))) goto L_826C1FC4;
    r5 = r29;
    r4 = r26;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82696B20(r3, r4, r5);
    r4 = r3;
    r3 = r31 + (12);
    fn_826C3768(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (152))));
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_826C1FA0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r3) == (0))) goto L_826C1FA0;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826C1FA0:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (152))));
    *(unsigned int *)((stack + (144))) = (unsigned int)(r25);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826C1FC0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((r3) == (0))) goto L_826C1FC0;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826C1FC0:
    *(unsigned int *)((stack + (148))) = (unsigned int)(r25);
L_826C1FC4:
    r27 = r23;
    goto L_826C1FE0;
L_826C1FCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (404))));
L_826C1FD4:
    if (((r9) != (r11))) goto L_826C1FE0;
    r3 = r29;
    fn_826A8788(r3);
L_826C1FE0:
    r4 = r27;
    r3 = r24;
    r3 = (unsigned int)fn_82695FA0(r3, r4, r5);
    r31 = 1;
    goto L_826C1E0C;
}
