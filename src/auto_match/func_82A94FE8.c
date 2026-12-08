#include "xdk/vectorintrinsics.h"

extern void fn_8263AB38();
extern unsigned int fn_8263AC58();
extern int fn_8263AD78();
extern void fn_8263B190();
extern int fn_8263B958();
extern int fn_82A94B08();
extern int fn_82A94CC0();
extern int fn_82A94DD0();
extern unsigned int fn_82A98BA8();
extern unsigned int fn_82AA5F58();
extern int memcpy();
extern unsigned int lbl_821CBFB0[];

void fn_82A94FE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack[512];
    unsigned int r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r24 = r3;
    *(unsigned int *)((stack + (532))) = (unsigned int)(r3);
    r28 = r5;
    *(unsigned int *)((stack + (556))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (564))) = (unsigned int)(r7);
    r27 = r10;
    *(unsigned int *)((stack + (572))) = (unsigned int)(r8);
    if (((r4) == (0))) goto L_82A95024;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r11 = (r11 & 0xFFFFF000u);
    *(unsigned int *)((r4)) = (unsigned int)(r11);
L_82A95024:
    if (((r9) == (0))) goto L_82A95038;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (48))));
    r11 = (r11 & 0xFFFFF000u);
    *(unsigned int *)((r9)) = (unsigned int)(r11);
L_82A95038:
    r25 = 0;
    if (((r7) == (0))) goto L_82A95050;
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    *(unsigned int *)((stack + (212))) = (unsigned int)(r11);
    goto L_82A95054;
L_82A95050:
    *(unsigned int *)((stack + (212))) = (unsigned int)(r25);
L_82A95054:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (604))));
    if (((r11) == (0))) goto L_82A9506C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (208))) = (unsigned int)(r11);
    goto L_82A95070;
L_82A9506C:
    *(unsigned int *)((stack + (208))) = (unsigned int)(r25);
L_82A95070:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r19 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (48))));
    r11 = ((r11 >> 6) & 0x0000000Fu);
    r10 = ((r10) & 0x00000600u);
    r17 = r11 + (1);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r17);
    if (((r10) == (1536))) goto L_82A950A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (32))));
    r11 = ((r11) & 0x00000400u);
    if (((r11) != (0))) goto L_82A950A8;
    *(unsigned int *)((stack + (172))) = (unsigned int)(r19);
    goto L_82A950B8;
L_82A950A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    r11 = (r11 >> 26);
    r11 = r11 + (1);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r11);
L_82A950B8:
    r3 = r24 + (28);
    r6 = ((unsigned int)stack) + (228);
    r5 = ((unsigned int)stack) + (152);
    r4 = ((unsigned int)stack) + (148);
    fn_8263B190(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (48))));
    r5 = ((unsigned int)stack) + (132);
    r18 = (r11 & 0x3Fu);
    r16 = ((r10 >> 9) & 0x00000003u);
    r4 = ((unsigned int)stack) + (156);
    r3 = r18;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r16);
    r29 = ((r10 >> 11) & 0x00000001u);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (40))));
    r14 = (r30 >> 31);
    r21 = (r31 >> 31);
    fn_8263AB38(r3, r4, r5);
    r11 = (unsigned int)&lbl_821CBFB0;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r23 = ((((r31 << 2) | (r31 >> 30))) & 0x00000002u);
    r20 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r11 = (unsigned int)&lbl_821CBFB0;
    r10 = r22 - r23;
    r11 = r11 + (1);
    r9 = (r18 << 1);
    r10 = r10 + (-1);
    r26 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    r11 = r21 - r10;
    r11 = r11 + (32);
    r11 = (r19 << (r11 & 31));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r10 = (unsigned int)((int)r26 * (int)r10);
    *(unsigned int *)((stack + (248))) = (unsigned int)(r26);
    r11 = (unsigned int)((int)r10 * (int)r11);
    r11 = (r11 >> 3);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    if (((r11) <= (16))) goto L_82A95180;
    r11 = r20 - r23;
    r11 = r11 + (-1);
    r11 = r21 - r11;
    r11 = r11 + (32);
    r11 = (r19 << (r11 & 31));
    if (((r11) > (16))) goto L_82A95188;
L_82A95180:
    if (((r29) != (0))) goto L_82A9518C;
L_82A95188:
    r19 = r25;
L_82A9518C:
    r3 = ((unsigned int)stack) + (304);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r19);
    r5 = 52;
    r4 = r24;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (336))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (352))));
    r11 = (r11 & 0xFFFu);
    r10 = (r10 & 0xFFFu);
    *(unsigned int *)((stack + (336))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (352))) = (unsigned int)(r10);
    if (((r28) != (0))) goto L_82A951C8;
    if (((r27) == (0))) goto L_82A95268;
L_82A951C8:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    r11 = ((r30 >> 22) & 0x000001FFu);
    r10 = (r31 << 13);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (228))));
    r11 = (unsigned int)((int)r11 * (int)r26);
    r10 = (unsigned int)((int)r10 >> 26);
    r9 = ((unsigned int)stack) + (176);
    r8 = ((unsigned int)stack) + (164);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r7 = ((unsigned int)stack) + (236);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r9);
    r11 = ((r11 << 2) & 0x1FFFFFFCu);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r7);
    r10 = r29;
    r9 = r14;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r8 = r16;
    r7 = r18;
    r6 = r17;
    r4 = r20;
    r3 = r22;
    r3 = (unsigned int)fn_8263AD78(r3, r4, r5);
    if (((r28) == (0))) goto L_82A95250;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r11 = ((r11) & 0x0000003Cu);
    if (((r11) == (0))) goto L_82A95248;
    if (((r19) != (0))) goto L_82A95248;
    *(unsigned int *)((r28)) = (unsigned int)(r25);
    goto L_82A95250;
L_82A95248:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    *(unsigned int *)((r28)) = (unsigned int)(r11);
L_82A95250:
    r20 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((r27) == (0))) goto L_82A95268;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    *(unsigned int *)((r27)) = (unsigned int)(r11);
L_82A95268:
    if (((r29) == (0))) goto L_82A95308;
    r11 = r22 - r23;
    r10 = r20 - r23;
    r11 = r11 + (-1);
    r10 = r10 + (-1);
    r11 = r21 - r11;
    r10 = r21 - r10;
    r11 = r11 + (32);
    r10 = r10 + (32);
    if (((int)(r11) < (int)(r10))) goto L_82A952A4;
    r11 = r10;
L_82A952A4:
    r11 = r11 + (-4);
    r10 = (unsigned int)(0 - (int)r11);
    r10 = (r11 >> 31);
    r10 = r10;
    r11 = (r10 & r11);
    if (((r11) >= (r17))) goto L_82A95308;
    r10 = r22 - r23;
    r11 = r20 - r23;
    r10 = r10 + (-1);
    r11 = r11 + (-1);
    r11 = r21 - r10;
    r10 = r21 - r9;
    r11 = r11 + (32);
    r10 = r10 + (32);
    if (((int)(r11) < (int)(r10))) goto L_82A952F4;
    r11 = r10;
L_82A952F4:
    r11 = r11 + (-4);
    r10 = (unsigned int)(0 - (int)r11);
    r10 = (r11 >> 31);
    r10 = r10;
    r17 = (r10 & r11);
L_82A95308:
    r10 = ((unsigned int)stack) + (212);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r25);
    r11 = ((unsigned int)stack) + (556);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r10);
    r10 = ((unsigned int)stack) + (564);
    r19 = ((unsigned int)stack) + (572);
L_82A95320:
    r15 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r15) == (0))) goto L_82A958E0;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((stack + (236))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_82A958E0;
    r20 = 0;
    r16 = 0;
    r22 = 0;
    if (((r25) == (0))) goto L_82A95370;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    if (((r11) != (0))) goto L_82A958D0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    if (((r11) <= (1))) goto L_82A958D0;
    r24 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (188))));
L_82A95370:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r11 = ((r11 >> 2) & 0x0000000Fu);
    r24 = r11;
    if (((r11) > (r25))) goto L_82A95388;
    r24 = r25;
L_82A95388:
    if (((r25) == (1))) goto L_82A9539C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    if (((r11) != (0))) goto L_82A95534;
L_82A9539C:
    r26 = 1;
    if (((r25) == (0))) goto L_82A9552C;
    r26 = r17;
    goto L_82A9552C;
L_82A953B0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    r27 = 0;
    if (((r11) == (0))) goto L_82A95528;
    r30 = (unsigned int)(*(const unsigned int *)((r19)));
    r29 = (r20 << 3);
    r11 = r30 + (-1);
    r28 = (~(r11 | r11));
L_82A953D0:
    r11 = ((unsigned int)stack) + (180);
    r10 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r11 = ((unsigned int)stack) + (140);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r10 = ((unsigned int)stack) + (200);
    r9 = ((unsigned int)stack) + (232);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r8 = ((unsigned int)stack) + (244);
    r7 = ((unsigned int)stack) + (240);
    r6 = ((unsigned int)stack) + (192);
    r5 = r24;
    r4 = r27;
    r3 = ((unsigned int)stack) + (304);
    r3 = (unsigned int)fn_8263B958(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    if (((r14) == (0))) goto L_82A9546C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (200))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r3 = (r11 / r8);
    r4 = (r9 / r10);
    if (((r10) == (2))) goto L_82A95450;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r3 = (unsigned int)fn_82A98BA8(r3, r4, r5);
    goto L_82A9545C;
L_82A95450:
    r6 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r3 = (unsigned int)fn_82AA5F58(r3, r4, r5, r6);
L_82A9545C:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r11 = r3 + (1);
    r11 = (unsigned int)((int)r11 * (int)r10);
    goto L_82A954C4;
L_82A9546C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r11) == (2))) goto L_82A95498;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r9 = r10 + (-1);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r11 = r11 + r10;
    r11 = r11 + (-1);
    r11 = (r11 & ~r9);
    goto L_82A954C0;
L_82A95498:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r11 = (r11 << 5);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r10 = r11 + r10;
    r11 = r11 + (-1);
    r10 = r10 + (-1);
    r11 = (r10 & ~r11);
    r11 = (unsigned int)((int)r11 * (int)r9);
L_82A954C0:
    r11 = (unsigned int)((int)r11 * (int)r8);
L_82A954C4:
    r11 = r11 + r31;
    r10 = r30 + (-1);
    r11 = r30 + r11;
    r10 = (r31 & ~r10);
    r11 = r11 + (-1);
    r9 = (r11 & r28);
    if (((r22) >= (r10))) goto L_82A95514;
    if (((r22) == (0))) goto L_82A95510;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r20) >= (r11))) goto L_82A95508;
    r11 = r15 + r29;
    *(unsigned int *)(((const char *)(r15) + (int)(r29))) = (unsigned int)(r16);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r22);
L_82A95508:
    r20 = r20 + (1);
    r29 = r29 + (8);
L_82A95510:
    r16 = r10;
L_82A95514:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    r27 = r27 + (1);
    r22 = r9;
    if (((r27) < (r11))) goto L_82A953D0;
L_82A95528:
    r24 = r24 + (1);
L_82A9552C:
    if (((r24) < (r26))) goto L_82A953B0;
L_82A95534:
    if (((r25) == (1))) goto L_82A95548;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    if (((r11) == (0))) goto L_82A958A4;
L_82A95548:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    if (((r24) >= (r11))) goto L_82A958A4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r9 = r21 - r17;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r27 = 1;
    r10 = r11 - r23;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r11 = r7 - r23;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r27);
    r10 = r10 + (-1);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (248))));
    r11 = r11 + (-1);
    r10 = r9 - r10;
    r11 = r9 - r11;
    r10 = r10 + (32);
    r11 = r11 + (32);
    r10 = (r27 << (r10 & 31));
    r11 = (r27 << (r11 & 31));
    *(unsigned int *)((stack + (176))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r11);
    r9 = r14;
    r7 = r18;
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (164);
    r3 = ((unsigned int)stack) + (176);
    r25 = -1;
    r26 = 0;
    r3 = (unsigned int)fn_8263AC58(r3, r4, r5, r6, r7, r8, r9);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r29 = (r9 / r11);
    r28 = (r8 / r10);
L_82A955E8:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r11 = r3 - r23;
    r11 = (r11 >> (r24 & 31));
    if (((r11) > (1))) goto L_82A95600;
    r11 = r27;
L_82A95600:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r10 = r11 + r23;
    r11 = r4 - r23;
    *(unsigned int *)((stack + (200))) = (unsigned int)(r10);
    r11 = (r11 >> (r24 & 31));
    if (((r11) > (1))) goto L_82A95620;
    r11 = r27;
L_82A95620:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r9 = r11 + r23;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (228))));
    *(unsigned int *)((stack + (140))) = (unsigned int)(r9);
    if (((r8) != (2))) goto L_82A95658;
    r11 = r5 - r23;
    r11 = (r11 >> (r24 & 31));
    if (((r11) > (1))) goto L_82A9564C;
    r11 = r27;
L_82A9564C:
    r11 = r11 + r23;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    goto L_82A9565C;
L_82A95658:
    *(unsigned int *)((stack + (128))) = (unsigned int)(r27);
L_82A9565C:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r8 = r14;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r7 = r18;
    r10 = r10 + r31;
    *(unsigned __int64 *)((stack + (296))) = (unsigned __int64)(r29);
    r30 = r11;
    r11 = r9 + r11;
    r10 = r10 + (-1);
    r11 = r11 + (-1);
    *(unsigned int *)((stack + (252))) = (unsigned int)(r10);
    r10 = ((unsigned int)stack) + (216);
    r9 = r21;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (252))));
    r6 = r24;
    r31 = (r29 / r31);
    r30 = (r11 / r30);
    r3 = (unsigned int)fn_82A94B08(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned __int64 *)((stack + (296))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (220))));
    if (((r14) == (0))) goto L_82A9574C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    if (((r11) == (2))) goto L_82A95700;
    r9 = r11 + r31;
    *(unsigned int *)((stack + (256))) = (unsigned int)(r11);
    r8 = r10 + r30;
    *(unsigned int *)((stack + (260))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (264))) = (unsigned int)(r9);
    r7 = ((unsigned int)stack) + (196);
    *(unsigned int *)((stack + (268))) = (unsigned int)(r8);
    r6 = ((unsigned int)stack) + (184);
    r4 = ((unsigned int)stack) + (256);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r3 = r29;
    r3 = (unsigned int)fn_82A94CC0(r3, r4, r5);
    goto L_82A95798;
L_82A95700:
    r6 = r11 + r31;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r3 = r10 + r30;
    *(unsigned int *)((stack + (280))) = (unsigned int)(r6);
    r7 = ((unsigned int)stack) + (184);
    r6 = r9 + r8;
    *(unsigned int *)((stack + (284))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (272))) = (unsigned int)(r11);
    r5 = ((unsigned int)stack) + (272);
    *(unsigned int *)((stack + (292))) = (unsigned int)(r6);
    r4 = r28;
    *(unsigned int *)((stack + (276))) = (unsigned int)(r10);
    r8 = ((unsigned int)stack) + (196);
    *(unsigned int *)((stack + (288))) = (unsigned int)(r9);
    r3 = r29;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r3 = (unsigned int)fn_82A94DD0(r3, r4, r5);
    goto L_82A95798;
L_82A9574C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r8 = (unsigned int)((int)r11 * (int)r28);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    r11 = r11 + r7;
    r8 = r8 + r10;
    r7 = r11 + (-1);
    r11 = (unsigned int)((int)r8 * (int)r29);
    r8 = (unsigned int)((int)r7 * (int)r28);
    r10 = r8 + r10;
    r8 = r11 + r9;
    r11 = r10 + r30;
    *(unsigned int *)((stack + (184))) = (unsigned int)(r8);
    r11 = r11 + (-1);
    r11 = (unsigned int)((int)r11 * (int)r29);
    r11 = r11 + r9;
    r11 = r11 + r31;
    r11 = r11 + (-1);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r11);
L_82A95798:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    if (((r11) >= (r25))) goto L_82A957A8;
    r25 = r11;
L_82A957A8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    if (((r11) <= (r26))) goto L_82A957B8;
    r26 = r11;
L_82A957B8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    r24 = r24 + (1);
    if (((r24) < (r11))) goto L_82A955E8;
    r24 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    r27 = 0;
    if (((r24) == (0))) goto L_82A958A4;
    r31 = (unsigned int)(*(const unsigned int *)((r19)));
    r10 = r26 + (1);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r26 = (r20 << 3);
    r9 = r31 + (-1);
    r29 = (unsigned int)((int)r25 * (int)r11);
    r25 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r30 = (unsigned int)((int)r10 * (int)r11);
    r28 = (~(r9 | r9));
L_82A957FC:
    r11 = ((unsigned int)stack) + (180);
    r8 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r9 = ((unsigned int)stack) + (140);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    r10 = ((unsigned int)stack) + (200);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r9 = ((unsigned int)stack) + (232);
    r8 = ((unsigned int)stack) + (244);
    r7 = ((unsigned int)stack) + (240);
    r6 = ((unsigned int)stack) + (192);
    r5 = r17;
    r4 = r27;
    r3 = ((unsigned int)stack) + (304);
    r3 = (unsigned int)fn_8263B958(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (232))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    r9 = r31 + (-1);
    r11 = r11 - r10;
    r10 = r11 + r30;
    r8 = r11 + r29;
    r11 = r31 + r10;
    r10 = (r8 & ~r9);
    r11 = r11 + (-1);
    r9 = (r11 & r28);
    if (((r22) >= (r10))) goto L_82A95894;
    if (((r22) == (0))) goto L_82A95890;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r20) >= (r11))) goto L_82A95888;
    r11 = r15 + r26;
    *(unsigned int *)(((const char *)(r15) + (int)(r26))) = (unsigned int)(r16);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r22);
L_82A95888:
    r20 = r20 + (1);
    r26 = r26 + (8);
L_82A95890:
    r16 = r10;
L_82A95894:
    r27 = r27 + (1);
    r22 = r9;
    if (((r27) < (r24))) goto L_82A957FC;
L_82A958A4:
    if (((r22) == (0))) goto L_82A958D0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r20) >= (r11))) goto L_82A958CC;
    r11 = (r20 << 3);
    r11 = r11 + r15;
    *(unsigned int *)((r11)) = (unsigned int)(r16);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r22);
L_82A958CC:
    r20 = r20 + (1);
L_82A958D0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (188))));
    *(unsigned int *)((r11)) = (unsigned int)(r20);
L_82A958E0:
    r25 = r25 + (1);
    r9 = ((unsigned int)stack) + (208);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r25);
    r11 = ((unsigned int)stack) + (596);
    r10 = ((unsigned int)stack) + (604);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r9);
    r19 = ((unsigned int)stack) + (612);
    if (((r25) < (2))) goto L_82A95320;
    return;
}
