#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern void fn_82522D98();
extern int fn_82549960();
extern void fn_8265C9E0();
extern int fn_82837D98();
extern unsigned int lbl_8326B370[];

void fn_822A72B0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r26 = r3 + (1364);
    r31 = r3;
    r30 = r4;
    r29 = r5;
    r5 = 72;
    r4 = 0;
    r3 = r26;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r24 = 0;
    r22 = r24;
    r21 = r24;
    if (((r30) == (0))) goto L_822A7324;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r11 + (-1);
    if (0) goto L_822A7324;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r22 = r3;
    if (((r22) == (0))) goto L_822A7324;
    r3 = r22;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r11 = (r3 >> 5);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_822A7324:
    if (((r29) == (0))) goto L_822A7360;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = r11 + (-1);
    if (((r22) == (0))) goto L_822A7360;
    r4 = 0;
    r3 = r29;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r21 = r3;
    if (((r21) == (0))) goto L_822A7360;
    r3 = r21;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r11 = (r3 >> 5);
    *(unsigned int *)(((char *)(r31) + (1400))) = (unsigned int)(r11);
L_822A7360:
    r11 = (unsigned int)&lbl_8326B370;
    r23 = (unsigned int)&lbl_8326B370;
    if (((r22) == (0))) goto L_822A7748;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r11) == (0))) goto L_822A7748;
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (1368))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (1372))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (r11 << 3);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (1376))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (1380))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (1384))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    *(unsigned int *)(((char *)(r31) + (1388))) = (unsigned int)(r3);
    r25 = r24;
    *(unsigned int *)(((char *)(r31) + (1392))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (1396))) = (unsigned int)(r24);
    if (((r11) <= (0))) goto L_822A7748;
    r30 = r24;
    r27 = r24;
    r28 = r22 + (4);
L_822A73FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = r28 + (-4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1392))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1396))));
    r11 = (r11 | r9);
    *(unsigned int *)(((char *)(r31) + (1392))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (r11 | r8);
    *(unsigned int *)(((char *)(r31) + (1396))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_822A7474;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-4))));
    r29 = r28 + (-4);
    r10 = r11 + (-1);
    if (((r10) == (0))) goto L_822A7474;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822A7464;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r29;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_822A7468;
L_822A7464:
    r3 = r24;
L_822A7468:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1368))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    goto L_822A747C;
L_822A7474:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1368))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_822A747C:
    if (((r28) == (0))) goto L_822A74D0;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_822A74D0;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822A74C0;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r28;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_822A74C4;
L_822A74C0:
    r3 = r24;
L_822A74C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1372))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    goto L_822A74D8;
L_822A74D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1372))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r24);
L_822A74D8:
    r3 = r28 + (4);
    if (((r3) == (0))) goto L_822A7520;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_822A7520;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1376))));
    if (((r3) == (0))) goto L_822A7524;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r3 + (4);
    *(unsigned int *)(((const char *)(r11) + (int)(r27))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1376))));
    r11 = r11 + r27;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    goto L_822A7534;
L_822A7520:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1376))));
L_822A7524:
    *(unsigned int *)(((const char *)(r11) + (int)(r27))) = (unsigned int)(r24);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1376))));
    r11 = r11 + r27;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r24);
L_822A7534:
    r3 = r28 + (8);
    if (((r3) == (0))) goto L_822A75D4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_822A75D4;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r5 = ((unsigned int)stack) + (80);
    r4 = 0;
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1368))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r10) == (0))) goto L_822A75A4;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A759C;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_822A75A4;
L_822A759C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
L_822A75A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1372))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_822A75DC;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A75C8;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_822A75DC;
L_822A75C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
    goto L_822A75DC;
L_822A75D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_822A75DC:
    r3 = r28 + (12);
    if (((r3) == (0))) goto L_822A767C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_822A767C;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    r5 = ((unsigned int)stack) + (84);
    r4 = 0;
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1368))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r10) == (0))) goto L_822A764C;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A7644;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_822A764C;
L_822A7644:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
L_822A764C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1372))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_822A7684;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A7670;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_822A7684;
L_822A7670:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
    goto L_822A7684;
L_822A767C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r24);
L_822A7684:
    r3 = r28 + (16);
    if (((r3) == (0))) goto L_822A7724;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_822A7724;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1388))));
    r5 = ((unsigned int)stack) + (88);
    r4 = 0;
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1388))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1368))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_822A76F4;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A76EC;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_822A76F4;
L_822A76EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
L_822A76F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1372))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_822A772C;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A7718;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_822A772C;
L_822A7718:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
    goto L_822A772C;
L_822A7724:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1388))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_822A772C:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r25 = r25 + (1);
    r27 = r27 + (8);
    r28 = r28 + (32);
    r30 = r30 + (4);
    if (((r25) < (r11))) goto L_822A73FC;
L_822A7748:
    if (((r21) == (0))) goto L_822A7B28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1400))));
    if (((r11) == (0))) goto L_822A7B28;
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (1404))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1400))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (1408))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1400))));
    r3 = (r11 << 3);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (1412))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1400))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (1416))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1400))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (1420))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1400))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1400))));
    *(unsigned int *)(((char *)(r31) + (1424))) = (unsigned int)(r3);
    r26 = r24;
    *(unsigned int *)(((char *)(r31) + (1428))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (1432))) = (unsigned int)(r24);
    if (((r11) <= (0))) goto L_822A7B28;
    r30 = r24;
    r27 = r24;
    r28 = r21 + (4);
L_822A77DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = r28 + (-4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1428))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1432))));
    r11 = (r11 | r9);
    *(unsigned int *)(((char *)(r31) + (1428))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (r8 | r11);
    *(unsigned int *)(((char *)(r31) + (1432))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_822A7854;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-4))));
    r29 = r28 + (-4);
    r10 = r11 + (-1);
    if (((r10) == (0))) goto L_822A7854;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822A7844;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r29;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_822A7848;
L_822A7844:
    r3 = r24;
L_822A7848:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1404))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    goto L_822A785C;
L_822A7854:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1404))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_822A785C:
    if (((r28) == (0))) goto L_822A78B0;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_822A78B0;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822A78A0;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r28;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_822A78A4;
L_822A78A0:
    r3 = r24;
L_822A78A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1408))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    goto L_822A78B8;
L_822A78B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1408))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_822A78B8:
    r3 = r28 + (4);
    if (((r3) == (0))) goto L_822A7900;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_822A7900;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1412))));
    if (((r3) == (0))) goto L_822A7904;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r3 + (4);
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1412))));
    r11 = r27 + r11;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    goto L_822A7914;
L_822A7900:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1412))));
L_822A7904:
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r24);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1412))));
    r11 = r27 + r11;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r24);
L_822A7914:
    r3 = r28 + (8);
    if (((r3) == (0))) goto L_822A79B4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_822A79B4;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1416))));
    r5 = ((unsigned int)stack) + (88);
    r4 = 0;
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1416))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1404))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_822A7984;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A797C;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_822A7984;
L_822A797C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
L_822A7984:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1408))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_822A79BC;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A79A8;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_822A79BC;
L_822A79A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
    goto L_822A79BC;
L_822A79B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1416))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r24);
L_822A79BC:
    r3 = r28 + (12);
    if (((r3) == (0))) goto L_822A7A5C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_822A7A5C;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1420))));
    r5 = ((unsigned int)stack) + (84);
    r4 = 0;
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1420))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1404))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_822A7A2C;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A7A24;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_822A7A2C;
L_822A7A24:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
L_822A7A2C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1408))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_822A7A64;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A7A50;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_822A7A64;
L_822A7A50:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
    goto L_822A7A64;
L_822A7A5C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1420))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_822A7A64:
    r3 = r28 + (16);
    if (((r3) == (0))) goto L_822A7B04;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_822A7B04;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1424))));
    r5 = ((unsigned int)stack) + (80);
    r4 = 0;
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1424))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1404))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_822A7AD4;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A7ACC;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_822A7AD4;
L_822A7ACC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
L_822A7AD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1408))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_822A7B0C;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_822A7AF8;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_822A7B0C;
L_822A7AF8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
    goto L_822A7B0C;
L_822A7B04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1424))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r24);
L_822A7B0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1400))));
    r26 = r26 + (1);
    r27 = r27 + (8);
    r28 = r28 + (32);
    r30 = r30 + (4);
    if (((r26) < (r11))) goto L_822A77DC;
L_822A7B28:
    if (((r22) == (0))) goto L_822A7B38;
    r3 = r22;
    r3 = (unsigned int)fn_8251FA58(r3);
L_822A7B38:
    if (((r21) == (0))) goto L_822A7B48;
    r3 = r21;
    r3 = (unsigned int)fn_8251FA58(r3);
L_822A7B48:
    return;
}
