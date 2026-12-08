#include "xdk/vectorintrinsics.h"

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E5E1F0();
extern int memset();
extern unsigned int lbl_8202E618[];
extern unsigned int lbl_8214C2A0[];
extern unsigned int lbl_8214C300[];

void fn_82E5E7D8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[1040];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r19 = r3;
    r16 = r4;
    if (((r3) == (0))) goto L_82E5EE34;
    if (((r4) == (0))) goto L_82E5EE34;
    r24 = 0;
    r5 = 512;
    r4 = 0;
    *(unsigned int *)((r16)) = (unsigned int)(r24);
    r3 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    r3 = (unsigned int)memset(r3, r4, r5);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r24);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r4 = ((unsigned int)stack) + (104);
    r3 = r19;
    r17 = r24;
    r20 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r31 = r24;
    if (((r11) == (0))) goto L_82E5E910;
    r11 = (unsigned int)&lbl_8214C2A0;
    r30 = (unsigned int)&lbl_8214C2A0;
L_82E5E860:
    *(unsigned short *)((stack + (88))) = (unsigned short)(r24);
    r6 = ((unsigned int)stack) + (84);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r5 = ((unsigned int)stack) + (88);
    r4 = r31;
    r3 = r19;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (136))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (88))));
    if (((r11) > (127))) goto L_82E5E908;
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r6 = 0;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r24);
    r5 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82E5E1F0(r3, r4, r5, r6);
    if (((int)(r3) < (int)(0))) goto L_82E5E8CC;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (88))));
    r10 = ((unsigned int)stack) + (128);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r9);
L_82E5E8CC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r11) == (0))) goto L_82E5E8F4;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r24;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
L_82E5E8F4:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r31 = r31 + (1);
    if (((r31) < (r10))) goto L_82E5E860;
    goto L_82E5E914;
L_82E5E908:
    r27 = 0x80070000u;
    r27 = r27 | 0x57u;
L_82E5E910:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82E5E914:
    if (((int)(r27) < (int)(0))) goto L_82E5EE2C;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r24);
    r4 = ((unsigned int)stack) + (92);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r3 = r19;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (156))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    r10 = 0x3FFF0000u;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r18 = -1;
    r10 = r10 | 0xFFFFu;
    r3 = (r11 << 2);
    if (((r11) <= (r10))) goto L_82E5E960;
    r3 = r18;
L_82E5E960:
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    fn_82E50BE8(r3, r4);
    r17 = r3;
    if (((r17) != (0))) goto L_82E5E9F4;
    r27 = 0x80070000u;
    r27 = r27 | 0xEu;
L_82E5E984:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82E5E988:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82E5E98C:
    if (((r11) == (0))) goto L_82E5E9B0;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
L_82E5E9B0:
    if (((r3) == (0))) goto L_82E5E9CC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
L_82E5E9CC:
    if (((r17) == (0))) goto L_82E5E9DC;
    r3 = r17;
    fn_82E4FE40(r3);
L_82E5E9DC:
    if (((r20) == (0))) goto L_82E5E9EC;
    r3 = r20;
    fn_82E4FE40(r3);
L_82E5E9EC:
    r3 = r27;
    goto L_82E5EE3C;
L_82E5E9F4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r4 = 0;
    r3 = r17;
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = 0x7FFF0000u;
    r26 = r24;
    r21 = r10 | 0xFFFFu;
    if (((r11) == (0))) goto L_82E5EC64;
    r11 = (unsigned int)&lbl_8214C300;
    r10 = (unsigned int)&lbl_8202E618;
    r25 = r17;
    r23 = (unsigned int)&lbl_8214C300;
    r22 = (unsigned int)&lbl_8202E618;
L_82E5EA34:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r5 = ((unsigned int)stack) + (80);
    r4 = r26;
    r3 = r19;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    r11 = r22;
    r9 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = ((unsigned int)stack) + (112);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    r11 = r23;
    r10 = ((unsigned int)stack) + (112);
    r8 = r23 + (16);
L_82E5EAAC:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82E5EACC;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82E5EAAC;
L_82E5EACC:
    if (((r9) != (0))) goto L_82E5EC24;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r24);
    r4 = ((unsigned int)stack) + (108);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r28 = r24;
    r29 = r18;
    r30 = r24;
    if (((r11) == (0))) goto L_82E5EC14;
L_82E5EB10:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
    r6 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = 0;
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (r11 << 1);
    if (((r11) <= (r21))) goto L_82E5EB48;
    r3 = r18;
L_82E5EB48:
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    fn_82E50BE8(r3, r4);
    r20 = r3;
    if (((r20) == (0))) goto L_82E5EC0C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r6 = ((unsigned int)stack) + (88);
    r5 = r20;
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r31 = r24;
    r11 = r24;
    if (((r8) == (0))) goto L_82E5EBDC;
    r10 = r20;
L_82E5EBA4:
    r9 = (unsigned int)(*(const unsigned short *)((r10)));
    if (((r9) > (127))) goto L_82E5EBD4;
    r9 = (r9 << 2);
    r7 = ((unsigned int)stack) + (128);
    r11 = r11 + (1);
    r10 = r10 + (2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r31 = r9 + r31;
    if (((r11) < (r8))) goto L_82E5EBA4;
    goto L_82E5EBDC;
L_82E5EBD4:
    r27 = 0x80000000u;
    r27 = r27 | 0xFFFFu;
L_82E5EBDC:
    r3 = r20;
    fn_82E4FE40(r3);
    r20 = r24;
    if (((r31) >= (r29))) goto L_82E5EBF8;
    r28 = r30;
    r29 = r31;
L_82E5EBF8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r30 = r30 + (1);
    if (((r30) < (r11))) goto L_82E5EB10;
    goto L_82E5EC14;
L_82E5EC0C:
    r27 = 0x80070000u;
    r27 = r27 | 0xEu;
L_82E5EC14:
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    *(unsigned int *)((r25)) = (unsigned int)(r28);
    goto L_82E5EC28;
L_82E5EC24:
    *(unsigned int *)((r25)) = (unsigned int)(r24);
L_82E5EC28:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_82E5EC4C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r24;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
L_82E5EC4C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r26 = r26 + (1);
    r25 = r25 + (4);
    if (((r26) < (r11))) goto L_82E5EA34;
    goto L_82E5EC68;
L_82E5EC64:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82E5EC68:
    r30 = r24;
    if (((r11) == (0))) goto L_82E5EE08;
    r29 = r17;
L_82E5EC78:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r5 = ((unsigned int)stack) + (80);
    r4 = r30;
    r3 = r19;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r24);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r31 = r24;
    if (((r11) == (0))) goto L_82E5EDC8;
L_82E5ECD0:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) == (r31))) goto L_82E5EDAC;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
    r6 = ((unsigned int)stack) + (100);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = 0;
    r4 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = (r11 << 1);
    if (((r11) <= (r21))) goto L_82E5ED14;
    r3 = r18;
L_82E5ED14:
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    fn_82E50BE8(r3, r4);
    r20 = r3;
    if (((r20) == (0))) goto L_82E5EDC0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r6 = ((unsigned int)stack) + (100);
    r5 = r20;
    r4 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = r24;
    if (((r8) == (0))) goto L_82E5EDA0;
    r10 = r20;
L_82E5ED6C:
    r9 = (unsigned int)(*(const unsigned short *)((r10)));
    if (((r9) > (127))) goto L_82E5ED98;
    r9 = (r9 << 2);
    r7 = ((unsigned int)stack) + (128);
    r11 = r11 + (1);
    r10 = r10 + (2);
    *(unsigned int *)(((const char *)(r9) + (int)(r7))) = (unsigned int)(r24);
    if (((r11) < (r8))) goto L_82E5ED6C;
    goto L_82E5EDA0;
L_82E5ED98:
    r27 = 0x80000000u;
    r27 = r27 | 0xFFFFu;
L_82E5EDA0:
    r3 = r20;
    fn_82E4FE40(r3);
    r20 = r24;
L_82E5EDAC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r31 = r31 + (1);
    if (((r31) < (r11))) goto L_82E5ECD0;
    goto L_82E5EDC8;
L_82E5EDC0:
    r27 = 0x80070000u;
    r27 = r27 | 0xEu;
L_82E5EDC8:
    if (((int)(r27) < (int)(0))) goto L_82E5E984;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_82E5EDF4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r24;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
L_82E5EDF4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_82E5EC78;
L_82E5EE08:
    r10 = 128;
    r11 = ((unsigned int)stack) + (124);
    ctr = r10;
L_82E5EE14:
    r9 = (unsigned int)(*(const unsigned int *)((r16)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = r10 + r9;
    *(unsigned int *)((r16)) = (unsigned int)(r10);
    if (--ctr != 0) goto L_82E5EE14;
    goto L_82E5E988;
L_82E5EE2C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_82E5E98C;
L_82E5EE34:
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
L_82E5EE3C:
    return;
}
