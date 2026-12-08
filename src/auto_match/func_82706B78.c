#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_8267C498();
extern void fn_8267C4F0();
extern void fn_82687270();
extern unsigned int fn_8268ACE8();
extern int fn_8268B330();
extern void fn_8268BA10();
extern int fn_8268C750();
extern int fn_8268C928();
extern int fn_8268CAB0();
extern int fn_82696958();
extern void fn_8269A6A0();
extern void fn_8269AD40();
extern int fn_8269F500();
extern void fn_826CBFF0();
extern void fn_826CC448();
extern void fn_826CDDC0();
extern int fn_826D4148();
extern void fn_826D7220();
extern int fn_826DCF88();
extern void fn_826E4CA8();
extern int fn_826E5600();
extern int fn_826E5AE8();
extern int fn_826F6CC0();
extern void fn_826F6DD0();
extern int fn_826F6FA8();
extern int fn_826F6FF8();
extern int fn_82703090();
extern void fn_82703C40();
extern int fn_827043C0();
extern void fn_82705900();
extern unsigned int lbl_8200DE04[];
extern unsigned int lbl_8200DE10[];

void fn_82706B78(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r27 = r3;
    r23 = r4;
    r4 = r4 + (12);
    r3 = ((unsigned int)stack) + (80);
    r28 = r5;
    r26 = r6;
    r3 = (unsigned int)fn_8268C750(r3, r4);
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_8268B330(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (108))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r15 = 0;
    r20 = 0;
    r18 = 0;
    r24 = 0;
    r31 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r3) == (0))) goto L_82706D10;
    r4 = r27;
    fn_8269A6A0(r3, r4);
    r31 = r3;
    if (((r31) == (0))) goto L_82706BF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82706BF4:
    r15 = r31;
    if (((r31) != (0))) goto L_82706C68;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r17 = -1;
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_82706C10:
    r9 = r17 + r10;
    if (((r31) != (0))) goto L_82706C10;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_82706C3C;
    fn_8267BE38(r3);
L_82706C3C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_82706C48:
    r9 = r17 + r10;
    if (((r11) != (0))) goto L_82706C48;
    goto L_82707670;
L_82706C68:
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r3 = r31;
    if (((r20) != (0))) goto L_82706CE4;
    fn_8267C498(r3);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r17 = -1;
    r3 = (r8 & 0xFFFFFFFCu);
    r8 = r3 + (4);
L_82706C8C:
    r10 = r17 + r11;
    if (((r11) != (0))) goto L_82706C8C;
    r11 = r11;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_82706CB8;
    fn_8267BE38(r3);
L_82706CB8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_82706CC4:
    r9 = r17 + r10;
    if (((r11) != (0))) goto L_82706CC4;
    goto L_82707670;
L_82706CE4:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    goto L_82706D7C;
L_82706D10:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    if (((r4) == (-1))) goto L_8270760C;
    r3 = r27;
    r3 = (unsigned int)fn_826F6FA8(r3, r4);
    r3 = r27;
    if (((r3) != (0))) goto L_82706D44;
    r4 = 0;
    r3 = (unsigned int)fn_826F6FA8(r3, r4);
    if (((r3) == (0))) goto L_82706D6C;
    r3 = r27;
L_82706D44:
    r3 = (unsigned int)fn_826F6FA8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82706D6C:
    r3 = r27;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    r3 = (unsigned int)fn_827043C0(r3, r4);
    r21 = 0x00040000u;
L_82706D7C:
    r11 = (r31 & 0xFFu);
    r17 = -1;
    r16 = 0;
    if (((r11) == (0))) goto L_82706DDC;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (92);
    r3 = (unsigned int)fn_826F6CC0(r3, r4);
    r4 = r3;
    r3 = ((unsigned int)stack) + (84);
    fn_8268BA10(r3, r4);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = (r8 & 0xFFFFFFFCu);
    r8 = r3 + (4);
L_82706DB0:
    r10 = r17 + r11;
    if (((r11) != (0))) goto L_82706DB0;
    r11 = r11;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_82706DDC;
    fn_8267BE38(r3);
L_82706DDC:
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8268ACE8(r3);
    r11 = 0x00010000u;
    r22 = r11 | 0x1u;
    if (((r3) == (0))) goto L_8270715C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r29 = 0;
    r30 = 0;
    r11 = (r11 & 0xFFFFFFFCu);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (105))) goto L_82706E1C;
    if (((r11) != (73))) goto L_82706F98;
L_82706E1C:
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_8268CAB0(r3, r4);
    r6 = 6;
    r5 = 0;
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8268C928(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)&lbl_8200DE10;
    r9 = (r10 & 0xFFFFFFFCu);
    r10 = (unsigned int)&lbl_8200DE10;
    r11 = r9 + (8);
L_82706E50:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_82706E74;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82706E50;
L_82706E74:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_82706E88:
    r8 = r17 + r9;
    if (((r9) != (0))) goto L_82706E88;
    r11 = r9;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_82706EB4;
    fn_8267BE38(r3);
L_82706EB4:
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_82706EC8;
    r29 = 1;
    r30 = r29;
    goto L_82706F60;
L_82706EC8:
    r6 = 8;
    r5 = 0;
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (100);
    r3 = (unsigned int)fn_8268C928(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)&lbl_8200DE04;
    r9 = (r10 & 0xFFFFFFFCu);
    r10 = (unsigned int)&lbl_8200DE04;
    r11 = r9 + (8);
L_82706EF0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_82706F14;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82706EF0;
L_82706F14:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_82706F28:
    r8 = r17 + r9;
    if (((r9) != (0))) goto L_82706F28;
    r11 = r9;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_82706F54;
    fn_8267BE38(r3);
L_82706F54:
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_82706F60;
    r30 = 1;
L_82706F60:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_82706F6C:
    r9 = r17 + r10;
    if (((r11) != (0))) goto L_82706F6C;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_82706F98;
    fn_8267BE38(r3);
L_82706F98:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_82707054;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (256))));
    r4 = 5;
    r3 = r11 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = r3;
    r4 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r11 = (r11 & 0xFFFFFFFCu);
    r5 = r19;
    r3 = r11 + (8);
    r3 = (unsigned int)fn_826E5600(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_8270700C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r7 = r28;
    r5 = r29;
    r11 = (r11 & 0xFFFFFFFCu);
    r4 = r31;
    r6 = r11 + (8);
    r3 = r27;
    r3 = (unsigned int)fn_826F6FF8(r3, r4, r5, r6, r7);
    r18 = r3;
    goto L_82707030;
L_8270700C:
    if (((r19) == (0))) goto L_82707040;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r19 + (12);
    r11 = (r11 & 0xFFFFFFFCu);
    r5 = r11 + (8);
    fn_826E4CA8(r3, r4);
L_82707030:
    if (((r31) == (0))) goto L_82707040;
    r3 = r31;
    fn_82687270(r3);
L_82707040:
    if (((r30) == (0))) goto L_827071D4;
    r3 = r30;
    fn_8267C4F0(r3);
    goto L_827071D4;
L_82707054:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r23) + (24))));
    r30 = (r25 | r22);
    if (((r11) == (0))) goto L_82707068;
    r30 = r30 | 0x200000u;
L_82707068:
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_8268ACE8(r3);
    r29 = 3;
    if (((r3) == (0))) goto L_827070C8;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (84);
    r3 = ((unsigned int)stack) + (124);
    r3 = (unsigned int)fn_8268C750(r3, r4, r5);
    r4 = r26;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_8268C750(r3, r4, r5);
    r7 = 0;
    r6 = 0;
    r5 = r30;
    r4 = ((unsigned int)stack) + (120);
    r3 = r28;
    r3 = (unsigned int)fn_826E5AE8(r3, r4, r5);
    r31 = r3;
    r3 = ((unsigned int)stack) + (120);
    r18 = r31;
    fn_826D7220(r3);
    if (((r31) != (0))) goto L_82707114;
L_827070C8:
    *(unsigned int *)((stack + (136))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (140);
    r3 = (unsigned int)fn_8268C750(r3, r4, r5);
    r4 = r26;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_8268C750(r3, r4, r5);
    r7 = 0;
    r6 = 0;
    r5 = r30;
    r4 = ((unsigned int)stack) + (136);
    r3 = r28;
    r3 = (unsigned int)fn_826E5AE8(r3, r4, r5);
    r31 = r3;
    r3 = ((unsigned int)stack) + (136);
    r18 = r31;
    fn_826D7220(r3);
    if (((r31) == (0))) goto L_82707128;
L_82707114:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    goto L_827071D4;
L_82707128:
    if (((r19) == (0))) goto L_827071D4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r23) + (24))));
    if (((r11) != (0))) goto L_827071D4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r19 + (12);
    r11 = (r11 & 0xFFFFFFFCu);
    r5 = r11 + (8);
    fn_826E4CA8(r3, r4);
    goto L_827071D4;
L_8270715C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2856))));
    if (((r8) == (0))) goto L_82707224;
    r29 = 1;
L_8270716C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (64))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r9) >= (r10))) goto L_827071C8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    if (((r9) == (-1))) goto L_827071A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (-1))) goto L_827071A0;
    goto L_827071C0;
L_827071A0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    if (((r10) == (0))) goto L_827071C8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r9) == (0))) goto L_827071C8;
    r9 = (r9 & 0xFFFFFFFFu);
L_827071C0:
    if (((r10) != (r9))) goto L_827071C8;
    *(unsigned char *)(((char *)(r11) + (120))) = (unsigned char)(r29);
L_827071C8:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r8) != (0))) goto L_8270716C;
L_827071D4:
    if (((r18) == (0))) goto L_82707224;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r4 = 472;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8270721C;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r21);
    r9 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (28))));
    r8 = ((unsigned int)stack) + (104);
    r7 = r20;
    r6 = r27;
    r5 = r18;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)fn_826D4148(r3, r4, r5);
    goto L_82707220;
L_8270721C:
    r3 = 0;
L_82707220:
    r24 = r3;
L_82707224:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    r11 = r24 + (-1);
    if (((r4) != (-1))) goto L_82707410;
    if (((r24) != (0))) goto L_82707294;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r22);
    r3 = r20;
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    r3 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (108);
    r3 = (unsigned int)fn_826DCF88(r3, r4, r5);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r21);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r5 = ((unsigned int)stack) + (108);
    r4 = r20;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r24 = r3;
    if (((r24) == (0))) goto L_82707344;
L_82707294:
    r4 = r27;
    r3 = r24;
    fn_8269AD40(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (24))));
    *(unsigned int *)(((char *)(r24) + (24))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    *(unsigned int *)(((char *)(r24) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (140))));
    if (((r24) != (0))) goto L_82707310;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (128))));
    if (((r3) != (0))) goto L_827072D0;
    r3 = r15;
    r3 = (unsigned int)fn_8269F500(r3);
L_827072D0:
    if (((r3) == (0))) goto L_827072E0;
    r4 = r3 + (8);
    goto L_827072FC;
L_827072E0:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r3 = r15;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r4 = r11 + (8);
L_827072FC:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82707310:
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r5 = r24;
    r4 = r15;
    r3 = r20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r24;
    r3 = r27;
    fn_82705900(r3, r4);
    r4 = r27;
    r3 = r24;
    fn_826CBFF0(r3, r4);
L_82707344:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (104))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    r3 = r23 + (32);
    r4 = r30;
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r11 = (r31 & 0xFFu);
    r31 = r3;
    if (((r11) == (0))) goto L_82707500;
    if (((r3) == (0))) goto L_827073D8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = r24;
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = r16;
    r6 = r16;
    r5 = r24;
    r4 = r30;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = 0;
    r5 = r24;
    r4 = r30;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_827073D8:
    r3 = r24;
    fn_826CC448(r3);
    r3 = r27;
    fn_82703C40(r3);
    if (((r31) == (0))) goto L_82707548;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r24;
    r4 = r30;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82707548;
L_82707410:
    if (((r24) == (0))) goto L_82707448;
    r3 = r24;
    fn_826CDDC0(r3, r4);
    r5 = r24;
    r3 = r27;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    r3 = (unsigned int)fn_82703090(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2816))));
    r4 = r24;
    r11 = (r11 & 0xFFFFFEFFu);
    r3 = r27;
    *(unsigned int *)(((char *)(r27) + (2816))) = (unsigned int)(r11);
    fn_82705900(r3, r4);
L_82707448:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (104))));
    if (((r11) != (0))) goto L_82707344;
    if (((r19) == (0))) goto L_82707344;
    r3 = r19 + (12);
    fn_826E4CA8(r3, r4);
    if (((r24) == (0))) goto L_8270747C;
    r3 = r24;
    fn_8267C498(r3);
L_8270747C:
    if (((r18) == (0))) goto L_8270748C;
    r3 = r18;
    fn_82687270(r3);
L_8270748C:
    if (((r15) == (0))) goto L_8270749C;
    r3 = r15;
    fn_8267C498(r3);
L_8270749C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_827074A8:
    r9 = r17 + r10;
    if (((r11) != (0))) goto L_827074A8;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_827074D4;
    fn_8267BE38(r3);
L_827074D4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_827074E0:
    r9 = r17 + r10;
    if (((r11) != (0))) goto L_827074E0;
    goto L_82707670;
L_82707500:
    if (((r15) == (0))) goto L_82707548;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8268ACE8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = 0;
    r5 = r24;
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r3 = r31;
    ctr = r11;
    if (((r3) == (0))) goto L_8270753C;
    goto L_82707544;
L_8270753C:
L_82707544:
    r3 = ((unsigned int (*)())ctr)();
L_82707548:
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8268ACE8(r3);
    if (((r3) != (0))) goto L_82707578;
    if (((r15) == (0))) goto L_82707568;
    r3 = r15;
    fn_8267C498(r3);
L_82707568:
    r3 = r27 + (2824);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r15 = 0;
    fn_826F6DD0(r3, r4);
L_82707578:
    if (((r24) == (0))) goto L_82707588;
    r3 = r24;
    fn_8267C498(r3);
L_82707588:
    if (((r18) == (0))) goto L_82707598;
    r3 = r18;
    fn_82687270(r3);
L_82707598:
    if (((r15) == (0))) goto L_827075A8;
    r3 = r15;
    fn_8267C498(r3);
L_827075A8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_827075B4:
    r9 = r17 + r10;
    if (((r3) != (0))) goto L_827075B4;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_827075E0;
    fn_8267BE38(r3);
L_827075E0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_827075EC:
    r9 = r17 + r10;
    if (((r11) != (0))) goto L_827075EC;
    goto L_82707670;
L_8270760C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r17 = -1;
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8270761C:
    r9 = r17 + r10;
    if (((r11) != (0))) goto L_8270761C;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_82707648;
    fn_8267BE38(r3);
L_82707648:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_82707654:
    r9 = r17 + r10;
    if (((r11) != (0))) goto L_82707654;
L_82707670:
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_82707680;
    fn_8267BE38(r3);
L_82707680:
    return;
}
