#include "xdk/vectorintrinsics.h"

extern void fn_82532AD0();
extern int fn_82549960();
extern int fn_82555470();
extern int fn_82555FF8();
extern void fn_82556448();
extern int fn_82556520();
extern unsigned int fn_82573EE0();
extern int fn_82574F78();
extern int fn_825B09A8();
extern int fn_825B1238();
extern int fn_825B5318();
extern int fn_825B59D0();
extern void fn_8265C9E0();
extern void fn_827D5738();
extern int fn_82837AC8();
extern int fn_82837AE0();
extern void fn_828505C0();
extern int memset();
extern unsigned int lbl_821C8494[];
extern unsigned int lbl_821C84A4[];
extern unsigned int lbl_821C84CC[];
extern unsigned int lbl_83265A24[];
extern unsigned int lbl_832960A0[];
extern unsigned int lbl_8329EAD0[];

double fn_8254A0B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    unsigned int ctr = 0;

    r20 = 0;
    *(unsigned int *)(((char *)(r3) + (456))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r3) + (460))) = (unsigned int)(r20);
    r11 = (r7 & 0xFFu);
    *(unsigned int *)(((char *)(r3) + (464))) = (unsigned int)(r20);
    r21 = r9;
    r30 = r3;
    r22 = r4;
    r29 = r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (20))));
    r19 = r8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    r10 = r10 + (448);
    r9 = r11 + (448);
    *(unsigned int *)(((char *)(r6) + (44))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r6) + (20))) = (unsigned int)(r9);
    if (((r11) == (0))) goto L_8254A11C;
    *(unsigned int *)(((char *)(r3) + (456))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    *(unsigned int *)(((char *)(r3) + (460))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    *(unsigned int *)(((char *)(r3) + (464))) = (unsigned int)(r11);
L_8254A11C:
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r10 = (unsigned int)&lbl_83265A24;
    *(unsigned int *)(((char *)(r30) + (448))) = (unsigned int)(r22);
    r4 = r22;
    r23 = r30 + (440);
    *(unsigned int *)(((char *)(r30) + (440))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83265A24)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    fn_827D5738(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (448))));
    r6 = r3;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r5 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r9 = r31 + (48);
    r11 = r11 + (48);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r4 = r31 + (4);
    r8 = r31 + (28);
    r7 = r31 + (24);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
    *(unsigned int *)(((char *)(r29) + (20))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r29) + (44))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)((r31)) = (unsigned int)(r3);
    r3 = (unsigned int)fn_825B1238(r3, r4, r5);
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_825B09A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r28);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    fn_828505C0(r3, r4);
    *(unsigned int *)(((char *)(r30) + (452))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (448))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_82837AE0(r3);
    if (((r3) == (0))) goto L_8254A1DC;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_82837AC8(r3, r4, r5);
    r26 = r3;
    goto L_8254A1E0;
L_8254A1DC:
    r26 = r20;
L_8254A1E0:
    r24 = r30 + (128);
    if (((r26) == (0))) goto L_8254A254;
    r28 = (r26 << 6);
    r27 = r24 + (-4);
    r11 = r28 + (-1);
    r31 = 4;
    r25 = (r11 & 0xFu);
L_8254A200:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r3 = r26;
    r11 = r5 - r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r8 = r4 + (148);
    r11 = r11 + r28;
    r10 = r10 + (148);
    *(unsigned int *)(((char *)(r29) + (20))) = (unsigned int)(r8);
    r11 = r11 + (15);
    r9 = r28 + r9;
    *(unsigned int *)(((char *)(r29) + (44))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r9);
    fn_82532AD0(r3, r4, r5, r6);
    r31 = r31 + (-1);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r3);
    r27 = (unsigned int)(((char *)(r27) + (4)));
    if (((r31) != (0))) goto L_8254A200;
    goto L_8254A264;
L_8254A254:
    *(unsigned int *)((r24)) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r24) + (12))) = (unsigned int)(r20);
L_8254A264:
    r31 = r30 + (152);
    *(unsigned int *)(((char *)(r24) + (16))) = (unsigned int)(r20);
    r5 = 56;
    *(unsigned int *)(((char *)(r24) + (20))) = (unsigned int)(r20);
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = 12;
    r3 = (unsigned int)fn_82573EE0(r3, r4);
    r5 = r3;
    if (((r5) == (0))) goto L_8254A2BC;
    r8 = r21;
    r7 = r19;
    r6 = r29;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82555470(r3, r4, r5);
L_8254A2BC:
    r11 = (unsigned int)&lbl_8329EAD0;
    r6 = 0;
    r28 = (unsigned int)&lbl_8329EAD0;
    r5 = 0;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_82555FF8(r3, r4, r5);
    r4 = r28;
    r3 = r31;
    fn_82556448(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_82556520(r3, r4, r5);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (448))));
    r11 = 0xB00B0000u;
    r31 = r30 + (296);
    r11 = r11 | 0xB00Bu;
    r5 = r31 + (16);
    r7 = r11;
    r10 = r11;
    r9 = r11;
    r8 = r11;
    r11 = r21;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    *(unsigned int *)(((char *)(r30) + (296))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r30) + (300))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r30) + (308))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r30) + (316))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r30) + (304))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r30) + (312))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r30) + (320))) = (unsigned int)(r4);
    if (((r4) == (0))) goto L_8254A394;
    if (((r21) != (0))) goto L_8254A370;
    r11 = (unsigned int)&lbl_832960A0;
    r11 = (unsigned int)&lbl_832960A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (236))));
    if (((r11) == (0))) goto L_8254A364;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_8254A368;
L_8254A364:
    r11 = r20;
L_8254A368:
    if (((r11) == (0))) goto L_8254A394;
L_8254A370:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2364))));
    if (((r3) == (0))) goto L_8254A394;
    r9 = r31;
    f1 = (double)(*(const float *)(((char *)(r11) + (2088))));
    r8 = r23;
    r6 = r24;
    r3 = (unsigned int)fn_82574F78(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
L_8254A394:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r31 = r30 + (324);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_8254A3D4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r11);
L_8254A3D4:
    r10 = 20;
    r11 = r31 + (-4);
    r9 = -1;
    ctr = r10;
L_8254A3E4:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_8254A3E4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r31 = r30 + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_8254A430;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    goto L_8254A434;
L_8254A430:
    *(unsigned int *)((r31)) = (unsigned int)(r20);
L_8254A434:
    r28 = 1;
    r11 = r31 + (68);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    if (((r11) == (0))) goto L_8254A490;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8254A484;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    r8 = 0;
    r7 = r21;
    r6 = r29;
    r5 = r19;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_8254A488;
L_8254A484:
    r3 = r20;
L_8254A488:
    *(unsigned int *)(((char *)(r30) + (508))) = (unsigned int)(r3);
    goto L_8254A494;
L_8254A490:
    *(unsigned int *)(((char *)(r30) + (508))) = (unsigned int)(r20);
L_8254A494:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (452))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) == (0))) goto L_8254A4AC;
L_8254A4A4:
    r11 = r28;
    goto L_8254A4C4;
L_8254A4AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (312))));
    if (((r11) != (0))) goto L_8254A4A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (156))));
    r10 = r11 + (-1);
L_8254A4C4:
    *(unsigned short *)(((char *)(r30) + (16))) = (unsigned short)(r11);
    r3 = 12;
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_8254A524;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r30);
    r11 = (unsigned int)&lbl_821C8494;
    r11 = (unsigned int)&lbl_821C8494;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (508))));
    if (((r28) == (0))) goto L_8254A51C;
    r3 = 12;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8254A510;
    r4 = r28;
    r3 = (unsigned int)fn_825B59D0(r3, r4, r5);
    goto L_8254A514;
L_8254A510:
    r3 = r20;
L_8254A514:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    goto L_8254A528;
L_8254A51C:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r20);
    goto L_8254A528;
L_8254A524:
    r31 = r20;
L_8254A528:
    *(unsigned int *)(((char *)(r30) + (428))) = (unsigned int)(r31);
    r3 = 8;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8254A558;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (448))));
    r9 = (unsigned int)&lbl_821C84A4;
    r11 = r3;
    r9 = (unsigned int)&lbl_821C84A4;
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    goto L_8254A55C;
L_8254A558:
    r11 = r20;
L_8254A55C:
    *(unsigned int *)(((char *)(r30) + (432))) = (unsigned int)(r11);
    r3 = 24;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8254A580;
    r5 = r29;
    r4 = r30;
    r3 = (unsigned int)fn_825B5318(r3, r4, r5);
    goto L_8254A584;
L_8254A580:
    r3 = r20;
L_8254A584:
    *(unsigned int *)(((char *)(r30) + (424))) = (unsigned int)(r3);
    r3 = 8;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8254A5B0;
    r10 = (unsigned int)&lbl_821C84CC;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    r11 = r3;
    r10 = (unsigned int)&lbl_821C84CC;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    goto L_8254A5B4;
L_8254A5B0:
    r11 = r20;
L_8254A5B4:
    *(unsigned int *)(((char *)(r30) + (436))) = (unsigned int)(r11);
    r3 = r30;
    return f1;
}
