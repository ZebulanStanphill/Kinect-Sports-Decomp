#include "xdk/vectorintrinsics.h"

extern void fn_82C44B80();
extern void fn_82C44BE0();
extern void fn_82C47A68();
extern int fn_82C47AC8();
extern int fn_82C48040();
extern int fn_82C487A0();
extern void fn_82C5E168();
extern void fn_82C5E340();
extern void fn_82C74C30();
extern int fn_82C74D98();
extern void fn_82C751C0();
extern void fn_82C8F060();
extern void fn_82CA0B70();
extern void fn_82CA0C90();
extern int fn_82CA1080();
extern int fn_82CA2458();
extern int fn_82CA2488();
extern int fn_82CA2900();
extern void fn_82CA3A50();
extern int fn_82CA4C20();
extern int fn_82CA6768();
extern void fn_82CA8498();
extern int fn_82CA9338();
extern int fn_82CAAA10();
extern unsigned int lbl_83175D40[];

void fn_82C4C448(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[1664];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r27 = r3;
    r19 = r4;
    r20 = r5;
    r26 = r6;
    r30 = r7;
    r16 = r8;
    if (((r3) != (0))) goto L_82C4C480;
    r3 = -3;
    return;
L_82C4C480:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3724))));
    if (((r11) != (0))) goto L_82C4C49C;
    r3 = 5;
    return;
L_82C4C49C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3744))));
    r17 = 0;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r17);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3980))));
    if (((r10) == (0))) goto L_82C4C528;
    r11 = 0x32590000u;
    r10 = r11 | 0x5559u;
    if (((r19) == (r10))) goto L_82C4C500;
    r11 = 0x59560000u;
    r10 = r11 | 0x5955u;
    if (((r19) == (r10))) goto L_82C4C500;
    r11 = 0x55590000u;
    r10 = r11 | 0x5659u;
    if (((r19) == (r10))) goto L_82C4C500;
    if (((r19) == (0))) goto L_82C4C508;
    if (((r19) == (3))) goto L_82C4C500;
L_82C4C4F4:
    r3 = -5;
    return;
L_82C4C500:
    if (((r19) != (0))) goto L_82C4C514;
L_82C4C508:
    r11 = (r20 & 0xFFFFu);
    if (((r11) == (8))) goto L_82C4C4F4;
L_82C4C514:
    if (((r19) != (3))) goto L_82C4C528;
    r11 = (r20 & 0xFFFFu);
    if (((r11) == (4))) goto L_82C4C4F4;
L_82C4C528:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22132))));
    r18 = 1;
    if (((r11) != (1))) goto L_82C4C544;
    r3 = r31;
    fn_82C47A68(r3);
    goto L_82C4CE8C;
L_82C4C544:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3464))));
    if (((r11) != (1))) goto L_82C4C56C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22092))));
    *(unsigned int *)(((char *)(r31) + (3464))) = (unsigned int)(r17);
    *(unsigned short *)(((char *)(r31) + (3740))) = (unsigned short)(r18);
    if (((r11) != (1))) goto L_82C4CE8C;
    *(unsigned int *)(((char *)(r31) + (22092))) = (unsigned int)(r17);
    goto L_82C4CA74;
L_82C4C56C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (3740))));
    if (((r11) != (0))) goto L_82C4C584;
    r3 = 2;
    return;
L_82C4C584:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15364))));
    if (((r16) != (0))) goto L_82C4C7D8;
    r18 = 1;
    if (((r11) != (0))) goto L_82C4C5A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15432))));
    if (((r11) == (0))) goto L_82C4C5B0;
L_82C4C5A8:
    *(unsigned int *)(((char *)(r31) + (15628))) = (unsigned int)(r18);
    goto L_82C4C5B4;
L_82C4C5B0:
    *(unsigned int *)(((char *)(r31) + (15628))) = (unsigned int)(r17);
L_82C4C5B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14856))));
    if (((r11) == (0))) goto L_82C4C648;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (288))));
    if (((r11) == (0))) goto L_82C4C5D4;
    if (((r11) != (4))) goto L_82C4C61C;
L_82C4C5D4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14836))));
    if (((r10) != (0))) goto L_82C4C5EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14860))));
    *(unsigned int *)(((char *)(r31) + (14864))) = (unsigned int)(r11);
    goto L_82C4C61C;
L_82C4C5EC:
    if (((r11) == (2))) goto L_82C4C61C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14864))));
    if (((r11) != (0))) goto L_82C4C614;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14860))));
    if (((r11) != (1))) goto L_82C4C614;
    r3 = r31;
    fn_82C5E340(r3);
L_82C4C614:
    r3 = r31;
    fn_82CA0B70(r3);
L_82C4C61C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14860))));
    if (((r11) == (0))) goto L_82C4C648;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15628))));
    if (((r11) != (0))) goto L_82C4C640;
    r3 = r31;
    fn_82C74C30(r3);
    *(unsigned int *)(((char *)(r31) + (15628))) = (unsigned int)(r18);
L_82C4C640:
    r3 = r31;
    fn_82CA0C90(r3);
L_82C4C648:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15536))));
    if (((r11) != (7))) goto L_82C4C678;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21916))));
    if (((r11) != (0))) goto L_82C4C66C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21920))));
    if (((r11) == (0))) goto L_82C4C678;
L_82C4C66C:
    r3 = r31;
    r3 = (unsigned int)fn_82CA1080(r3);
    *(unsigned int *)(((char *)(r31) + (15628))) = (unsigned int)(r18);
L_82C4C678:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14884))));
    if (((r11) == (0))) goto L_82C4C768;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14888))));
    if (((r11) == (0))) goto L_82C4C768;
    r4 = 0;
    r3 = r31;
    fn_82CA8498(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_82CAAA10(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15628))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r3 = r31;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14888))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r11 = (r29 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (14888))) = (unsigned int)(r17);
    r11 = (unsigned int)((int)r11 * (84));
    *(unsigned int *)(((char *)(r31) + (14892))) = (unsigned int)(r29);
    r11 = r11 + r31;
    if (((r11) == (0))) goto L_82C4C720;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3808))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3804))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3800))));
    r9 = r9 + r10;
    r8 = r8 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (14968))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3840))));
    r7 = r6 + r7;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3836))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3832))));
    r6 = r5 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (14964))));
    r5 = r4 + r10;
    r4 = r11 + r30;
    r3 = (unsigned int)fn_82CA9338(r3, r4, r5);
    r3 = r31;
    fn_82C5E168(r3);
    goto L_82C4C75C;
L_82C4C720:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3840))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3836))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3832))));
    r9 = r9 + r10;
    r8 = r8 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (14968))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3784))));
    r7 = r6 + r7;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3780))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3776))));
    r6 = r5 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (14964))));
    r5 = r4 + r10;
    r4 = r11 + r30;
    r3 = (unsigned int)fn_82CA9338(r3, r4, r5);
L_82C4C75C:
    *(unsigned int *)(((char *)(r31) + (14892))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (14888))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (15628))) = (unsigned int)(r18);
L_82C4C768:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14836))));
    if (((int)(r11) <= (int)(0))) goto L_82C4C7C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (288))));
    if (((r11) == (2))) goto L_82C4C788;
    if (((r11) != (4))) goto L_82C4C7A8;
L_82C4C788:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3492))));
    if (((r11) == (0))) goto L_82C4C7C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    if (((r11) == (2))) goto L_82C4C7C0;
    if (((r11) == (4))) goto L_82C4C7C0;
L_82C4C7A8:
    *(unsigned int *)(((char *)(r31) + (3432))) = (unsigned int)(r18);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (15564))) = (unsigned int)(r18);
    r11 = r18;
    r3 = (unsigned int)fn_82C47AC8(r3, r4, r5);
    goto L_82C4D2D0;
L_82C4C7C0:
    r11 = r17;
    *(unsigned int *)(((char *)(r31) + (3432))) = (unsigned int)(r17);
L_82C4C7C8:
    *(unsigned int *)(((char *)(r31) + (15564))) = (unsigned int)(r18);
    r3 = r31;
    r3 = (unsigned int)fn_82C47AC8(r3, r4, r5);
    goto L_82C4D2D0;
L_82C4C7D8:
    r10 = 2;
    *(unsigned int *)(((char *)(r31) + (15616))) = (unsigned int)(r10);
    if (((r11) != (0))) goto L_82C4C7F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15432))));
    if (((r11) == (0))) goto L_82C4C98C;
L_82C4C7F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15372))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15376))));
    r9 = (unsigned int)((int)r11 >> 1);
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r17);
    r8 = (unsigned int)((int)r11 >> 4);
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r17);
    r3 = (unsigned int)((int)r10 >> 4);
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r9);
    r7 = (r11 << 4);
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r11);
    r6 = (r11 << 2);
    *(unsigned int *)(((char *)(r31) + (140))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (204))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (232))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r8);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3392))));
    r3 = (unsigned int)fn_82CA6768(r3, r4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3392))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r18 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r9 = (r5 << 4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (212))));
    r7 = (r4 << 3);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (216))));
    r8 = (r10 / r8);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    *(unsigned int *)(((char *)(r31) + (3868))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (3904))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (3872))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r7);
    if (((r29) != (r5))) goto L_82C4C8AC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r18;
    if (((r9) == (r11))) goto L_82C4C8B0;
L_82C4C8AC:
    r11 = r17;
L_82C4C8B0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15372))));
    r7 = (r10 << 4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15376))));
    r6 = r9 + (15);
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r11);
    r5 = r8 + (15);
    r11 = (unsigned int)((int)r6 >> 4);
    r10 = (unsigned int)((int)r5 >> 4);
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r11);
    r4 = (unsigned int)((int)r10 * (int)r11);
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r4);
    if (((r9) != (r7))) goto L_82C4C8FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r10 = (r11 << 4);
    r11 = r18;
    if (((r8) == (r10))) goto L_82C4C900;
L_82C4C8FC:
    r11 = r17;
L_82C4C900:
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (15552))) = (unsigned int)(r19);
    *(unsigned short *)(((char *)(r31) + (15556))) = (unsigned short)(r20);
    *(unsigned int *)(((char *)(r31) + (15568))) = (unsigned int)(r30);
    if (((r30) == (0))) goto L_82C4C924;
    if (((r30) == (2))) goto L_82C4C924;
    *(unsigned int *)(((char *)(r31) + (15568))) = (unsigned int)(r17);
L_82C4C924:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15568))));
    if (((r11) == (1))) goto L_82C4C94C;
    if (((r11) == (3))) goto L_82C4C94C;
    r11 = r26;
    if (((r26) != (0))) goto L_82C4C95C;
    r11 = r9;
    goto L_82C4C95C;
L_82C4C94C:
    r11 = r26;
    if (((r26) != (0))) goto L_82C4C95C;
    r11 = r8;
L_82C4C95C:
    *(unsigned int *)(((char *)(r31) + (15560))) = (unsigned int)(r11);
    r3 = r31;
    r3 = (unsigned int)fn_82CA4C20(r3, r4, r5);
    if (((r3) != (0))) goto L_82C4D2E4;
    *(unsigned int *)(((char *)(r31) + (15548))) = (unsigned int)(r18);
    r4 = r16;
    r3 = r31;
    fn_82CA3A50(r3);
    if (((r3) != (0))) goto L_82C4D2E4;
    goto L_82C4D2D0;
L_82C4C98C:
    *(unsigned int *)(((char *)(r31) + (15552))) = (unsigned int)(r19);
    *(unsigned short *)(((char *)(r31) + (15556))) = (unsigned short)(r20);
    r11 = r26;
    *(unsigned int *)(((char *)(r31) + (15568))) = (unsigned int)(r30);
    if (((r26) != (0))) goto L_82C4C9A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
L_82C4C9A8:
    *(unsigned int *)(((char *)(r31) + (15560))) = (unsigned int)(r11);
    if (((r30) == (0))) goto L_82C4C9C0;
    if (((r30) == (2))) goto L_82C4C9C0;
    *(unsigned int *)(((char *)(r31) + (15568))) = (unsigned int)(r17);
L_82C4C9C0:
    r3 = r31;
    r3 = (unsigned int)fn_82CA4C20(r3, r4, r5);
    if (((r3) != (0))) goto L_82C4D2E4;
    *(unsigned int *)(((char *)(r31) + (15548))) = (unsigned int)(r18);
    r3 = r31;
    r3 = (unsigned int)fn_82C487A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3700))));
    if (((r11) != (-1))) goto L_82C4CA08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (288))));
    if (((r11) != (0))) goto L_82C4CA24;
    r3 = r31;
    fn_82C751C0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15612))));
    *(unsigned int *)(((char *)(r31) + (3700))) = (unsigned int)(r11);
    goto L_82C4CA24;
L_82C4CA08:
    if (((int)(r11) < (int)(0))) goto L_82C4CA1C;
    if (((int)(r11) > (int)(4))) goto L_82C4CA1C;
    *(unsigned int *)(((char *)(r31) + (15612))) = (unsigned int)(r11);
L_82C4CA1C:
    r3 = r31;
    fn_82C751C0(r3);
L_82C4CA24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15572))));
    if (((r11) == (0))) goto L_82C4CA74;
    r3 = r31;
    fn_82C44B80(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3980))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r4 = 0;
    r3 = r31;
    if (((r11) == (0))) goto L_82C4CA60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15924))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82C4CA68;
L_82C4CA60:
    r6 = 0;
    r3 = (unsigned int)fn_82C74D98(r3, r4, r5);
L_82C4CA68:
    *(unsigned int *)(((char *)(r31) + (15628))) = (unsigned int)(r18);
    r3 = r31;
    fn_82C44BE0(r3);
L_82C4CA74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14856))));
    if (((r11) == (0))) goto L_82C4CB08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (288))));
    if (((r11) == (0))) goto L_82C4CA94;
    if (((r11) != (4))) goto L_82C4CADC;
L_82C4CA94:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14836))));
    if (((r10) != (0))) goto L_82C4CAAC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14860))));
    *(unsigned int *)(((char *)(r31) + (14864))) = (unsigned int)(r11);
    goto L_82C4CADC;
L_82C4CAAC:
    if (((r11) == (2))) goto L_82C4CADC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14864))));
    if (((r11) != (0))) goto L_82C4CAD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14860))));
    if (((r11) != (1))) goto L_82C4CAD4;
    r3 = r31;
    fn_82C5E340(r3);
L_82C4CAD4:
    r3 = r31;
    fn_82CA0B70(r3);
L_82C4CADC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14860))));
    if (((r11) == (0))) goto L_82C4CB08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15628))));
    if (((r11) != (0))) goto L_82C4CB00;
    r3 = r31;
    fn_82C74C30(r3);
    *(unsigned int *)(((char *)(r31) + (15628))) = (unsigned int)(r18);
L_82C4CB00:
    r3 = r31;
    fn_82C8F060(r3);
L_82C4CB08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15536))));
    if (((r11) != (7))) goto L_82C4CB38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21916))));
    if (((r11) != (0))) goto L_82C4CB2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21920))));
    if (((r11) == (0))) goto L_82C4CB38;
L_82C4CB2C:
    r3 = r31;
    r3 = (unsigned int)fn_82CA1080(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (15628))) = (unsigned int)(r18);
L_82C4CB38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14888))));
    if (((r11) == (0))) goto L_82C4CE30;
    r4 = 0;
    r3 = r31;
    fn_82CA8498(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_82CAAA10(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15628))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14888))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15964))));
    *(unsigned int *)(((char *)(r31) + (14888))) = (unsigned int)(r17);
    *(unsigned int *)(((char *)(r31) + (14892))) = (unsigned int)(r29);
    if (((r11) == (0))) goto L_82C4CCD0;
    if (((r11) == (0))) goto L_82C4CC70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20416))));
    if (((r11) != (0))) goto L_82C4CC70;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3760))));
    r8 = 8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (592))));
    r11 = (unsigned int)((int)r9 * (68));
    r11 = r11 + r10;
    r7 = r9 + (1);
    r9 = r11 + (48);
    *(unsigned int *)(((char *)(r10) + (592))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r8);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3760))));
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r10 = (unsigned int)((int)r5 * (84));
    r4 = r10 + r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (14964))));
    *(unsigned int *)(((char *)(r11) + (72))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r10 = (unsigned int)((int)r10 * (84));
    r9 = r10 + r31;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (14968))));
    *(unsigned int *)(((char *)(r11) + (76))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    *(unsigned int *)(((char *)(r11) + (80))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    *(unsigned int *)(((char *)(r11) + (84))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14888))));
    *(unsigned int *)(((char *)(r11) + (88))) = (unsigned int)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    *(unsigned int *)(((char *)(r11) + (92))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r10 = (unsigned int)((int)r3 * (84));
    r10 = r10 + r31;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (14948))));
    *(unsigned int *)(((char *)(r11) + (96))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r8 = r10 + (178);
    r7 = (unsigned int)((int)r8 * (84));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r31))));
    *(unsigned int *)(((char *)(r11) + (100))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r10 = (unsigned int)((int)r5 * (84));
    r4 = r10 + r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (14936))));
    *(unsigned int *)(((char *)(r11) + (112))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    *(unsigned int *)(((char *)(r11) + (104))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    *(unsigned int *)(((char *)(r11) + (108))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    *(unsigned int *)(((char *)(r11) + (60))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    *(unsigned int *)(((char *)(r11) + (68))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r5);
    goto L_82C4CE24;
L_82C4CC70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r11 = (unsigned int)((int)r11 * (84));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3808))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3804))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3800))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3840))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3836))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3832))));
    r11 = r11 + r31;
    r9 = r9 + r10;
    r8 = r8 + r10;
    r7 = r7 + r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (14968))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (14964))));
    r6 = r6 + r10;
    r5 = r5 + r10;
    r4 = r11 + r4;
    r3 = (unsigned int)fn_82CA9338(r3, r4, r5);
    r3 = r31;
    fn_82C5E168(r3);
    goto L_82C4CE24;
L_82C4CCD0:
    if (((r11) == (0))) goto L_82C4CDD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20416))));
    if (((r11) != (0))) goto L_82C4CDD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3760))));
    r8 = 8;
    *(unsigned int *)(((char *)(r11) + (592))) = (unsigned int)(r17);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3760))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (592))));
    r7 = r9 + (1);
    *(unsigned int *)(((char *)(r10) + (592))) = (unsigned int)(r7);
    r11 = (unsigned int)((int)r9 * (68));
    r11 = r11 + r10;
    r9 = r11 + (48);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r8);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3744))));
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r10 = (unsigned int)((int)r5 * (84));
    r4 = r10 + r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (14964))));
    *(unsigned int *)(((char *)(r11) + (72))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r10 = (unsigned int)((int)r10 * (84));
    r9 = r10 + r31;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (14968))));
    *(unsigned int *)(((char *)(r11) + (76))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    *(unsigned int *)(((char *)(r11) + (80))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    *(unsigned int *)(((char *)(r11) + (84))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14888))));
    *(unsigned int *)(((char *)(r11) + (88))) = (unsigned int)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    *(unsigned int *)(((char *)(r11) + (92))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r10 = (unsigned int)((int)r3 * (84));
    r10 = r10 + r31;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (14948))));
    *(unsigned int *)(((char *)(r11) + (96))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r8 = r10 + (178);
    r7 = (unsigned int)((int)r8 * (84));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r31))));
    *(unsigned int *)(((char *)(r11) + (100))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r10 = (unsigned int)((int)r5 * (84));
    r4 = r10 + r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (14936))));
    *(unsigned int *)(((char *)(r11) + (112))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    *(unsigned int *)(((char *)(r11) + (104))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    *(unsigned int *)(((char *)(r11) + (108))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    *(unsigned int *)(((char *)(r11) + (60))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    *(unsigned int *)(((char *)(r11) + (68))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r5);
    goto L_82C4CE24;
L_82C4CDD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14892))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r11 = (unsigned int)((int)r11 * (84));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3840))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3836))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3832))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3784))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3780))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3776))));
    r11 = r11 + r31;
    r9 = r9 + r10;
    r8 = r8 + r10;
    r7 = r7 + r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (14968))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (14964))));
    r6 = r6 + r10;
    r5 = r5 + r10;
    r4 = r11 + r4;
    r3 = (unsigned int)fn_82CA9338(r3, r4, r5);
L_82C4CE24:
    *(unsigned int *)(((char *)(r31) + (14892))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (14888))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (15628))) = (unsigned int)(r18);
L_82C4CE30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14836))));
    *(unsigned int *)(((char *)(r31) + (22136))) = (unsigned int)(r17);
    if (((int)(r11) <= (int)(0))) goto L_82C4CE84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (288))));
    if (((r11) == (2))) goto L_82C4CE54;
    if (((r11) != (4))) goto L_82C4CE74;
L_82C4CE54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3492))));
    if (((r11) == (0))) goto L_82C4CE7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    if (((r11) == (2))) goto L_82C4CE7C;
    if (((r11) == (4))) goto L_82C4CE7C;
L_82C4CE74:
    r11 = r18;
    goto L_82C4CE80;
L_82C4CE7C:
    r11 = r17;
L_82C4CE80:
    *(unsigned int *)(((char *)(r31) + (3432))) = (unsigned int)(r11);
L_82C4CE84:
    r3 = r31;
    r3 = (unsigned int)fn_82C47AC8(r3, r4, r5);
L_82C4CE8C:
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (132);
    r3 = r27;
    r3 = (unsigned int)fn_82C48040(r3, r4, r5);
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15536))));
    if (((r24) == (7))) goto L_82C4CEB0;
    if (((r24) != (6))) goto L_82C4D2B8;
L_82C4CEB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) != (0))) goto L_82C4D2B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3772))));
    r5 = 64;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21888))));
    *(unsigned int *)((stack + (128))) = (unsigned int)(r17);
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r23 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (1))) goto L_82C4CF04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (14836))));
    if (((int)(r11) <= (int)(0))) goto L_82C4CF04;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (3632))));
    if (((int)(r11) <= (int)(0))) goto L_82C4CF04;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22084))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22088))));
    goto L_82C4CF0C;
L_82C4CF04:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
L_82C4CF0C:
    r8 = r26;
    if (((r26) != (0))) goto L_82C4CF1C;
    r8 = r10;
L_82C4CF1C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15364))));
    *(unsigned int *)(((char *)(r31) + (15560))) = (unsigned int)(r8);
    if (((r9) != (0))) goto L_82C4CF50;
    r11 = r10 + (15);
    r7 = r25 + (15);
    r6 = (unsigned int)((int)r11 >> 4);
    r3 = (unsigned int)((int)r7 >> 4);
    r30 = (r4 << 4);
    r29 = (r11 << 4);
    goto L_82C4CF58;
L_82C4CF50:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (132))));
L_82C4CF58:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3980))));
    if (((r4) == (0))) goto L_82C4CF88;
    r11 = (unsigned int)((int)r10 >> 2);
    r28 = r10 + (64);
    r6 = r17;
    r11 = r11 + (32);
    r7 = r17;
    r27 = r11;
    r26 = r11;
    goto L_82C4CF9C;
L_82C4CF88:
    r28 = r17;
    r27 = r17;
    r26 = r17;
    r6 = 32;
    r7 = 32;
L_82C4CF9C:
    if (((r9) != (0))) goto L_82C4CFB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15432))));
    if (((r11) == (0))) goto L_82C4CFBC;
L_82C4CFB0:
    r6 = r17;
    r7 = r17;
    r5 = r17;
L_82C4CFBC:
    if (((r19) != (3))) goto L_82C4D034;
    r11 = (r20 & 0xFFFFu);
    r9 = 31;
    if (((r11) != (16))) goto L_82C4CFEC;
    r3 = 0x00000000u;
    *(unsigned int *)((stack + (240))) = (unsigned int)(r9);
    r15 = 2016;
    r3 = r3 | 0xF800u;
    *(unsigned int *)((stack + (236))) = (unsigned int)(r15);
    *(unsigned int *)((stack + (232))) = (unsigned int)(r3);
L_82C4CFEC:
    if (((r11) != (15))) goto L_82C4D00C;
    *(unsigned int *)((stack + (240))) = (unsigned int)(r9);
    r11 = 31744;
    r9 = 992;
    *(unsigned int *)((stack + (232))) = (unsigned int)(r11);
    r20 = 16;
    *(unsigned int *)((stack + (236))) = (unsigned int)(r9);
L_82C4D00C:
    r11 = (r20 & 0xFFFFu);
    if (((r11) != (32))) goto L_82C4D034;
    r11 = 0x00000000u;
    r9 = 0x00FF0000u;
    r3 = r11 | 0xFF00u;
    r11 = 255;
    *(unsigned int *)((stack + (232))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (236))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (240))) = (unsigned int)(r11);
L_82C4D034:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22040))));
    r9 = 40;
    *(unsigned int *)((stack + (196))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r9);
    r11 = r25;
    if (((r11) != (0))) goto L_82C4D054;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22120))));
L_82C4D054:
    r3 = (r20 & 0xFFFFu);
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15568))));
    *(unsigned short *)((stack + (206))) = (unsigned short)(r20);
    r8 = (unsigned int)((int)r3 * (int)r8);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r19);
    *(unsigned short *)((stack + (204))) = (unsigned short)(r18);
    *(unsigned int *)((stack + (216))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (220))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (200))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (224))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (228))) = (unsigned int)(r17);
    r3 = (unsigned int)((int)r8 * (int)r25);
    r8 = (r3 >> 3);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r8);
    if (((r15) != (2))) goto L_82C4D09C;
    r11 = (unsigned int)(-(int)r11);
    *(unsigned int *)((stack + (200))) = (unsigned int)(r11);
L_82C4D09C:
    *(unsigned int *)((stack + (144))) = (unsigned int)(r9);
    r8 = 12;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21656))));
    r11 = r30 + r5;
    r9 = r29 + r5;
    *(unsigned short *)((stack + (156))) = (unsigned short)(r18);
    *(unsigned short *)((stack + (158))) = (unsigned short)(r8);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r9);
    if (((r3) != (0))) goto L_82C4D17C;
    if (((r4) == (0))) goto L_82C4D0E0;
    r8 = 0x31310000u;
    r5 = r8 | 0x3450u;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r5);
    goto L_82C4D0EC;
L_82C4D0E0:
    r8 = (unsigned int)&lbl_83175D40;
    r8 = (unsigned int)(*(const unsigned int *)((&lbl_83175D40)));
    *(unsigned int *)((stack + (160))) = (unsigned int)(r8);
L_82C4D0EC:
    r11 = (unsigned int)((int)r9 * (int)r11);
    r9 = (r11 << 1);
    r11 = r11 + r9;
    r9 = (unsigned int)((int)r11 >> 1);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r8);
    if (((r24) != (7))) goto L_82C4D130;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (3632))));
    if (((int)(r24) <= (int)(7))) goto L_82C4D120;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21680))));
    goto L_82C4D124;
L_82C4D120:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21676))));
L_82C4D124:
    r11 = 2;
    if (((r11) == (0))) goto L_82C4D134;
L_82C4D130:
    r11 = r17;
L_82C4D134:
    *(unsigned int *)((stack + (116))) = (unsigned int)(r26);
    r9 = 0;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    r8 = 0;
    r5 = ((unsigned int)stack) + (192);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
    r4 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r3 = (unsigned int)fn_82CA2900(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    *(unsigned int *)(((char *)(r31) + (21656))) = (unsigned int)(r3);
    if (((r11) == (0))) goto L_82C4D218;
    r3 = r11;
    return;
L_82C4D17C:
    if (((r4) == (0))) goto L_82C4D190;
    r8 = 0x31310000u;
    r5 = r8 | 0x3450u;
    goto L_82C4D198;
L_82C4D190:
    r8 = 0x30320000u;
    r5 = r8 | 0x3449u;
L_82C4D198:
    r11 = (unsigned int)((int)r9 * (int)r11);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r5);
    r9 = (r11 << 1);
    r11 = r11 + r9;
    r9 = (unsigned int)((int)r11 >> 1);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r8);
    if (((r24) != (7))) goto L_82C4D1E0;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (3632))));
    if (((int)(r24) <= (int)(7))) goto L_82C4D1D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21680))));
    goto L_82C4D1D4;
L_82C4D1D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21676))));
L_82C4D1D4:
    r11 = 2;
    if (((r11) == (0))) goto L_82C4D1E4;
L_82C4D1E0:
    r11 = r17;
L_82C4D1E4:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r9 = 0;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r26);
    r8 = 0;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    r5 = ((unsigned int)stack) + (192);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
    r3 = (unsigned int)fn_82CA2488(r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, r15);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82C4D2E4;
L_82C4D218:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21656))));
    if (((r8) == (0))) goto L_82C4C4F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3980))));
    if (((r11) == (0))) goto L_82C4D254;
    r11 = r28 + (1);
    r10 = r27 + (1);
    r7 = r26 + (1);
    r9 = (r11 << 5);
    r10 = (r10 << 4);
    r11 = (r7 << 4);
    r23 = r9 + r23;
    r22 = r10 + r22;
    r21 = r11 + r21;
L_82C4D254:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22144))));
    *(unsigned int *)(((char *)(r8) + (52))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22144))));
    if (((r10) != (1))) goto L_82C4D298;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22148))));
    *(unsigned int *)(((char *)(r8) + (40))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22152))));
    *(unsigned int *)(((char *)(r8) + (44))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22156))));
    *(unsigned int *)(((char *)(r8) + (48))) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22160))));
    *(unsigned int *)(((char *)(r8) + (14624))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22164))));
    *(unsigned int *)(((char *)(r8) + (14628))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22168))));
    *(unsigned int *)(((char *)(r8) + (14632))) = (unsigned int)(r5);
L_82C4D298:
    r7 = r21;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (21656))));
    r6 = r22;
    r5 = r16;
    r4 = r23;
    r3 = (unsigned int)fn_82CA2458(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (21888))) = (unsigned int)(r17);
    goto L_82C4D2D4;
L_82C4D2B8:
    r4 = r16;
    r3 = r31;
    fn_82CA3A50(r3);
    if (((r3) != (0))) goto L_82C4D2E4;
    *(unsigned int *)(((char *)(r31) + (21888))) = (unsigned int)(r17);
L_82C4D2D0:
    r3 = 0;
L_82C4D2D4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (3740))));
    r10 = r11 + (65536);
    r10 = r10 + (-1);
    *(unsigned short *)(((char *)(r31) + (3740))) = (unsigned short)(r10);
L_82C4D2E4:
    return;
}
