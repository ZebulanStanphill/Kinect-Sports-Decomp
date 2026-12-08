#include "xdk/vectorintrinsics.h"

extern void fn_8267BE38();
extern void fn_8267C488();
extern void fn_8267C4F0();
extern int fn_82681728();
extern int fn_826824B0();
extern void fn_826944C8();
extern void fn_82694BF0();
extern int fn_826957D0();
extern int fn_826959C8();
extern void fn_82696BC8();
extern int fn_82696D38();
extern int fn_8269A190();
extern void fn_826A7398();
extern int fn_826AE288();
extern int fn_826B32D0();
extern int fn_8273C948();
extern void fn_8273CA78();
extern int fn_8273E508();
extern void fn_8273F468();
extern unsigned int lbl_820121E0[];
extern unsigned int lbl_82012260[];
extern unsigned int lbl_8201232C[];
extern unsigned int lbl_82196582[];

void fn_8273F710(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r31 = r3;
    if (((int)(r11) < (int)(1))) goto L_8273FE2C;
    r4 = 0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r3 = (unsigned int)fn_826957D0(r4);
    r4 = r3;
    r7 = 0;
    r6 = -1;
    r5 = r30;
    r3 = ((unsigned int)stack) + (92);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r11 = (unsigned int)&lbl_82196582;
    r3 = ((unsigned int)stack) + (104);
    r5 = (unsigned int)&lbl_82196582;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r4 = r11 + (596);
    r3 = (unsigned int)fn_82681728(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((int)(r11) <= (int)(1))) goto L_8273F7F0;
    r4 = 1;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r31;
    r3 = (unsigned int)fn_826957D0(r3, r4, r5);
    r4 = r3;
    r7 = 0;
    r6 = -1;
    r5 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r30 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_8273F7CC;
    fn_826944C8(r3);
L_8273F7CC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r23 = r30;
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8273F7F4;
    fn_826944C8(r3);
    goto L_8273F7F4;
L_8273F7F0:
    r23 = (unsigned int)(*(const unsigned int *)((stack + (104))));
L_8273F7F4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = ((unsigned int)stack) + (84);
    r4 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r5 = ((unsigned int)stack) + (84);
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r4 = r11 + (596);
    r3 = (unsigned int)fn_8269A190(r3, r4, r5);
    r11 = (unsigned int)&lbl_8201232C;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)&lbl_8201232C;
    fn_82694BF0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = ((unsigned int)stack) + (80);
    r11 = (r11 & 0xFFFFFFFCu);
    r4 = r11 + (8);
    fn_82694BF0(r3, r4);
    r5 = 42;
    r3 = ((unsigned int)stack) + (120);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_826AE288(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r4 = ((unsigned int)stack) + (80);
    r24 = r11 + (52);
    r3 = r24;
    r3 = (unsigned int)fn_8273E508(r3, r4);
    r11 = (unsigned int)(0 - (int)r3);
    r10 = r3 + (4);
    r11 = (r11 & r10);
    if (((r11) == (0))) goto L_8273F958;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    fn_82696BC8(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (128))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_8273F8AC;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_8273F8AC;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273F8AC:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (128))));
    r29 = 0;
    r11 = (r11 & 0x1u);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r29);
    if (((r11) != (0))) goto L_8273F8D0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r3) == (0))) goto L_8273F8D0;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273F8D0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((stack + (124))) = (unsigned int)(r29);
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8273F8F0;
    fn_826944C8(r3);
L_8273F8F0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = -1;
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8273F900:
    r9 = r31 + r10;
    if (((r10) != (0))) goto L_8273F900;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8273F92C;
    fn_8267BE38(r3);
L_8273F92C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8273F938:
    r9 = r31 + r10;
    if (((r11) != (0))) goto L_8273F938;
    goto L_8273FDE8;
L_8273F958:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r7 = -1;
    r6 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r5 = r10 + (176);
    r11 = r10;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (672))));
    r3 = (unsigned int)fn_826B32D0(r3, r4, r5);
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (88);
    r26 = r3;
    r3 = (unsigned int)fn_8273C948(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_8273FA7C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r31;
    r3 = (unsigned int)fn_826959C8(r3, r4, r5);
    r11 = 1;
    *(unsigned char *)((r31)) = (unsigned char)(r11);
    if (((r26) == (0))) goto L_8273F9B4;
    r3 = r26;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273F9B4:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (128))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_8273F9D0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_8273F9D0;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273F9D0:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (128))));
    r29 = 0;
    r11 = (r11 & 0x1u);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r29);
    if (((r11) != (0))) goto L_8273F9F4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r3) == (0))) goto L_8273F9F4;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273F9F4:
    *(unsigned int *)((stack + (124))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8273FA14;
    fn_826944C8(r3);
L_8273FA14:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = -1;
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8273FA24:
    r9 = r31 + r10;
    if (((r10) != (0))) goto L_8273FA24;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8273FA50;
    fn_8267BE38(r3);
L_8273FA50:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8273FA5C:
    r9 = r31 + r10;
    if (((r11) != (0))) goto L_8273FA5C;
    goto L_8273FDE8;
L_8273FA7C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r7 = -1;
    r6 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r5 = r10 + (12);
    r11 = r10;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (672))));
    r3 = (unsigned int)fn_826B32D0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)&lbl_82012260;
    r29 = 0;
    *(unsigned int *)((stack + (156))) = (unsigned int)(r3);
    r10 = (unsigned int)&lbl_82012260;
    r25 = 1;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r10);
    r28 = r3;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r11);
    r3 = r11;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r29);
    *(unsigned char *)((stack + (172))) = (unsigned char)(r29);
    fn_826A7398(r3);
    r3 = r3 + (8);
    r4 = 37;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    fn_826A7398(r3);
    r3 = r3 + (8);
    r4 = 10;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((r30) == (0))) goto L_8273FB28;
    r3 = r30;
    fn_8267C4F0(r3);
L_8273FB28:
    if (((r27) == (0))) goto L_8273FCD8;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r7 = r30;
    r6 = ((unsigned int)stack) + (144);
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (88);
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8273FCD8;
    r5 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r26;
    fn_8273CA78(r3, r4, r5);
    r4 = r26;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    fn_82696BC8(r3, r4);
    if (((r26) == (0))) goto L_8273FB90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = r11 + (1);
    r11 = (r11 & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r11);
L_8273FB90:
    r11 = (unsigned int)&lbl_820121E0;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r26);
    r10 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r31 = (unsigned int)&lbl_820121E0;
    r11 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    r5 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    r4 = r24;
    r3 = r24;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    fn_8273F468(r3, r4, r5, r6);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    if (((r3) == (0))) goto L_8273FBDC;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273FBDC:
    r3 = r27;
    fn_8267C4F0(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    fn_8267BE38(r3);
    r3 = ((unsigned int)stack) + (144);
    fn_8267C488(r3);
    if (((r28) == (0))) goto L_8273FC04;
    r3 = r28;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273FC04:
    if (((r26) == (0))) goto L_8273FC14;
    r3 = r26;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273FC14:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (128))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_8273FC30;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_8273FC30;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273FC30:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (128))));
    *(unsigned int *)((stack + (120))) = (unsigned int)(r29);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_8273FC50;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r3) == (0))) goto L_8273FC50;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273FC50:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((stack + (124))) = (unsigned int)(r29);
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8273FC70;
    fn_826944C8(r3);
L_8273FC70:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = -1;
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8273FC80:
    r9 = r31 + r10;
    if (((r10) != (0))) goto L_8273FC80;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8273FCAC;
    fn_8267BE38(r3);
L_8273FCAC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8273FCB8:
    r9 = r31 + r10;
    if (((r11) != (0))) goto L_8273FCB8;
    goto L_8273FDE8;
L_8273FCD8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r31;
    r3 = (unsigned int)fn_826959C8(r3, r4, r5);
    *(unsigned char *)((r31)) = (unsigned char)(r25);
    if (((r27) == (0))) goto L_8273FCF8;
    r3 = r27;
    fn_8267C4F0(r3);
L_8273FCF8:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    fn_8267BE38(r3);
    r3 = ((unsigned int)stack) + (144);
    fn_8267C488(r3);
    if (((r28) == (0))) goto L_8273FD18;
    r3 = r28;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273FD18:
    if (((r26) == (0))) goto L_8273FD28;
    r3 = r26;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273FD28:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (128))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_8273FD44;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_8273FD44;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273FD44:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (128))));
    *(unsigned int *)((stack + (120))) = (unsigned int)(r29);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_8273FD64;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r3) == (0))) goto L_8273FD64;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8273FD64:
    *(unsigned int *)((stack + (124))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8273FD84;
    fn_826944C8(r3);
L_8273FD84:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = -1;
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8273FD94:
    r9 = r31 + r10;
    if (((r10) != (0))) goto L_8273FD94;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8273FDC0;
    fn_8267BE38(r3);
L_8273FDC0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_8273FDCC:
    r9 = r31 + r10;
    if (((r11) != (0))) goto L_8273FDCC;
L_8273FDE8:
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8273FDF8;
    fn_8267BE38(r3);
L_8273FDF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r23) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_8273FE10;
    r3 = r23;
    fn_826944C8(r3);
L_8273FE10:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_8273FE2C;
    fn_826944C8(r3);
L_8273FE2C:
    return;
}
