#include "xdk/vectorintrinsics.h"

extern int fn_82230300();
extern void fn_822315A0();
extern int fn_82292928();
extern void fn_8251CC50();
extern void fn_8251E0B8();
extern void fn_8251E400();
extern int fn_8251FA58();
extern void fn_8251FB10();
extern int fn_82522ED8();
extern void fn_8252DC18();
extern void fn_8252DD58();
extern void fn_8252DE80();
extern void fn_82530620();
extern int fn_82536CC8();
extern void fn_8253CAD8();
extern void fn_82545810();
extern void fn_82545950();
extern void fn_82545A90();
extern int fn_82547650();
extern int fn_8254AD20();
extern int fn_82554DA8();
extern void fn_8256A938();
extern int fn_8256BF18();
extern void fn_8256CE20();
extern void fn_8256ECA0();
extern int fn_82574890();
extern void fn_82577C28();
extern void fn_8257DC50();
extern void fn_82598C60();
extern void fn_825B1E50();
extern void fn_825B3158();
extern int fn_825CE0F8();
extern void fn_825CFBE0();
extern void fn_825D1EC8();
extern int fn_825D6AD8();
extern void fn_825F4FE8();
extern void fn_825F6898();
extern int fn_825F8580();
extern void fn_825F9498();
extern void fn_825FA960();
extern void fn_825FBB80();
extern void fn_82624BF0();
extern int fn_8262FEC8();
extern void fn_82645688();
extern void fn_8265CA20();
extern void fn_82864898();
extern unsigned int lbl_8320A898[];
extern unsigned int lbl_8326B350[];
extern unsigned int lbl_8327F844[];
extern unsigned int lbl_8327F874[];
extern unsigned int lbl_832960A0[];
extern unsigned int lbl_832967A0[];
extern unsigned int lbl_832967B8[];

void fn_825979A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r24 = r3;
    r3 = (unsigned int)fn_82547650();
    r11 = (unsigned int)&lbl_8320A898;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8320A898)));
    fn_82645688(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2220))));
    if (((r3) == (0))) goto L_825979E8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825979E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (48))));
    r23 = 0;
    *(unsigned int *)(((char *)(r24) + (2220))) = (unsigned int)(r23);
    if (((r11) == (0))) goto L_82597A08;
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    fn_8251CC50(r3, r4);
L_82597A08:
    r25 = r24 + (780);
    r4 = 1;
    r3 = r25;
    fn_8251E0B8(r3, r4);
    r3 = 1;
    fn_8252DC18(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (3412))));
    r11 = (unsigned int)&lbl_8326B350;
    r22 = (unsigned int)&lbl_8326B350;
    if (((r4) == (0))) goto L_82597A48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (-22868))));
    r3 = r24;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r24) + (3412))) = (unsigned int)(r23);
L_82597A48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (160))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r11)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (160))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (160))));
    *(unsigned int *)(((char *)(r24) + (164))) = (unsigned int)(r23);
    if (((r3) == (r11))) goto L_82597A84;
L_82597A6C:
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    fn_8265CA20(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (160))));
    r3 = r31;
    if (((r31) != (r11))) goto L_82597A6C;
L_82597A84:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (160))));
    fn_8265CA20(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (3004))));
    if (((r3) == (0))) goto L_82597A9C;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82597A9C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (424))));
    if (((r3) == (0))) goto L_82597AB0;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (424))) = (unsigned int)(r23);
L_82597AB0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (3400))));
    if (((r31) == (0))) goto L_82597B20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r11)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r23);
    if (((r30) == (r11))) goto L_82597B0C;
L_82597AE0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r29 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r3) == (0))) goto L_82597AF4;
    fn_822315A0(r3);
L_82597AF4:
    r3 = r30;
    fn_8265CA20(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r30 = r29;
    if (((r29) != (r11))) goto L_82597AE0;
L_82597B0C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    fn_8265CA20(r3);
    r3 = r31;
    fn_8265CA20(r3);
    *(unsigned int *)(((char *)(r24) + (3400))) = (unsigned int)(r23);
L_82597B20:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (428))));
    if (((r3) == (0))) goto L_82597B34;
    fn_825B1E50(r3);
    *(unsigned int *)(((char *)(r24) + (428))) = (unsigned int)(r23);
L_82597B34:
    r27 = r24 + (2044);
    r26 = 6;
L_82597B3C:
    r31 = (unsigned int)(*(const unsigned int *)((r27)));
L_82597B40:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r28 = r23;
    r30 = r23;
    if (((int)(r11) <= (int)(0))) goto L_82597BA4;
    r29 = r23;
L_82597B58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    if (((r11) == (0))) goto L_82597B88;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (576))));
    if (((r11) != (0))) goto L_82597B84;
    r4 = r30;
    r3 = r31;
    fn_825FBB80(r3, r4);
    goto L_82597B88;
L_82597B84:
    r28 = 1;
L_82597B88:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((int)(r30) < (int)(r11))) goto L_82597B58;
    if (((r28) != (0))) goto L_82597B40;
L_82597BA4:
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    r26 = r26 + (-1);
    r27 = r27 + (4);
    if (((r26) != (0))) goto L_82597B3C;
    r4 = r24;
    r3 = r24 + (496);
    fn_8253CAD8(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (756))));
    if (((r3) == (0))) goto L_82597BD8;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (756))) = (unsigned int)(r23);
L_82597BD8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (760))));
    if (((r3) == (0))) goto L_82597BEC;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (760))) = (unsigned int)(r23);
L_82597BEC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (764))));
    if (((r3) == (0))) goto L_82597C00;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (764))) = (unsigned int)(r23);
L_82597C00:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (776))));
    if (((r31) == (0))) goto L_82597C2C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (376))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((r31)) = (unsigned int)(r23);
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
L_82597C2C:
    r3 = r25 + (4);
    fn_8251E400(r3);
    r3 = r25 + (144);
    fn_8251E400(r3);
    r3 = r25 + (164);
    fn_8251E400(r3);
    r3 = r25 + (184);
    fn_8251E400(r3);
    r30 = r23;
L_82597C50:
    r31 = r23;
L_82597C54:
    r11 = r30 + r31;
    r11 = (unsigned int)((int)r11 * (20));
    r11 = r11 + r25;
    r3 = r11 + (24);
    fn_8251E400(r3);
    r31 = r31 + (1);
    if (((int)(r31) < (int)(2))) goto L_82597C54;
    r30 = r30 + (2);
    if (((int)(r30) < (int)(6))) goto L_82597C50;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1744))));
    if (((r29) == (0))) goto L_82597CB4;
    r30 = r29 + (400);
    r31 = 32;
L_82597C94:
    r3 = r30;
    fn_8251E400(r3);
    r31 = r31 + (-1);
    r30 = r30 + (420);
    if (((r31) != (0))) goto L_82597C94;
    r3 = r29;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (1744))) = (unsigned int)(r23);
L_82597CB4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1032))));
    if (((r3) == (0))) goto L_82597CC8;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (1032))) = (unsigned int)(r23);
L_82597CC8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1652))));
    r31 = r24 + (1216);
    if (((r3) == (0))) goto L_82597CE0;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(((char *)(r31) + (436))) = (unsigned int)(r23);
L_82597CE0:
    r31 = r24 + (1908);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1916))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1912))));
    r29 = r31 + (4);
    goto L_82597D0C;
L_82597CF4:
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    if (((r11) != (2))) goto L_82597D08;
    r3 = r30 + (48);
    fn_8251E400(r3);
L_82597D08:
    r30 = r30 + (80);
L_82597D0C:
    if (((r30) < (r28))) goto L_82597CF4;
    r3 = r29;
    fn_8251E400(r3);
    r29 = r31 + (24);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    goto L_82597D44;
L_82597D2C:
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    if (((r11) != (2))) goto L_82597D40;
    r3 = r30 + (48);
    fn_8251E400(r3);
L_82597D40:
    r30 = r30 + (80);
L_82597D44:
    if (((r30) < (r31))) goto L_82597D2C;
    r3 = r29;
    fn_8251E400(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (3388))));
    r31 = r24 + (3352);
    if (((r3) == (0))) goto L_82597D6C;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r23);
L_82597D6C:
    r3 = r31 + (12);
    fn_8251E400(r3);
    r31 = r24 + (1956);
    r28 = r31 + (4);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1960))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (1964))));
    goto L_82597D98;
L_82597D88:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)((r30)) = (unsigned int)(r23);
    r30 = r30 + (4);
L_82597D98:
    if (((r30) < (r29))) goto L_82597D88;
    r3 = r28;
    fn_8251E400(r3);
    r3 = r31 + (24);
    fn_8251E400(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r3) == (0))) goto L_82597DC4;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r23);
L_82597DC4:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2256))));
    if (((r11) == (0))) goto L_82597E1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2252))));
    r10 = r23;
    r9 = (unsigned int)(*(const unsigned short *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r11 - r9;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82597DEC:
    if (((r11) == (0))) goto L_82597E0C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = r10 - r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r31) == (0))) goto L_82597DEC;
L_82597E0C:
    if (((r10) == (0))) goto L_82597E1C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    fn_82598C60(r3, r4);
L_82597E1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (376))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2020))));
    if (((r3) == (0))) goto L_82597E44;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (2020))) = (unsigned int)(r23);
L_82597E44:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2196))));
    if (((r3) == (0))) goto L_82597E58;
    fn_8256ECA0(r3);
    *(unsigned int *)(((char *)(r24) + (2196))) = (unsigned int)(r23);
L_82597E58:
    r3 = r24 + (2024);
    fn_8251E400(r3);
    r11 = (unsigned int)&lbl_8327F844;
    r26 = (unsigned int)&lbl_8327F844;
    r11 = r26 + (10684);
    r31 = r11 + (16);
L_82597E70:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82597E84;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)((r31)) = (unsigned int)(r23);
L_82597E84:
    r11 = r26 + (10684);
    r31 = r31 + (4);
    r11 = r11 + (40);
    if (((int)(r31) < (int)(r11))) goto L_82597E70;
    r11 = (unsigned int)&lbl_832960A0;
    r10 = 4;
    r11 = (unsigned int)&lbl_832960A0;
    r8 = r23;
    r9 = r11 + (44);
    ctr = r10;
L_82597EB0:
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r10) == (0))) goto L_82597EC0;
    r8 = r8 + (1);
L_82597EC0:
    r9 = r9 + (48);
    if (--ctr != 0) goto L_82597EB0;
    if (((r8) != (1))) goto L_82597EFC;
    r10 = r23;
    r11 = r11 + (44);
L_82597ED8:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r24))) goto L_82597EF8;
    r10 = r10 + (48);
    r11 = r11 + (48);
    if (((r10) < (192))) goto L_82597ED8;
    goto L_82597EFC;
L_82597EF8:
    fn_82530620();
L_82597EFC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (184))));
    if (((r3) == (0))) goto L_82597F10;
    fn_8257DC50(r3);
    *(unsigned int *)(((char *)(r24) + (184))) = (unsigned int)(r23);
L_82597F10:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2120))));
    if (((r30) == (0))) goto L_82597F64;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r31 = r30 + (8);
    if (((r3) == (0))) goto L_82597F50;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r3;
    if (((r3) == (r10))) goto L_82597F4C;
    r10 = (r10 & 0xFFFFFFFFu);
L_82597F40:
    r11 = r11 + (48);
    if (((r11) != (r10))) goto L_82597F40;
L_82597F4C:
    fn_8265CA20(r3);
L_82597F50:
    *(unsigned int *)((r31)) = (unsigned int)(r23);
    r3 = r30;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r23);
    fn_8265CA20(r3);
L_82597F64:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2116))));
    *(unsigned int *)(((char *)(r24) + (2120))) = (unsigned int)(r23);
    if (((r31) == (0))) goto L_82597F88;
    r3 = r31 + (16);
    fn_8251E400(r3);
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (2116))) = (unsigned int)(r23);
L_82597F88:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2224))));
    if (((r3) == (0))) goto L_82597FB0;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2228))));
    if (((r3) == (0))) goto L_82597FA8;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
L_82597FA8:
    *(unsigned int *)(((char *)(r24) + (2224))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r24) + (2228))) = (unsigned int)(r23);
L_82597FB0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2244))));
    if (((r31) == (0))) goto L_82597FF8;
    r3 = r31;
    fn_82577C28(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r3) == (0))) goto L_82597FD8;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r23);
L_82597FD8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r3) == (0))) goto L_82597FEC;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r23);
L_82597FEC:
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (2244))) = (unsigned int)(r23);
L_82597FF8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2248))));
    if (((r31) == (0))) goto L_82598018;
    r3 = r31;
    r3 = (unsigned int)fn_8254AD20(r3, r4);
    r3 = r31;
    fn_8265CA20(r3);
    *(unsigned int *)(((char *)(r24) + (2248))) = (unsigned int)(r23);
L_82598018:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2268))));
    r31 = r24 + (2268);
    if (((r11) == (0))) goto L_82598030;
    r3 = r24;
    fn_825F4FE8(r3);
L_82598030:
    r31 = r31 + (4);
    r30 = 4;
L_82598038:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82598048;
    r3 = (unsigned int)fn_82554DA8(r3);
L_82598048:
    r30 = r30 + (-1);
    r31 = r31 + (4);
    if (((r30) != (0))) goto L_82598038;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2136))));
    if (((r31) == (0))) goto L_825980B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    if (((r11) == (0))) goto L_8259809C;
    r30 = r31 + (560);
L_82598070:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_825F8580(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    if (((r11) != (0))) goto L_82598070;
    goto L_8259809C;
L_8259808C:
    if (((int)(r11) <= (int)(0))) goto L_8259809C;
    r4 = r31 + (532);
    r3 = r31;
    r3 = (unsigned int)fn_825F8580(r3, r4);
L_8259809C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (556))));
    if (((r11) != (0))) goto L_8259808C;
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (2136))) = (unsigned int)(r23);
L_825980B4:
    r30 = (unsigned int)&lbl_8327F874;
    r29 = r24 + (2124);
    r31 = (unsigned int)(*(const unsigned int *)((&lbl_8327F874)));
    if (((r31) != (0))) goto L_825980D4;
    r3 = (unsigned int)fn_82536CC8(r3, r4);
    r31 = r3;
L_825980D4:
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82292928(r3, r4);
    r3 = ((unsigned int)stack) + (80);
    fn_82864898(r3);
    goto L_82598140;
L_825980F8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_8259810C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_8259810C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_82598120;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82598120:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)((r31)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r23);
    if (((r3) == (0))) goto L_82598138;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
L_82598138:
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
L_82598140:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    if (((r31) != (0))) goto L_825980F8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2240))));
    if (((r31) == (0))) goto L_82598184;
L_82598158:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r3) == (0))) goto L_8259816C;
    r3 = (unsigned int)fn_825D6AD8(r3, r4);
L_8259816C:
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    r31 = r30;
    if (((r30) != (0))) goto L_82598158;
    *(unsigned int *)(((char *)(r24) + (2240))) = (unsigned int)(r23);
L_82598184:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2348))));
    if (((r11) == (0))) goto L_825981B4;
    r10 = 2;
    r11 = r22 + (12);
    ctr = r10;
L_8259819C:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r23);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_8259819C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2348))));
    fn_825F9498(r3);
    *(unsigned int *)(((char *)(r24) + (2348))) = (unsigned int)(r23);
L_825981B4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2352))));
    if (((r31) == (0))) goto L_825981EC;
L_825981C0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r3) == (0))) goto L_825981D4;
    fn_825FA960(r3);
L_825981D4:
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    r31 = r30;
    if (((r30) != (0))) goto L_825981C0;
    *(unsigned int *)(((char *)(r24) + (2352))) = (unsigned int)(r23);
L_825981EC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2356))));
    if (((r31) == (0))) goto L_82598228;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82598218;
L_82598204:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    fn_82624BF0(r3);
    r3 = r30;
    if (((r30) != (0))) goto L_82598204;
L_82598218:
    *(unsigned int *)((r31)) = (unsigned int)(r23);
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (2356))) = (unsigned int)(r23);
L_82598228:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2360))));
    if (((r3) == (0))) goto L_8259823C;
    fn_825B3158(r3);
    *(unsigned int *)(((char *)(r24) + (2360))) = (unsigned int)(r23);
L_8259823C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2364))));
    if (((r31) == (0))) goto L_8259825C;
    r3 = r31;
    r3 = (unsigned int)fn_82574890(r3, r4);
    r3 = r31;
    fn_8265CA20(r3);
    *(unsigned int *)(((char *)(r24) + (2364))) = (unsigned int)(r23);
L_8259825C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2368))));
    r31 = r24 + (2368);
    if (((r11) == (0))) goto L_82598274;
    r3 = r31;
    fn_82545950(r3);
L_82598274:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r31 + (4);
    if (((r11) == (0))) goto L_82598288;
    fn_82545A90(r3);
L_82598288:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2968))));
    r31 = r24 + (2968);
    if (((r11) == (0))) goto L_825982A0;
    r3 = r31;
    fn_82545950(r3);
L_825982A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r31 + (4);
    if (((r11) == (0))) goto L_825982B4;
    fn_82545A90(r3);
L_825982B4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r3) == (0))) goto L_825982C8;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r23);
L_825982C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2460))));
    r31 = r24 + (2460);
    if (((r11) == (0))) goto L_825982E0;
    r3 = r31;
    fn_82545950(r3);
L_825982E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r31 + (4);
    if (((r11) == (0))) goto L_825982F4;
    fn_82545A90(r3);
L_825982F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r31 + (8);
    if (((r11) == (0))) goto L_82598308;
    fn_82545A90(r3);
L_82598308:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r3) == (0))) goto L_8259831C;
    r3 = (unsigned int)fn_8262FEC8(r3);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r23);
L_8259831C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r3) == (0))) goto L_82598330;
    r3 = (unsigned int)fn_8262FEC8(r3);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r23);
L_82598330:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2480))));
    r28 = r24 + (2480);
    if (((r31) == (0))) goto L_825983CC;
L_82598340:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r3) == (0))) goto L_8259835C;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r23);
L_8259835C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r3) == (0))) goto L_82598374;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r23);
L_82598374:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r23);
    if (((r3) == (0))) goto L_8259838C;
    r3 = (unsigned int)fn_8262FEC8(r3);
L_8259838C:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r23);
    if (((r3) == (0))) goto L_825983B4;
L_825983A0:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    r3 = r30;
    if (((r30) != (0))) goto L_825983A0;
L_825983B4:
    *(unsigned int *)((r31)) = (unsigned int)(r23);
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    r31 = r29;
    if (((r29) != (0))) goto L_82598340;
L_825983CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r3 = r28 + (4);
    if (((r11) == (0))) goto L_825983E0;
    fn_82545950(r3);
L_825983E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r3 = r28 + (8);
    if (((r11) == (0))) goto L_825983F4;
    fn_82545A90(r3);
L_825983F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2528))));
    r31 = r24 + (2496);
    r3 = r31 + (32);
    if (((r11) == (0))) goto L_8259840C;
    fn_82545950(r3);
L_8259840C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r3 = r31 + (36);
    if (((r11) == (0))) goto L_82598420;
    fn_82545A90(r3);
L_82598420:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = r31 + (40);
    if (((r11) == (0))) goto L_82598434;
    fn_82545810(r3);
L_82598434:
    r3 = r24 + (2576);
    r3 = (unsigned int)fn_825CE0F8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2928))));
    r31 = r24 + (2912);
    r3 = r31 + (16);
    if (((r11) == (0))) goto L_82598454;
    fn_82545950(r3);
L_82598454:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = r31 + (20);
    if (((r11) == (0))) goto L_82598468;
    fn_82545A90(r3);
L_82598468:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r31 + (24);
    if (((r11) == (0))) goto L_8259847C;
    fn_82545950(r3);
L_8259847C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r3 = r31 + (28);
    if (((r11) == (0))) goto L_82598490;
    fn_82545A90(r3);
L_82598490:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r3) == (0))) goto L_825984A4;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r23);
L_825984A4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2964))));
    r27 = r24 + (2960);
    if (((r31) == (0))) goto L_82598500;
L_825984B4:
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r3) == (0))) goto L_825984DC;
L_825984C8:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    r3 = r28;
    if (((r28) != (0))) goto L_825984C8;
L_825984DC:
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r23);
    r3 = r30;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    r31 = r29;
    if (((r29) != (0))) goto L_825984B4;
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r23);
L_82598500:
    r31 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r31) == (0))) goto L_82598530;
L_8259850C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_825FA960(r3);
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    r31 = r30;
    if (((r30) != (0))) goto L_8259850C;
    *(unsigned int *)((r27)) = (unsigned int)(r23);
L_82598530:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (3152))));
    r31 = r24 + (3148);
    r3 = r31 + (4);
    if (((r11) == (0))) goto L_82598548;
    fn_82545950(r3);
L_82598548:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82598568;
L_82598554:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    fn_825F6898(r3);
    r3 = r30;
    if (((r30) != (0))) goto L_82598554;
L_82598568:
    *(unsigned int *)((r31)) = (unsigned int)(r23);
    r3 = r24 + (3168);
    fn_825CFBE0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (3340))));
    r31 = r24 + (3340);
    if (((r11) == (0))) goto L_8259858C;
    r3 = r31;
    fn_82545950(r3);
L_8259858C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r31 + (4);
    if (((r11) == (0))) goto L_825985A0;
    fn_82545A90(r3);
L_825985A0:
    r9 = (unsigned int)&lbl_832967B8;
    r3 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = r23;
    r8 = (unsigned int)&lbl_832967B8;
    r10 = r23;
    *(unsigned int *)((&lbl_832967B8)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r8) + (104))) = (unsigned int)(r23);
    if (((r3) == (0))) goto L_825985C8;
    fn_8252DE80(r3);
L_825985C8:
    r11 = (unsigned int)&lbl_832967A0;
    r31 = (unsigned int)&lbl_832967A0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r9) == (0))) goto L_82598674;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r8 = r23;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r10 + r9;
    if (((r11) == (0))) goto L_82598604;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82598604;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
L_82598604:
    r11 = r10 + (-1);
    if (((r8) == (0))) goto L_82598628;
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) == (0))) goto L_82598628;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) != (0))) goto L_82598630;
L_82598628:
    r9 = r23;
    goto L_82598634;
L_82598630:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
L_82598634:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    if (((r10) > (r11))) goto L_82598644;
    r11 = r11 - r10;
L_82598644:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    fn_8252DD58(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82598674;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82598674;
    r11 = r23;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r23);
L_82598674:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (80))));
    if (((r4) == (0))) goto L_825986A0;
    r3 = r24;
    fn_82598C60(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (80))));
    r3 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (376))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r24) + (80))) = (unsigned int)(r23);
L_825986A0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (2252))));
    r3 = (unsigned int)fn_82522ED8(r3, r4);
    *(unsigned int *)(((char *)(r24) + (2252))) = (unsigned int)(r23);
    r31 = r24 + (3264);
    r3 = r31 + (4);
    fn_8251E400(r3);
    r3 = r31 + (24);
    fn_8251E400(r3);
    r11 = r24 + (3308);
    r29 = r11 + (4);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (3312))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (3316))));
    goto L_825986E0;
L_825986D4:
    r3 = r31;
    fn_825D1EC8(r3);
    r31 = r31 + (256);
L_825986E0:
    if (((r31) < (r30))) goto L_825986D4;
    r3 = r29;
    fn_8251E400(r3);
    fn_8256A938();
    r3 = (unsigned int)fn_8256BF18(r3, r4);
    r4 = r24;
    fn_8256CE20(r3, r4);
    fn_8251FB10();
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (3408))));
    if (((r31) == (0))) goto L_82598728;
    r5 = 0;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = r31;
    fn_8265CA20(r3);
L_82598728:
    r3 = r24;
    r3 = (unsigned int)fn_82522ED8(r3, r4, r5);
    return;
}
