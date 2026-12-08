#include "xdk/vectorintrinsics.h"

extern int fn_82BA0FD8();
extern unsigned int fn_82BA4058();
extern int fn_82BBFE28();

void fn_82BB68B0(unsigned int r3)
{
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r23 = r3;
    r24 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (136))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1360))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (0))) goto L_82BB6A14;
L_82BB68E4:
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r3 = r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1456))));
    r3 = (unsigned int)fn_82BA0FD8(r3, r4);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r3);
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1456))));
    r3 = (unsigned int)fn_82BA0FD8(r3, r4);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r3);
    goto L_82BB69F8;
L_82BB6914:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (228))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82BB69F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r27 = r24;
    if (((int)(r11) < (int)(1))) goto L_82BB69F4;
    r28 = 0;
    r26 = r29 + (236);
L_82BB6938:
    r30 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (228))));
    r11 = ((r11 >> 6) & 0x00000001u);
    if (((r11) == (0))) goto L_82BB69DC;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82BB69B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r10 = r27 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) >= (r9))) goto L_82BB6984;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r11 + r28;
    goto L_82BB6988;
L_82BB6984:
    r11 = 0;
L_82BB6988:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r10 >> 5);
    r10 = (r10 & 0x1Fu);
    r8 = r11 + (2);
    r7 = (r24 << (r10 & 31));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (100))));
    r10 = (r8 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r9 = (r7 | r9);
    goto L_82BB69D8;
L_82BB69B4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r10 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r10 = r10 + (2);
    r9 = (r24 << (r9 & 31));
    r10 = (r10 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r9 = (r9 | r8);
L_82BB69D8:
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
L_82BB69DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r27 = r27 + (1);
    r26 = r26 + (4);
    r28 = r28 + (4);
    if (((int)(r27) <= (int)(r11))) goto L_82BB6938;
L_82BB69F4:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
L_82BB69F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    if (((r11) != (0))) goto L_82BB6914;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) != (0))) goto L_82BB68E4;
L_82BB6A14:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r3 = (unsigned int)fn_82BA4058(r3);
    r27 = r3;
L_82BB6A20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r29 = 0;
    r30 = r24;
    r3 = r11 + (128);
    r3 = (unsigned int)fn_82BBFE28(r3);
    if (((int)(r3) < (int)(1))) goto L_82BB6C08;
    r28 = r27 + (4);
L_82BB6A40:
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82BB6BEC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) <= (0))) goto L_82BB6A90;
    r9 = r10 + (4);
L_82BB6A78:
    r8 = 0;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r8);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) < (r8))) goto L_82BB6A78;
L_82BB6A90:
    r6 = r24;
    r7 = 0;
    r5 = 0;
    r4 = r24;
L_82BB6AA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r4) <= (r10))) goto L_82BB6AB8;
    r11 = 0;
    goto L_82BB6AC4;
L_82BB6AB8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r24;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r5))));
L_82BB6AC4:
    r11 = (r11 & 0xFFu);
    r9 = 0;
    if (((r11) == (0))) goto L_82BB6B60;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (100))));
    r11 = (r6 & 0xFFu);
    if (((r11) == (0))) goto L_82BB6B18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) <= (0))) goto L_82BB6B10;
    r10 = r11 + (8);
    r8 = r8 - r11;
L_82BB6AF4:
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r9 = r9 + (1);
    *(unsigned int *)((r10)) = (unsigned int)(r6);
    r10 = r10 + (4);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) < (r6))) goto L_82BB6AF4;
L_82BB6B10:
    r6 = 0;
    goto L_82BB6B54;
L_82BB6B18:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) <= (0))) goto L_82BB6B54;
    r11 = r10 + (8);
    r8 = r8 - r10;
L_82BB6B30:
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r9 = r9 + (1);
    r26 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (r3 | r26);
    *(unsigned int *)((r11)) = (unsigned int)(r3);
    r11 = r11 + (4);
    r3 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) < (r3))) goto L_82BB6B30;
L_82BB6B54:
    r4 = r4 + (1);
    r5 = r5 + (4);
    goto L_82BB6AA0;
L_82BB6B60:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r8) == (0))) goto L_82BB6B9C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r11 = 8;
L_82BB6B78:
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    r5 = (r5 | r6);
    if (((r5) != (r6))) goto L_82BB6C18;
    r9 = r9 + (1);
    r11 = r11 + (4);
    if (((r9) < (r8))) goto L_82BB6B78;
L_82BB6B9C:
    r11 = r24;
L_82BB6BA0:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82BB6BEC;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r29 = r24;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r9 = 0;
    if (((r11) <= (0))) goto L_82BB6BEC;
    r11 = r10 + (8);
    r8 = r8 - r10;
L_82BB6BC8:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r9 = r9 + (1);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (r7 | r6);
    *(unsigned int *)((r11)) = (unsigned int)(r7);
    r11 = r11 + (4);
    r7 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) < (r7))) goto L_82BB6BC8;
L_82BB6BEC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r30 = r30 + (1);
    r28 = r28 + (4);
    r3 = r11 + (128);
    r3 = (unsigned int)fn_82BBFE28(r3);
    if (((int)(r30) <= (int)(r3))) goto L_82BB6A40;
L_82BB6C08:
    r11 = (r29 & 0xFFu);
    if (((r11) != (0))) goto L_82BB6A20;
    return;
L_82BB6C18:
    r11 = 0;
    goto L_82BB6BA0;
}
