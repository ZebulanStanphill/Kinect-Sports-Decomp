#include "xdk/vectorintrinsics.h"

extern int fn_826824B0();
extern void fn_826828D8();
extern void fn_826944C8();
extern int fn_82695FA0();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696B20();
extern void fn_82696BC8();
extern void fn_826A7A58();
extern int fn_826AD310();
extern int fn_826ADE60();
extern int fn_826AE288();
extern int fn_826AE338();
extern unsigned int fn_826B14D8();
extern void fn_826C3378();
extern void fn_826C3768();
extern unsigned int lbl_8200579C[];

void fn_826B2CF0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[672];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r26 = 0;
    r27 = r3;
    r25 = r4;
    *(unsigned char *)((stack + (288))) = (unsigned char)(r26);
    r23 = r5;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r26);
    r24 = r6;
    r30 = r26;
    if (((int)(r6) >= (int)(0))) goto L_826B2D44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r10 = r11 - r10;
    r11 = (r9 << 5);
    r10 = (unsigned int)((int)r10 >> 4);
    r11 = r10 + r11;
    r24 = r11 + (-32);
L_826B2D44:
    if (((r23) != (1))) goto L_826B2D74;
    r5 = 1;
    r4 = r27;
    r3 = ((unsigned int)stack) + (136);
    r30 = 1;
    r3 = (unsigned int)fn_826AE288(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = 1;
    if (((r11) == (r10))) goto L_826B2D78;
L_826B2D74:
    r11 = r26;
L_826B2D78:
    r10 = (r30 & 0x1u);
    r31 = (r11 & 0xFFu);
    if (((r10) == (0))) goto L_826B2DC8;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (144))));
    r30 = (r30 & 0xFFFFFFFEu);
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_826B2DA4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    if (((r3) == (0))) goto L_826B2DA4;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B2DA4:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (144))));
    *(unsigned int *)((stack + (136))) = (unsigned int)(r26);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826B2DC4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    if (((r3) == (0))) goto L_826B2DC4;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B2DC4:
    *(unsigned int *)((stack + (140))) = (unsigned int)(r26);
L_826B2DC8:
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_826B2EB0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    *(unsigned char *)((stack + (192))) = (unsigned char)(r26);
    r11 = (unsigned int)(*(const unsigned char *)((r4)));
    if (((r11) == (3))) goto L_826B2DF0;
    r10 = r26;
    if (((r11) != (4))) goto L_826B2DF4;
L_826B2DF0:
    r10 = 1;
L_826B2DF4:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_826B2E28;
    if (((r11) == (2))) goto L_826B2E28;
    if (((r11) == (5))) goto L_826B2E28;
    if (((r11) == (6))) goto L_826B2E1C;
    if (((r11) != (7))) goto L_826B2E4C;
L_826B2E1C:
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_82695FA0(r3, r4, r5);
    goto L_826B2E4C;
L_826B2E28:
    r5 = 0;
    r4 = r27;
    r3 = ((unsigned int)stack) + (320);
    r3 = (unsigned int)fn_826AE338(r3, r4, r5);
    r4 = r3;
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_82695FA0(r3, r4, r5);
    r3 = ((unsigned int)stack) + (320);
    fn_82696330(r3);
L_826B2E4C:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (192))));
    if (((r11) == (0))) goto L_826B2E64;
    r11 = r26;
    if (((r11) != (10))) goto L_826B2E68;
L_826B2E64:
    r11 = 1;
L_826B2E68:
    r11 = (r11 & 0xFFu);
    r3 = ((unsigned int)stack) + (192);
    if (((r11) != (0))) goto L_826B2EAC;
    r4 = r27;
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_826B2E94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (1);
    r11 = (r11 & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
L_826B2E94:
    r3 = ((unsigned int)stack) + (192);
    fn_82696330(r3);
L_826B2E9C:
    r3 = ((unsigned int)stack) + (288);
    fn_82696330(r3);
    r3 = r31;
    goto L_826B32C8;
L_826B2EAC:
    fn_82696330(r3);
L_826B2EB0:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r28 = r27 + (120);
    *(unsigned char *)((stack + (208))) = (unsigned char)(r26);
    r6 = ((unsigned int)stack) + (208);
    r3 = r11 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (120))));
    r4 = r28;
    r5 = r11 + (304);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826B2F00;
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = (unsigned int)fn_826B14D8(r3, r4);
    r4 = r3;
    r3 = ((unsigned int)stack) + (208);
    fn_82696BC8(r3, r4);
L_826B2F00:
    r4 = r27;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r31 = r3;
    *(unsigned char *)((stack + (120))) = (unsigned char)(r26);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_826B2F44;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r11 + (8);
    r10 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r10 = (r10 & 0xFFFFFFFFu);
    r10 = (r10 & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_826B2F44:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned int *)((stack + (116))) = (unsigned int)(r26);
    if (((r4) == (0))) goto L_826B2F68;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (8))));
    r3 = ((unsigned int)stack) + (112);
    r5 = (r11 & 0x1u);
    fn_826C3378(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_826B2F68:
    *(unsigned char *)((stack + (224))) = (unsigned char)(r26);
    if (((r31) == (0))) goto L_826B30A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r31 + (16);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r6 = ((unsigned int)stack) + (224);
    r4 = r28;
    r5 = r11 + (312);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826B309C;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (224))));
    if (((r11) == (8))) goto L_826B2FB8;
    r11 = r26;
    if (((r11) != (11))) goto L_826B2FBC;
L_826B2FB8:
    r11 = 1;
L_826B2FBC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_826B2FE8;
    r5 = r27;
    r4 = ((unsigned int)stack) + (224);
    r3 = ((unsigned int)stack) + (152);
    r30 = r30 | 0x2u;
    r3 = (unsigned int)fn_82696B20(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = 1;
    if (((r11) != (0))) goto L_826B2FEC;
L_826B2FE8:
    r11 = r26;
L_826B2FEC:
    r10 = (r30 & 0x00000002u);
    r31 = (r11 & 0xFFu);
    if (((r10) == (0))) goto L_826B3038;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (160))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_826B3014;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    if (((r3) == (0))) goto L_826B3014;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B3014:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (160))));
    *(unsigned int *)((stack + (152))) = (unsigned int)(r26);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826B3034;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    if (((r3) == (0))) goto L_826B3034;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B3034:
    *(unsigned int *)((stack + (156))) = (unsigned int)(r26);
L_826B3038:
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_826B309C;
    r5 = r27;
    r4 = ((unsigned int)stack) + (224);
    r3 = ((unsigned int)stack) + (168);
    r3 = (unsigned int)fn_82696B20(r3, r4, r5);
    r4 = r3;
    r3 = ((unsigned int)stack) + (112);
    fn_826C3768(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (176))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_826B3078;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    if (((r3) == (0))) goto L_826B3078;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B3078:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (176))));
    *(unsigned int *)((stack + (168))) = (unsigned int)(r26);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826B3098;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    if (((r3) == (0))) goto L_826B3098;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B3098:
    *(unsigned int *)((stack + (172))) = (unsigned int)(r26);
L_826B309C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_826B30A0:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11;
    r4 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((r31) == (0))) goto L_826B31CC;
    r4 = r27;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = ((unsigned int)stack) + (208);
    r30 = r31 + (16);
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (52))));
    r5 = r3;
    r4 = r28;
    r3 = r30;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r5 = r25;
    r4 = r28;
    r3 = r30;
    fn_826A7A58(r3, r4, r5);
    r11 = (unsigned int)&lbl_8200579C;
    r10 = ((unsigned int)stack) + (304);
    *(unsigned int *)((stack + (248))) = (unsigned int)(r30);
    r11 = (unsigned int)&lbl_8200579C;
    *(unsigned int *)((stack + (264))) = (unsigned int)(r27);
    *(unsigned char *)((stack + (304))) = (unsigned char)(r26);
    r6 = 0;
    *(unsigned int *)((stack + (240))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (240);
    *(unsigned int *)((stack + (244))) = (unsigned int)(r10);
    *(unsigned char *)((stack + (260))) = (unsigned char)(r26);
    *(unsigned int *)((stack + (252))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (256))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (268))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (272))) = (unsigned int)(r24);
    r3 = (unsigned int)(*(const unsigned int *)((r25)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (240);
    fn_826828D8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = ((unsigned int)stack) + (304);
    r11 = r11 + (1);
    r11 = (r11 & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    fn_82696330(r3);
    r3 = ((unsigned int)stack) + (224);
    fn_82696330(r3);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (120))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_826B3194;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_826B3194;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B3194:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (120))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826B31B4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r3) == (0))) goto L_826B31B4;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B31B4:
    *(unsigned int *)((stack + (116))) = (unsigned int)(r26);
    r3 = ((unsigned int)stack) + (208);
    fn_82696330(r3);
    r3 = r31;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
    goto L_826B2E9C;
L_826B31CC:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r6 = r11 + (16);
    if (((r11) != (0))) goto L_826B31E0;
    r6 = r26;
L_826B31E0:
    r5 = r27;
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = ((unsigned int)stack) + (124);
    r3 = (unsigned int)fn_826AD310(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r6 = r11 + (16);
    if (((r11) != (0))) goto L_826B3204;
    r6 = r26;
L_826B3204:
    r5 = r27;
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_826AD310(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r3 = r27;
    r5 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_826ADE60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_826B3250;
    fn_826944C8(r3);
L_826B3250:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_826B326C;
    fn_826944C8(r3);
L_826B326C:
    r3 = ((unsigned int)stack) + (224);
    fn_82696330(r3);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (120))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_826B3290;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_826B3290;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B3290:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (120))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826B32B0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r3) == (0))) goto L_826B32B0;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B32B0:
    *(unsigned int *)((stack + (116))) = (unsigned int)(r26);
    r3 = ((unsigned int)stack) + (208);
    fn_82696330(r3);
    r3 = ((unsigned int)stack) + (288);
    fn_82696330(r3);
    r3 = 0;
L_826B32C8:
    return;
}
