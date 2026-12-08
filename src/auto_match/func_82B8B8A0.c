#include "xdk/vectorintrinsics.h"

extern void fn_82AA6648();
extern int fn_82AA66A8();
extern int fn_82ABE250();
extern void fn_82AD6090();
extern int fn_82AEB338();
extern int fn_82AF4968();
extern int fn_82AF8720();
extern void fn_82B24700();

void fn_82B8B8A0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r8, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (28))));
    r24 = r4;
    r25 = r5;
    r5 = 38;
    r4 = 8;
    r23 = r3;
    r22 = r6;
    r20 = r7;
    r3 = (unsigned int)fn_82ABE250(r4, r5);
    r26 = r3 + (4);
    r10 = r3 | 0x1u;
    r11 = r26 | 0x1u;
    r30 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r27 = r24;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_82B8B914;
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B8B914;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B8B920;
L_82B8B914:
    r4 = 1;
    r3 = r30;
    fn_82AD6090(r3, r4);
L_82B8B920:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r24);
L_82B8B938:
    r29 = (unsigned int)(*(const unsigned int *)((r27)));
    r28 = 0;
L_82B8B940:
    if (((r29) == (0))) goto L_82B8BAAC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    if (((r31) != (r25))) goto L_82B8B970;
    if (((r27) != (r24))) goto L_82B8B964;
    r11 = (r22 & 0xFFu);
    if (((r11) == (0))) goto L_82B8BA9C;
L_82B8B964:
    r4 = 4800;
    r3 = r23;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B8B970:
    r3 = r31;
    r3 = (unsigned int)fn_82AEB338(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B8BA9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) != (r21))) goto L_82B8BA9C;
    r11 = (r20 & 0xFFu);
    if (((r11) == (0))) goto L_82B8B9A4;
    r4 = r25;
    r3 = r31;
    r3 = (unsigned int)fn_82AF4968(r3, r4);
    goto L_82B8B9D0;
L_82B8B9A4:
    r11 = r31;
L_82B8B9A8:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B8BAA4;
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-40);
    if (((r11) == (0))) goto L_82B8BAA4;
    if (((r11) != (r25))) goto L_82B8B9A8;
    r3 = 1;
L_82B8B9D0:
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B8BA9C;
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r28 = 1;
    fn_82B24700(r3, r4);
L_82B8B9E8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) != (0))) goto L_82B8BA1C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (r11 & 0x1u);
    r9 = r9 + (-1);
    r11 = (r9 & r11);
    r11 = 1;
    if (((r10) == (r11))) goto L_82B8BA20;
L_82B8BA1C:
    r11 = 0;
L_82B8BA20:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82B8BA48;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82AF8720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r11 & 0xFFFFFFFEu);
    if (((r11) != (r31))) goto L_82B8B9E8;
    r11 = r31 | 0x1u;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
L_82B8BA48:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B8BA78;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B8BA78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B8BA84;
L_82B8BA78:
    r4 = 1;
    r3 = r30;
    fn_82AD6090(r3, r4);
L_82B8BA84:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82B8BA9C:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    goto L_82B8B940;
L_82B8BAA4:
    r3 = 0;
    goto L_82B8B9D0;
L_82B8BAAC:
    r11 = (r28 & 0xFFu);
    if (((r11) != (0))) goto L_82B8BB80;
    r11 = (r27 & 0xFFFFFFFEu);
    r10 = (r25 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r10 = r10 + (36);
    r8 = r11 + (-36);
    r7 = r10 + (-36);
    r9 = r11 + (4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r5);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = (r5 & 0xFFFFFFFEu);
    *(unsigned int *)((r5)) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((r11)) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)((r6)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r11) & 0xBFFFFFFFu);
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B8BB2C;
    r4 = 0;
    goto L_82B8BB38;
L_82B8BB2C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-4);
L_82B8BB38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B8BB80;
    r11 = (r4 & 0xFFFFFFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82B8BB6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r3 = r30;
    r11 = r11 + (4);
    r5 = (r11 << 2);
    fn_82AA6648(r3, r4, r5);
L_82B8BB80:
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_82B8BBF4;
    if (((r10) == (0))) goto L_82B8BBF4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + (3);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r4))));
    r8 = (r11 & 0x1u);
    if (((r8) == (0))) goto L_82B8BBF0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B8BB80;
    r11 = (r4 & 0xFFFFFFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    goto L_82B8BB6C;
L_82B8BBF0:
    r27 = r11;
L_82B8BBF4:
    if (((r9) != (0))) goto L_82B8BC04;
    if (((r10) != (0))) goto L_82B8B938;
L_82B8BC04:
    r11 = (r24 & 0xFFFFFFFEu);
    r10 = (r22 & 0xFFu);
    r11 = r11 + (36);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r10) + (36))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (r9 & 0xFFFFFFFEu);
    *(unsigned int *)((r9)) = (unsigned int)(r10);
    r10 = (r25 & 0xFFFFFFFEu);
    r9 = r11 + (4);
    r10 = r10 + (36);
    if (((r10) == (0))) goto L_82B8BC68;
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = r11 + (-36);
    r7 = r10 + (-36);
    *(unsigned int *)((r11)) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)((r6)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    goto L_82B8BC8C;
L_82B8BC68:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r8 = r10 + (4);
    r7 = r11 + (-36);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
L_82B8BC8C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r11 = r23 + (972);
    r11 = ((r10) & 0xBFFFFFFFu);
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (976))));
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r23) + (976))) = (unsigned int)(r30);
    return;
}
