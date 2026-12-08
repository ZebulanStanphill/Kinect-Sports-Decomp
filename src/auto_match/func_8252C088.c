#include "xdk/vectorintrinsics.h"

extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern void fn_82522D98();
extern int fn_82549960();
extern void fn_8265C9E0();
extern int fn_82837D98();
extern float lbl_82196288;
extern unsigned int lbl_8326B370[];

void fn_8252C088(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r25 = 0;
    r11 = (unsigned int)&lbl_82196288;
    r31 = r3;
    r3 = r4;
    r30 = r5;
    r23 = r25;
    r22 = r25;
    r11 = (unsigned int)&lbl_82196288;
    r10 = r4;
    if (((r4) != (0))) goto L_8252C0C4;
    r10 = r11;
L_8252C0C4:
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    if (((r30) == (0))) goto L_8252C0D8;
    r11 = r30;
L_8252C0D8:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_8252C118;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (0) goto L_8252C118;
    r4 = 1;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r23 = r3;
    if (((r23) == (0))) goto L_8252C118;
    r3 = r23;
    r3 = (unsigned int)fn_8251FBA8(r3, r4);
    r11 = (r3 >> 5);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
L_8252C118:
    if (((r30) == (0))) goto L_8252C154;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r11 + (-1);
    if (((r23) == (0))) goto L_8252C154;
    r4 = 1;
    r3 = r30;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r22 = r3;
    if (((r22) == (0))) goto L_8252C154;
    r3 = r22;
    r3 = (unsigned int)fn_8251FBA8(r3, r4);
    r11 = (r3 >> 5);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r11);
L_8252C154:
    r11 = (unsigned int)&lbl_8326B370;
    r24 = (unsigned int)&lbl_8326B370;
    if (((r23) == (0))) goto L_8252C53C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_8252C53C;
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (r11 << 3);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r3);
    r26 = r25;
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r25);
    if (((r11) <= (0))) goto L_8252C53C;
    r30 = r25;
    r27 = r25;
    r28 = r23 + (4);
L_8252C1F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = r28 + (-4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (r11 | r9);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (r8 | r11);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_8252C268;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-4))));
    r29 = r28 + (-4);
    r10 = r11 + (-1);
    if (((r10) == (0))) goto L_8252C268;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8252C258;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r29;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_8252C25C;
L_8252C258:
    r3 = r25;
L_8252C25C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    goto L_8252C270;
L_8252C268:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r25);
L_8252C270:
    if (((r28) == (0))) goto L_8252C2C4;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8252C2C4;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8252C2B4;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r28;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_8252C2B8;
L_8252C2B4:
    r3 = r25;
L_8252C2B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    goto L_8252C2CC;
L_8252C2C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r25);
L_8252C2CC:
    r3 = r28 + (4);
    if (((r3) == (0))) goto L_8252C314;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8252C314;
    r4 = 1;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r3) == (0))) goto L_8252C318;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r3 + (4);
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = r27 + r11;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    goto L_8252C328;
L_8252C314:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
L_8252C318:
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r25);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = r27 + r11;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r25);
L_8252C328:
    r3 = r28 + (8);
    if (((r3) == (0))) goto L_8252C3C8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8252C3C8;
    r4 = 1;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r5 = ((unsigned int)stack) + (80);
    r4 = 0;
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r10) == (0))) goto L_8252C398;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C390;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_8252C398;
L_8252C390:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
L_8252C398:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_8252C3D0;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C3BC;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_8252C3D0;
L_8252C3BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
    goto L_8252C3D0;
L_8252C3C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r25);
L_8252C3D0:
    r3 = r28 + (12);
    if (((r3) == (0))) goto L_8252C470;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8252C470;
    r4 = 1;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r5 = ((unsigned int)stack) + (84);
    r4 = 0;
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r10) == (0))) goto L_8252C440;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C438;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_8252C440;
L_8252C438:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
L_8252C440:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_8252C478;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C464;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_8252C478;
L_8252C464:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
    goto L_8252C478;
L_8252C470:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r25);
L_8252C478:
    r3 = r28 + (16);
    if (((r3) == (0))) goto L_8252C518;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8252C518;
    r4 = 1;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r5 = ((unsigned int)stack) + (88);
    r4 = 0;
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_8252C4E8;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C4E0;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_8252C4E8;
L_8252C4E0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
L_8252C4E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_8252C520;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C50C;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_8252C520;
L_8252C50C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
    goto L_8252C520;
L_8252C518:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r25);
L_8252C520:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r26 = r26 + (1);
    r27 = r27 + (8);
    r28 = r28 + (32);
    r30 = r30 + (4);
    if (((r26) < (r11))) goto L_8252C1F0;
L_8252C53C:
    if (((r22) == (0))) goto L_8252C91C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r11) == (0))) goto L_8252C91C;
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r3 = (r11 << 3);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r3 = (r11 << 2);
    fn_82522D98(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r3);
    r26 = r25;
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r25);
    if (((r11) <= (0))) goto L_8252C91C;
    r30 = r25;
    r27 = r25;
    r28 = r22 + (4);
L_8252C5D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = r28 + (-4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r11 = (r11 | r9);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (r8 | r11);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_8252C648;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-4))));
    r29 = r28 + (-4);
    r10 = r11 + (-1);
    if (((r10) == (0))) goto L_8252C648;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8252C638;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r29;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_8252C63C;
L_8252C638:
    r3 = r25;
L_8252C63C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    goto L_8252C650;
L_8252C648:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r25);
L_8252C650:
    if (((r28) == (0))) goto L_8252C6A4;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8252C6A4;
    r3 = 512;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8252C694;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r28;
    r3 = (unsigned int)fn_82549960(r3, r4, r5);
    goto L_8252C698;
L_8252C694:
    r3 = r25;
L_8252C698:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    goto L_8252C6AC;
L_8252C6A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r25);
L_8252C6AC:
    r3 = r28 + (4);
    if (((r3) == (0))) goto L_8252C6F4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8252C6F4;
    r4 = 1;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    if (((r3) == (0))) goto L_8252C6F8;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r3 + (4);
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = r27 + r11;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    goto L_8252C708;
L_8252C6F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
L_8252C6F8:
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r25);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = r27 + r11;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r25);
L_8252C708:
    r3 = r28 + (8);
    if (((r3) == (0))) goto L_8252C7A8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8252C7A8;
    r4 = 1;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r5 = ((unsigned int)stack) + (88);
    r4 = 0;
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_8252C778;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C770;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_8252C778;
L_8252C770:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
L_8252C778:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_8252C7B0;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C79C;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    goto L_8252C7B0;
L_8252C79C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r10);
    goto L_8252C7B0;
L_8252C7A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r25);
L_8252C7B0:
    r3 = r28 + (12);
    if (((r3) == (0))) goto L_8252C850;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8252C850;
    r4 = 1;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r5 = ((unsigned int)stack) + (84);
    r4 = 0;
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_8252C820;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C818;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_8252C820;
L_8252C818:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
L_8252C820:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_8252C858;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C844;
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    goto L_8252C858;
L_8252C844:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r10);
    goto L_8252C858;
L_8252C850:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r25);
L_8252C858:
    r3 = r28 + (16);
    if (((r3) == (0))) goto L_8252C8F8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_8252C8F8;
    r4 = 1;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r5 = ((unsigned int)stack) + (80);
    r4 = 0;
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_8252C8C8;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C8C0;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_8252C8C8;
L_8252C8C0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
L_8252C8C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    if (((r10) == (0))) goto L_8252C900;
    r11 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8252C8EC;
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r9);
    goto L_8252C900;
L_8252C8EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    *(unsigned int *)(((char *)(r11) + (420))) = (unsigned int)(r10);
    goto L_8252C900;
L_8252C8F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r25);
L_8252C900:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r26 = r26 + (1);
    r27 = r27 + (8);
    r28 = r28 + (32);
    r30 = r30 + (4);
    if (((r26) < (r11))) goto L_8252C5D0;
L_8252C91C:
    if (((r23) == (0))) goto L_8252C92C;
    r3 = r23;
    r3 = (unsigned int)fn_8251FA58(r3);
L_8252C92C:
    if (((r22) == (0))) goto L_8252C93C;
    r3 = r22;
    r3 = (unsigned int)fn_8251FA58(r3);
L_8252C93C:
    return;
}
