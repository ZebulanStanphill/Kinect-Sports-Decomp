#include "xdk/vectorintrinsics.h"

extern int fn_82ABDD90();

void fn_82AD3088(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    unsigned int r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r27 = r3;
    r28 = r4;
    r23 = r5;
    r22 = r6;
    r26 = r7;
    r21 = r8;
    r29 = r4;
    r24 = 0;
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AD3360;
    if (((r31) == (0))) goto L_82AD3360;
    r25 = 1;
L_82AD30CC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r9 = (r10 & 0x7FFFFu);
    r10 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r10 = r10 + (1);
    r9 = (r25 << (r9 & 31));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (r9 & r10);
    if (((r10) == (0))) goto L_82AD32E4;
    if (((r22) == (0))) goto L_82AD3128;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (48))));
    r9 = (r10 & 0x7FFFFu);
    r10 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r10 = r10 + (1);
    r9 = (r25 << (r9 & 31));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_82AD32E4;
L_82AD3128:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r9 = (r21 & 0xFFu);
    r11 = ((r10 >> 24) & 0x00000001u);
    if (((r11) != (r9))) goto L_82AD31A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r8 = ((r11 >> 22) & 0x00000001u);
    if (((r8) == (0))) goto L_82AD31A8;
    r11 = ((r11 >> 23) & 0x00000001u);
    r8 = (r26 & 0xFFu);
    if (((r11) != (r8))) goto L_82AD31A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r8 = ((r8 >> 22) & 0x00000001u);
    if (((r8) == (0))) goto L_82AD3194;
    goto L_82AD3178;
L_82AD316C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r8 = ((r8) & 0x00400000u);
    if (((r8) == (0))) goto L_82AD3184;
L_82AD3178:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    if (((r11) != (0))) goto L_82AD316C;
L_82AD3184:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r8 = ((r8 >> 22) & 0x00000001u);
    if (((r8) != (0))) goto L_82AD3178;
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r11);
L_82AD3194:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    if (((r11) != (r28))) goto L_82AD31A8;
    r29 = r31;
    goto L_82AD32E4;
L_82AD31A8:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r11 = (r26 & 0xFFu);
    r10 = (r10 & 0xFEFFFFFFu) | ((((r9 << 24) | (r9 >> 8))) & 0x01000000u);
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r28);
    r8 = (r8 & 0xFF7FFFFFu) | ((((r11 << 23) | (r11 >> 9))) & 0x00800000u);
    r11 = (r31 & 0xFFFFFFFEu);
    r9 = r8 | 0x400000u;
    r10 = r10 | 0x800000u;
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r9);
    r9 = r11 + (4);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    r10 = (r29 & 0xFFFFFFFEu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r8 & 0xFFFFFFFEu);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = r10 + (4);
    *(unsigned int *)((r7)) = (unsigned int)(r6);
    r29 = r31;
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (r7 & 0xFFFFFFFEu);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((r7)) = (unsigned int)(r6);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)((r7)) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AD32D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-40);
    if (((r30) == (0))) goto L_82AD32D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (86))) goto L_82AD3274;
    if (((r11) == (87))) goto L_82AD3274;
    if (((r11) == (89))) goto L_82AD3274;
    if (((r11) == (90))) goto L_82AD3274;
    if (((r11) == (84))) goto L_82AD3274;
    r11 = 0;
    if (((r11) != (85))) goto L_82AD3278;
L_82AD3274:
    r11 = r25;
L_82AD3278:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AD32D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (48))));
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r20 = (r10 & 0x7FFFFu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r10 = r30 + (-16);
    r11 = (r20 >> 5);
    r9 = (r20 & 0x1Fu);
    r11 = r11 + (1);
    r9 = (r25 << (r9 & 31));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r10))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (r11 & r9);
    if (((r11) != (0))) goto L_82AD32E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r11 | 0x4000000u;
    goto L_82AD32E0;
L_82AD32D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r11 | 0x8000000u;
L_82AD32E0:
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
L_82AD32E4:
    if (((r24) == (0))) goto L_82AD3318;
    r11 = (r24 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r10 = (r10 & r11);
    if (((r31) == (r10))) goto L_82AD3334;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AD3360;
    goto L_82AD3354;
L_82AD3318:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = (r11 & 0x1u);
    r9 = r10 + (-1);
    r9 = (r9 & r11);
    if (((r31) != (r9))) goto L_82AD334C;
L_82AD3334:
    r11 = (r31 & 0xFFFFFFFEu);
    r24 = r31;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AD3360;
    goto L_82AD3358;
L_82AD334C:
    if (((r10) != (0))) goto L_82AD3360;
L_82AD3354:
    r31 = r11;
L_82AD3358:
    if (((r31) != (0))) goto L_82AD30CC;
L_82AD3360:
    return;
}
