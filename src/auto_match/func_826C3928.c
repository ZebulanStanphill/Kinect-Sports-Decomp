#include "xdk/vectorintrinsics.h"

extern void fn_8267C498();
extern int fn_826824B0();
extern void fn_826828D8();
extern int fn_826957D0();
extern int fn_826959C8();
extern int fn_82695FA0();
extern void fn_82696330();
extern int fn_82696AD0();
extern int fn_826BD868();
extern unsigned int lbl_8200579C[];

void fn_826C3928(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r29 = 0;
    r30 = r3;
    r3 = r31;
    r25 = r29;
    r26 = r29;
    r28 = r29;
    r27 = r29;
    r3 = (unsigned int)fn_826959C8(r3);
    *(unsigned char *)((r31)) = (unsigned char)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((int)(r11) < (int)(1))) goto L_826C39FC;
    r4 = 0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4);
    r4 = r31;
    r3 = (unsigned int)fn_82696AD0(r3, r4);
    r28 = r3;
    if (((r28) == (0))) goto L_826C39FC;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(2))) goto L_826C39B0;
    r11 = 1;
    if (((int)(r3) <= (int)(5))) goto L_826C39B4;
L_826C39B0:
    r11 = r29;
L_826C39B4:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_826C39E0;
    r3 = r28;
    r3 = (unsigned int)fn_826BD868(r3, r4);
    if (((r3) == (0))) goto L_826C39D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
L_826C39D8:
    r26 = r3;
    goto L_826C39FC;
L_826C39E0:
    r11 = r28 + (-16);
    if (((r11) == (0))) goto L_826C39F8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    r10 = (r10 & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_826C39F8:
    r25 = r11;
L_826C39FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((int)(r11) < (int)(2))) goto L_826C3A0C;
    r27 = r11 + (-1);
L_826C3A0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    *(unsigned char *)((stack + (80))) = (unsigned char)(r29);
    if (((r11) == (0))) goto L_826C3AA0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r11 = (unsigned int)&lbl_8200579C;
    r10 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)&lbl_8200579C;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r6 = 0;
    r4 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r8 = r8 - r7;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    r11 = (r31 << 5);
    r10 = (unsigned int)((int)r8 >> 4);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    *(unsigned char *)((stack + (116))) = (unsigned char)(r29);
    r11 = r10 + r11;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    r11 = r11 + (-32);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r27);
    r11 = r11 + (-4);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (96);
    fn_826828D8(r3);
    goto L_826C3B54;
L_826C3AA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r31 = r11 + (-16);
    if (((r11) != (0))) goto L_826C3AB4;
    r31 = r29;
L_826C3AB4:
    if (((r31) == (0))) goto L_826C3ACC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (1);
    r11 = (r11 & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
L_826C3ACC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r11 = (unsigned int)&lbl_8200579C;
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_8200579C;
    r6 = 0;
    r5 = 0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r4 = ((unsigned int)stack) + (144);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r3 = r31;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    r11 = r8 - r7;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r10);
    r10 = (r24 << 5);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r28);
    r11 = (unsigned int)((int)r11 >> 4);
    *(unsigned char *)((stack + (164))) = (unsigned char)(r29);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r29);
    r11 = r11 + r10;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r9);
    r11 = r11 + (-32);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r27);
    r11 = r11 + (-4);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (144);
    fn_826828D8(r3);
    r3 = r31;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826C3B54:
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = (unsigned int)fn_82695FA0(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    fn_82696330(r3);
    if (((r26) == (0))) goto L_826C3B78;
    r3 = r26;
    fn_8267C498(r3);
L_826C3B78:
    if (((r25) == (0))) goto L_826C3B88;
    r3 = r25;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826C3B88:
    return;
}
