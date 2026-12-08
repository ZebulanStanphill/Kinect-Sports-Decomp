#include "xdk/vectorintrinsics.h"

extern int fn_826824B0();
extern void fn_82694D70();
extern int fn_82695DA0();
extern int fn_82695FA0();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696B20();
extern void fn_826A8D88();
extern int fn_826A8E58();
extern int fn_826AF758();
extern int fn_826BF0F8();
extern void fn_826C07C0();
extern void fn_826C3768();

void fn_826C1FF8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (29))));
    r29 = r3;
    r31 = r4;
    r27 = r5;
    r28 = r6;
    r25 = r7;
    r24 = 1;
    r30 = r6;
    if (((r11) != (0))) goto L_826C2080;
    r11 = (unsigned int)(*(const unsigned char *)((r6)));
    if (((r11) != (6))) goto L_826C2080;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (320))));
    if (((r10) != (r11))) goto L_826C2080;
    r4 = 0;
    r3 = r6;
    r3 = (unsigned int)fn_82696958(r3, r4);
    if (((r3) == (0))) goto L_826C2080;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r3 = r3 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (7))) goto L_826C2080;
    *(unsigned char *)(((char *)(r29) + (29))) = (unsigned char)(r24);
L_826C2080:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (4))));
    if (((r11) <= (6))) goto L_826C2194;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r26 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (308))));
    if (((r10) != (r9))) goto L_826C20E4;
    r11 = (unsigned int)(*(const unsigned char *)((r28)));
    if (((r11) == (10))) goto L_826C2158;
    r4 = 0;
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r28;
    r3 = (unsigned int)fn_82696958(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r5 = r3;
    r4 = r31;
    r3 = r29;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r31;
    fn_826A8D88(r3);
    goto L_826C2158;
L_826C20E4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (324))));
    if (((r10) != (r9))) goto L_826C2164;
    r11 = (unsigned int)(*(const unsigned char *)((r28)));
    if (((r11) == (10))) goto L_826C2158;
    r5 = 0;
    r4 = r28;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82696B20(r3, r4, r5);
    r4 = r3;
    r3 = r29 + (12);
    fn_826C3768(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (104))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_826C2134;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r3) == (0))) goto L_826C2134;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826C2134:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (104))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826C2154;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_826C2154;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826C2154:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r26);
L_826C2158:
    goto L_826C2178;
L_826C2164:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (404))));
    if (((r10) != (r11))) goto L_826C2178;
    r3 = r31;
    fn_826A8D88(r3);
L_826C2178:
    r31 = r29 + (8);
    r5 = r27;
    r4 = r31;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826BF0F8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    goto L_826C22B8;
L_826C2194:
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) != (0))) goto L_826C21A8;
    fn_82694D70(r3);
L_826C21A8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r26 = 0;
    r9 = (unsigned int)(*(const unsigned int *)((r27)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (308))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r8) != (r10))) goto L_826C2208;
    r11 = (unsigned int)(*(const unsigned char *)((r28)));
    if (((r11) == (10))) goto L_826C2280;
    r4 = 0;
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r28;
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r5 = r3;
    r4 = r31;
    r3 = r29;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r31;
    fn_826A8D88(r3);
    goto L_826C2280;
L_826C2208:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (324))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r8) != (r10))) goto L_826C228C;
    r11 = (unsigned int)(*(const unsigned char *)((r28)));
    if (((r11) == (10))) goto L_826C2280;
    r5 = 0;
    r4 = r28;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82696B20(r3, r4, r5);
    r4 = r3;
    r3 = r29 + (12);
    fn_826C3768(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (120))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_826C225C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_826C225C;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826C225C:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (120))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826C227C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r3) == (0))) goto L_826C227C;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826C227C:
    *(unsigned int *)((stack + (116))) = (unsigned int)(r26);
L_826C2280:
    goto L_826C22A0;
L_826C228C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (404))));
    if (((r9) != (r11))) goto L_826C22A0;
    r3 = r31;
    fn_826A8D88(r3);
L_826C22A0:
    r31 = r29 + (8);
    r5 = r27;
    r4 = r31;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826AF758(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r3)));
L_826C22B8:
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned char *)((r28)));
    if (((r11) != (9))) goto L_826C22CC;
    *(unsigned char *)(((char *)(r29) + (28))) = (unsigned char)(r24);
L_826C22CC:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r26);
    r4 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r26);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    r4 = r30;
    if (((r11) != (0))) goto L_826C230C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (r10 << 5);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 + r11;
    r3 = r11 + (24);
    r3 = (unsigned int)fn_82695FA0(r3, r4, r5);
    goto L_826C2340;
L_826C230C:
    r3 = ((unsigned int)stack) + (128);
    r30 = (unsigned int)(*(const unsigned char *)((r25)));
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (128);
    *(unsigned char *)((stack + (129))) = (unsigned char)(r30);
    r5 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r27);
    r4 = r31;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r3 = r31;
    fn_826C07C0(r3, r4, r5);
    r3 = ((unsigned int)stack) + (128);
    fn_82696330(r3);
L_826C2340:
    r3 = 1;
    return;
}
