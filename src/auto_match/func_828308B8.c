#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern void fn_828252D0();
extern void fn_828252D8();
extern void fn_82826568();
extern void fn_828277F0();
extern int fn_82827980();
extern int fn_82828B78();
extern void fn_82829758();
extern void fn_82829A80();
extern void fn_8282BBD0();
extern void fn_82830268();
extern void fn_828302D8();
extern int fn_828311B0();
extern unsigned int lbl_8201F044[];

void fn_828308B8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r21 = 0;
    r31 = r3;
    r23 = r4;
    r20 = r21;
    fn_828302D8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    if (((r11) == (0))) goto L_828308F0;
    r3 = (r11 << 2);
    fn_828252D0(r3);
    r20 = r3;
L_828308F0:
    r11 = (unsigned int)&lbl_8201F044;
    *(unsigned char *)(((char *)(r23) + (1009))) = (unsigned char)(r21);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r19 = 1;
    r27 = r21;
    r18 = (unsigned int)&lbl_8201F044;
    if (((r10) <= (0))) goto L_828309D8;
    r30 = r21;
    r28 = r20;
L_82830918:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r11 = r30 + r11;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (228))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (12))));
    r9 = (unsigned int)((int)r9 * (33));
    r9 = r9 + r7;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (-33))));
    r5 = r9 + r8;
    if (((r10) == (0))) goto L_82830964;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r9 = (r9 << 2);
    r11 = r11 + r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r4 = r11 + r10;
    goto L_82830968;
L_82830964:
    r4 = r18;
L_82830968:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r6 = ((unsigned int)stack) + (88);
    r3 = r23;
    r11 = r30 + r11;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (13))));
    r29 = (r19 << (r11 & 31));
    r7 = r29;
    fn_82829A80(r3, r4, r5, r6, r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r11 = r30 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) == (0))) goto L_828309C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r8 = 1;
    r7 = r29;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = r30 + r11;
    r4 = r28;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    fn_82829758(r3, r4, r5, r6, r7, r8);
L_828309C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r27 = r27 + (1);
    r30 = r30 + (14);
    r28 = r28 + (4);
    if (((r27) < (r11))) goto L_82830918;
L_828309D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r27 = r21;
    r26 = r21;
    if (((r11) <= (0))) goto L_82830A78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    r28 = r21;
L_828309F4:
    r10 = r28 + r11;
    r30 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r10) <= (0))) goto L_82830A64;
    r29 = (r27 << 2);
L_82830A0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    r3 = r23;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    r11 = r28 + r11;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r10))));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = (r6 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = r10 + r20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r4 = r11 + r5;
    fn_8282BBD0(r3, r4, r5, r6, r7, r8, r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    r30 = r30 + (1);
    r10 = r28 + r11;
    r27 = r27 + (1);
    r29 = r29 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r30) < (r10))) goto L_82830A0C;
L_82830A64:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r26 = r26 + (1);
    r28 = r28 + (20);
    if (((r26) < (r10))) goto L_828309F4;
L_82830A78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r27 = r21;
    r26 = r21;
    if (((r11) <= (0))) goto L_82830B00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r30 = r21;
L_82830A94:
    r10 = r30 + r11;
    r29 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r10) <= (0))) goto L_82830AEC;
    r28 = (r27 << 2);
L_82830AAC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r3 = r23;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r11 = r30 + r11;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r10))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_82830268(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r29 = r29 + (1);
    r27 = r27 + (1);
    r10 = r30 + r11;
    r28 = r28 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r29) < (r10))) goto L_82830AAC;
L_82830AEC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r26 = r26 + (1);
    r30 = r30 + (12);
    if (((r26) < (r10))) goto L_82830A94;
L_82830B00:
    *(unsigned int *)(((char *)(r23) + (996))) = (unsigned int)(r21);
    r24 = r21;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (81))));
    r22 = r21;
    if (((r11) == (0))) goto L_82830CAC;
    r25 = r21;
L_82830B1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r5 = ((unsigned int)stack) + (84);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r3 = r23;
    r11 = r11 + r25;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (5))));
    r29 = r10 + r9;
    r4 = r29;
    r3 = (unsigned int)fn_82827980(r3, r4, r5);
    r3 = 16;
    fn_8265C9E0(r3);
    r30 = r3;
    if (((r30) == (0))) goto L_82830B68;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    r3 = (unsigned int)fn_82828B78(r3, r4, r5);
    goto L_82830B6C;
L_82830B68:
    r30 = r21;
L_82830B6C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = r23;
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r30);
    if (((r27) == (0))) goto L_82830C74;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r10 = (unsigned int)((int)r27 * (14));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r11 + r10;
    r5 = r9 + (36);
    r4 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-14))));
    *(unsigned int *)(((char *)(r23) + (996))) = (unsigned int)(r11);
    fn_82826568(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (83))));
    r26 = r21;
    if (((r11) == (0))) goto L_82830C98;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r28 = r21;
L_82830BBC:
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r10 = r11 + r28;
    if (((r9) != (r27))) goto L_82830C5C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r29 = r21;
    if (((r10) <= (0))) goto L_82830C5C;
    r30 = (r24 << 4);
L_82830BE0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (284))));
    r3 = ((unsigned int)stack) + (96);
    r11 = r30 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (13))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (12))));
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (14))));
    r17 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (68))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r9 + r10;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r10);
    *(unsigned char *)((stack + (129))) = (unsigned char)(r8);
    *(unsigned char *)((stack + (128))) = (unsigned char)(r7);
    *(unsigned short *)((stack + (130))) = (unsigned short)(r6);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_828311B0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r29 = r29 + (1);
    r10 = r11 + r28;
    r24 = r24 + (1);
    r30 = r30 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r29) < (r10))) goto L_82830BE0;
L_82830C5C:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (83))));
    r26 = r26 + (1);
    r28 = r28 + (8);
    if (((r26) < (r10))) goto L_82830BBC;
    goto L_82830C98;
L_82830C74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r4 = r18 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = r29;
    r11 = r11 + r25;
    r6 = r10 + (36);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r7 = (r19 << (r11 & 31));
    fn_828277F0();
L_82830C98:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (81))));
    r22 = r22 + (1);
    r25 = r25 + (33);
    if (((r22) < (r11))) goto L_82830B1C;
L_82830CAC:
    r3 = r20;
    fn_828252D8(r3);
    *(unsigned char *)(((char *)(r23) + (1009))) = (unsigned char)(r19);
    return;
}
