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

void fn_82556FE8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r26 = r3 + (336);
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
    if (((r30) == (0))) goto L_8255705C;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r11 + (-1);
    if (0) goto L_8255705C;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r22 = r3;
    if (((r22) == (0))) goto L_8255705C;
    r3 = r22;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r11 = (r3 >> 5);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_8255705C:
    if (((r29) == (0))) goto L_82557098;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = r11 + (-1);
    if (((r22) == (0))) goto L_82557098;
    r4 = 0;
    r3 = r29;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r21 = r3;
    if (((r21) == (0))) goto L_82557098;
    r3 = r21;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r11 = (r3 >> 5);
    *(unsigned int *)(((char *)(r31) + (372))) = (unsigned int)(r11);
L_82557098:
    r11 = (unsigned int)&lbl_8326B370;
    r23 = (unsigned int)&lbl_8326B370;
    if (((r22) == (0))) goto L_82557480;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r11) == (0))) goto L_82557480;
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (340))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (344))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (r11 << 3);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (348))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (352))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (356))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    *(unsigned int *)(((char *)(r31) + (360))) = (unsigned int)(r3);
    r25 = r24;
    *(unsigned int *)(((char *)(r31) + (364))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r24);
    if (((r11) <= (0))) goto L_82557480;
    r30 = r24;
    r27 = r24;
    r28 = r22 + (4);
L_82557134:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = r28 + (-4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (364))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (368))));
    r11 = (r11 | r9);
    *(unsigned int *)(((char *)(r31) + (364))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (r11 | r8);
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_825571AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-4))));
    r29 = r28 + (-4);
    r10 = r11 + (-1);
    if (((r10) == (0))) goto L_825571AC;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8255719C;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r29;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_825571A0;
L_8255719C:
    r3 = r24;
L_825571A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    goto L_825571B4;
L_825571AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_825571B4:
    if (((r28) == (0))) goto L_82557208;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_82557208;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_825571F8;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r28;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_825571FC;
L_825571F8:
    r3 = r24;
L_825571FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    goto L_82557210;
L_82557208:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r24);
L_82557210:
    r3 = r28 + (4);
    if (((r3) == (0))) goto L_82557258;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_82557258;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (348))));
    if (((r3) == (0))) goto L_8255725C;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r3 + (4);
    *(unsigned int *)(((const char *)(r11) + (int)(r27))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (348))));
    r11 = r11 + r27;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    goto L_8255726C;
L_82557258:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (348))));
L_8255725C:
    *(unsigned int *)(((const char *)(r11) + (int)(r27))) = (unsigned int)(r24);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (348))));
    r11 = r11 + r27;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r24);
L_8255726C:
    r3 = r28 + (8);
    if (((r3) == (0))) goto L_8255730C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8255730C;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (352))));
    r5 = ((unsigned int)stack) + (80);
    r4 = 0;
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (352))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r10) == (0))) goto L_825572DC;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_825572D4;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_825572DC;
L_825572D4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
L_825572DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_82557314;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_82557300;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_82557314;
L_82557300:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
    goto L_82557314;
L_8255730C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (352))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_82557314:
    r3 = r28 + (12);
    if (((r3) == (0))) goto L_825573B4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_825573B4;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r5 = ((unsigned int)stack) + (84);
    r4 = 0;
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r10) == (0))) goto L_82557384;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8255737C;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_82557384;
L_8255737C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
L_82557384:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_825573BC;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_825573A8;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_825573BC;
L_825573A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
    goto L_825573BC;
L_825573B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r24);
L_825573BC:
    r3 = r28 + (16);
    if (((r3) == (0))) goto L_8255745C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8255745C;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (360))));
    r5 = ((unsigned int)stack) + (88);
    r4 = 0;
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (360))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_8255742C;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_82557424;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_8255742C;
L_82557424:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
L_8255742C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_82557464;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_82557450;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_82557464;
L_82557450:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
    goto L_82557464;
L_8255745C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (360))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_82557464:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r25 = r25 + (1);
    r27 = r27 + (8);
    r28 = r28 + (32);
    r30 = r30 + (4);
    if (((r25) < (r11))) goto L_82557134;
L_82557480:
    if (((r21) == (0))) goto L_82557860;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    if (((r11) == (0))) goto L_82557860;
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (376))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (380))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    r3 = (r11 << 3);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (384))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (388))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (392))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    *(unsigned int *)(((char *)(r31) + (396))) = (unsigned int)(r3);
    r26 = r24;
    *(unsigned int *)(((char *)(r31) + (400))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (404))) = (unsigned int)(r24);
    if (((r11) <= (0))) goto L_82557860;
    r30 = r24;
    r27 = r24;
    r28 = r21 + (4);
L_82557514:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = r28 + (-4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (400))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (404))));
    r11 = (r11 | r9);
    *(unsigned int *)(((char *)(r31) + (400))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (r8 | r11);
    *(unsigned int *)(((char *)(r31) + (404))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_8255758C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-4))));
    r29 = r28 + (-4);
    r10 = r11 + (-1);
    if (((r10) == (0))) goto L_8255758C;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8255757C;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r29;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_82557580;
L_8255757C:
    r3 = r24;
L_82557580:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    goto L_82557594;
L_8255758C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_82557594:
    if (((r28) == (0))) goto L_825575E8;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_825575E8;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_825575D8;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r28;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_825575DC;
L_825575D8:
    r3 = r24;
L_825575DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (380))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    goto L_825575F0;
L_825575E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (380))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_825575F0:
    r3 = r28 + (4);
    if (((r3) == (0))) goto L_82557638;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_82557638;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (384))));
    if (((r3) == (0))) goto L_8255763C;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r3 + (4);
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (384))));
    r11 = r27 + r11;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    goto L_8255764C;
L_82557638:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (384))));
L_8255763C:
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r24);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (384))));
    r11 = r27 + r11;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r24);
L_8255764C:
    r3 = r28 + (8);
    if (((r3) == (0))) goto L_825576EC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_825576EC;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (388))));
    r5 = ((unsigned int)stack) + (88);
    r4 = 0;
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (388))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_825576BC;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_825576B4;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_825576BC;
L_825576B4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
L_825576BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (380))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_825576F4;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_825576E0;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_825576F4;
L_825576E0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
    goto L_825576F4;
L_825576EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (388))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r24);
L_825576F4:
    r3 = r28 + (12);
    if (((r3) == (0))) goto L_82557794;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_82557794;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (392))));
    r5 = ((unsigned int)stack) + (84);
    r4 = 0;
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (392))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_82557764;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8255775C;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_82557764;
L_8255775C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
L_82557764:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (380))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_8255779C;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_82557788;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_8255779C;
L_82557788:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
    goto L_8255779C;
L_82557794:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (392))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r24);
L_8255779C:
    r3 = r28 + (16);
    if (((r3) == (0))) goto L_8255783C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8255783C;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (396))));
    r5 = ((unsigned int)stack) + (80);
    r4 = 0;
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (396))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_8255780C;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_82557804;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_8255780C;
L_82557804:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
L_8255780C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (380))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_82557844;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_82557830;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_82557844;
L_82557830:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
    goto L_82557844;
L_8255783C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (396))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r24);
L_82557844:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    r26 = r26 + (1);
    r27 = r27 + (8);
    r28 = r28 + (32);
    r30 = r30 + (4);
    if (((r26) < (r11))) goto L_82557514;
L_82557860:
    if (((r22) == (0))) goto L_82557870;
    r3 = r22;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82557870:
    if (((r21) == (0))) goto L_82557880;
    r3 = r21;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82557880:
    return;
}
