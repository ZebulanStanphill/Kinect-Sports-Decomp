#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82FA5060();
extern void fn_82FF8580();
extern int fn_82FF8630();
extern int fn_82FF8648();
extern void fn_82FF86A8();
extern int fn_82FF86F0();
extern int fn_82FF8988();
extern int fn_82FF8B88();
extern int fn_82FF8D30();
extern unsigned int fn_82FF8ED8();
extern int fn_82FF9478();
extern int fn_82FF9548();
extern int fn_82FF9638();
extern int fn_82FF9848();
extern int fn_82FF99C0();
extern int fn_82FFA358();
extern int fn_82FFB018();
extern int fn_82FFB358();
extern int fn_82FFBEF8();
extern int fn_82FFC080();
extern int fn_82FFE0F0();
extern void fn_8302B530();
extern void fn_8302B540();
extern int fn_8302B618();
extern int fn_83032738();
extern int fn_83032798();
extern void fn_83032810();
extern unsigned int lbl_8217BCF4[];
extern unsigned int lbl_831BC768[];

void fn_82FFC4C8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (288))) = (unsigned __int64)(r4);
    r27 = r3;
    *(unsigned __int64 *)((stack + (296))) = (unsigned __int64)(r5);
    r26 = r9;
    *(unsigned __int64 *)((stack + (304))) = (unsigned __int64)(r6);
    r15 = r10;
    *(unsigned __int64 *)((stack + (312))) = (unsigned __int64)(r7);
    *(unsigned __int64 *)((stack + (320))) = (unsigned __int64)(r8);
    fn_8302B530();
    r16 = (unsigned int)(*(const unsigned int *)((stack + (304))));
    r3 = r27 + (924);
    r4 = r16;
    r3 = (unsigned int)fn_8302B618(r3, r4);
    r30 = r3;
    if (((r3) == (0))) goto L_82FFC534;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (72))));
    r10 = (r11 & 0xFFFFFF80u);
    if (((r10) == (0))) goto L_82FFC534;
    fn_8302B540();
    r3 = 69;
    return;
L_82FFC534:
    r25 = 0;
    r31 = 1;
    r18 = r25;
    fn_8302B540();
    if (((r30) != (0))) goto L_82FFC628;
    r30 = r25;
    r28 = r25;
    r29 = r25;
    if (((r15) != (0))) goto L_82FFC568;
    r30 = 1;
    goto L_82FFC580;
L_82FFC568:
    r10 = (unsigned int)(*(const unsigned char *)((stack + (351))));
    if (((r10) == (0))) goto L_82FFC57C;
    r29 = 1;
    goto L_82FFC580;
L_82FFC57C:
    r28 = 1;
L_82FFC580:
    r11 = (unsigned int)&lbl_831BC768;
    r4 = 80;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_831BC768)));
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    if (((r3) == (0))) goto L_82FFC610;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    r10 = (unsigned int)&lbl_8217BCF4;
    r9 = r30 + (-1);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r16);
    r8 = (unsigned int)&lbl_8217BCF4;
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r25);
    *(unsigned int *)((r3)) = (unsigned int)(r8);
    r6 = r29 + r28;
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r11);
    r11 = r3;
    *(unsigned char *)(((char *)(r3) + (28))) = (unsigned char)(r25);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (40))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (52))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r25);
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (72))));
    r5 = (r5 & 0xFFFFFF7Fu) | ((((r7 << 7) | (r7 >> 25))) & 0x00000080u);
    r4 = (r5 & 0xFFu);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r6);
    r4 = ((r4) & 0xFFFFFF9Fu);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r29);
    *(unsigned char *)(((char *)(r3) + (72))) = (unsigned char)(r4);
    goto L_82FFC614;
L_82FFC610:
    r11 = r25;
L_82FFC614:
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82FFC644;
    r31 = 2;
    goto L_82FFC644;
L_82FFC628:
    r10 = (unsigned int)(*(const unsigned char *)((stack + (351))));
    *(unsigned int *)((r26)) = (unsigned int)(r30);
    if (((r10) == (0))) goto L_82FFC644;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (76))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (76))) = (unsigned int)(r11);
L_82FFC644:
    r29 = r27 + (4);
    r3 = r29;
    fn_82FF8580(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r10 = r11 + (-1);
    if (((r31) != (1))) goto L_82FFC6DC;
    if (((r15) != (0))) goto L_82FFC698;
    if (((r11) == (2))) goto L_82FFC6C0;
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_82FFC698;
    r3 = r29;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (316))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (312))));
    r3 = (unsigned int)fn_82FF8630(r3, r4, r5);
    goto L_82FFC6D8;
L_82FFC698:
    r4 = r16;
    r3 = r27 + (1052);
    r3 = (unsigned int)fn_82FFE0F0(r3, r4, r5);
    if (((r3) == (0))) goto L_82FFC6C0;
    r4 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = 0;
    r3 = r29;
    r3 = (unsigned int)fn_82FF8B88(r3, r4, r5);
    goto L_82FFC6D8;
L_82FFC6C0:
    r7 = 1;
    r6 = 0;
    r5 = 0;
    r4 = r16;
    r3 = r29;
    r3 = (unsigned int)fn_82FF8D30(r3, r4, r5);
L_82FFC6D8:
    r31 = r3;
L_82FFC6DC:
    r11 = ((unsigned int)stack) + (100);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    *(unsigned int *)((r11)) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r25);
    if (((r31) != (1))) goto L_82FFC708;
    r4 = ((unsigned int)stack) + (96);
    r3 = r27;
    r3 = (unsigned int)fn_82FF9478(r3, r4);
    r31 = r3;
L_82FFC708:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (140))));
    r17 = r25;
    if (((r11) != (0))) goto L_82FFC720;
    r3 = (unsigned int)fn_83032798();
    r17 = r3;
L_82FFC720:
    r11 = 0x46580000u;
    r10 = 0x44410000u;
    r9 = 0x44490000u;
    r8 = 0x454E0000u;
    r7 = 0x48490000u;
    r6 = 0x53540000u;
    r28 = r11 | 0x5052u;
    r19 = r10 | 0x5441u;
    r20 = r9 | 0x4458u;
    r21 = r8 | 0x5653u;
    r22 = r7 | 0x5243u;
    r24 = r6 | 0x4944u;
L_82FFC750:
    if (((r31) != (1))) goto L_82FFC948;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    r6 = ((unsigned int)stack) + (80);
    r5 = 8;
    r4 = ((unsigned int)stack) + (88);
    r3 = r29;
    r3 = (unsigned int)fn_82FF86F0(r3, r4, r5, r6);
    r31 = r3;
    if (((r3) != (1))) goto L_82FFC948;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) != (8))) goto L_82FFC92C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) > (r28))) goto L_82FFC8CC;
    if (((r11) == (r28))) goto L_82FFC8B8;
    if (((r11) == (r19))) goto L_82FFC820;
    if (((r11) == (r20))) goto L_82FFC7C4;
    if (((r11) != (r21))) goto L_82FFC7E0;
    r3 = r27;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = (unsigned int)fn_82FF9848(r3, r4, r5);
    r31 = r3;
    goto L_82FFC93C;
L_82FFC7C4:
    if (((r15) > (3))) goto L_82FFC93C;
    ctr = r15;
    if (((r15) == (0))) goto L_82FFC804;
    if (--ctr == 0) goto L_82FFC804;
    if (--ctr != 0) goto L_82FFC804;
L_82FFC7E0:
    r5 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = r29;
    r3 = (unsigned int)fn_82FF8988(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r11) == (r10))) goto L_82FFC93C;
    goto L_82FFC934;
L_82FFC804:
    r6 = r23;
    r4 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = r27;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = (unsigned int)fn_82FF99C0(r3, r4, r5, r6);
    r31 = r3;
    goto L_82FFC93C;
L_82FFC820:
    if (((r15) > (3))) goto L_82FFC93C;
    ctr = r15;
    if (((r15) == (0))) goto L_82FFC854;
    if (--ctr == 0) goto L_82FFC83C;
    if (--ctr == 0) goto L_82FFC7E0;
L_82FFC83C:
    r3 = r27;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r4 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (unsigned int)fn_82FFC080(r3, r4, r5);
    r31 = r3;
    goto L_82FFC93C;
L_82FFC854:
    r11 = (r23 & 0xFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r11) == (0))) goto L_82FFC87C;
    r3 = r29;
    r3 = (unsigned int)fn_82FF8ED8(r3, r4);
    r30 = r3;
    r3 = r29;
    fn_82FF86A8(r3);
    goto L_82FFC89C;
L_82FFC87C:
    r3 = r27;
    r5 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (unsigned int)fn_82FF9548(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r31 = r3;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r3) != (1))) goto L_82FFC93C;
L_82FFC89C:
    r6 = r23;
    r5 = (unsigned int)(*(const unsigned int *)((r26)));
    r4 = r30;
    r3 = r27;
    r3 = (unsigned int)fn_82FFBEF8(r3, r4, r5);
    r31 = r3;
    goto L_82FFC93C;
L_82FFC8B8:
    r3 = r27;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = (unsigned int)fn_82FF9638(r3, r4);
    r31 = r3;
    goto L_82FFC93C;
L_82FFC8CC:
    if (((r11) == (r22))) goto L_82FFC914;
    r11 = r11 - r24;
    if (((r11) == (0))) goto L_82FFC8FC;
    if (((r11) != (1027))) goto L_82FFC7E0;
    r3 = r27;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r5 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (unsigned int)fn_82FFB358(r3, r4, r5);
    r31 = r3;
    goto L_82FFC93C;
L_82FFC8FC:
    r3 = r27;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r5 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (unsigned int)fn_82FFA358(r3, r4);
    r31 = r3;
    goto L_82FFC93C;
L_82FFC914:
    r5 = r16;
    r4 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = r27;
    r3 = (unsigned int)fn_82FFB018(r3, r4, r5);
    r31 = r3;
    goto L_82FFC93C;
L_82FFC92C:
    if (((r11) == (0))) goto L_82FFC938;
L_82FFC934:
    r31 = 7;
L_82FFC938:
    r18 = 1;
L_82FFC93C:
    r11 = (r18 & 0xFFu);
    if (((r11) == (0))) goto L_82FFC750;
L_82FFC948:
    if (((r17) == (0))) goto L_82FFC98C;
    r3 = (unsigned int)fn_83032738();
    if (((r3) != (0))) goto L_82FFC968;
    r3 = r17;
    fn_83032810(r3);
    goto L_82FFC978;
L_82FFC968:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82FFC978:
    r11 = (unsigned int)(*(const unsigned int *)((r17)));
    r3 = r17;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82FFC98C:
    r3 = r29;
    r3 = (unsigned int)fn_82FF8648(r3);
    r3 = r31;
    return;
}
