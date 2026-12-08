#include "xdk/vectorintrinsics.h"

extern int fn_829CFAB0();
extern int fn_829CFBC0();
extern unsigned int lbl_83215000[];

void fn_829CB948(unsigned int r3, unsigned int r4)
{
    unsigned int r5, r6, r7, r8, r9, r10, r11, r28, r29, r30, r31;
    unsigned int ctr;

    r10 = 10;
    r28 = 0;
    r31 = r3;
    r29 = r4;
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r28);
    r11 = r4 + (-4);
    r9 = r28;
    ctr = r10;
L_829CB974:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_829CB974;
    r11 = (unsigned int)&lbl_83215000;
    r3 = 0;
    r30 = (unsigned int)&lbl_83215000;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r11) == (0))) goto L_829CB9E0;
    r3 = (unsigned int)fn_829CFAB0(r3);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_829CB9D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8488))));
    r11 = r11 + (64);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8488))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    *(unsigned int *)(((char *)(r29) + (20))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = r7 | 0x20u;
    goto L_829CBA1C;
L_829CB9D4:
    r3 = 0;
    return;
L_829CB9E0:
    r3 = (unsigned int)fn_829CFBC0(r3);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_829CBA20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8488))));
    r11 = r11 + (64);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8488))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    *(unsigned int *)(((char *)(r29) + (20))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = r7 | 0x80u;
L_829CBA1C:
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r6);
L_829CBA20:
    r3 = 1;
    r3 = (unsigned int)fn_829CFBC0(r3);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_829CBAA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8492))));
    r11 = r11 + (64);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8492))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    *(unsigned int *)(((char *)(r29) + (32))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = r7 | 0x8u;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r5) != (0))) goto L_829CBAA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8492))));
    r11 = r11 + (64);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8492))));
    r10 = r11 + (60);
    *(unsigned int *)(((char *)(r29) + (20))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8492))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (116))));
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r7 = r8 | 0x80u;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r7);
L_829CBAA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (100))));
    if (((r11) == (0))) goto L_829CBC24;
    r3 = 3;
    r3 = (unsigned int)fn_829CFBC0(r3);
    *(unsigned int *)((r31)) = (unsigned int)(r3);
    r3 = 2;
    r3 = (unsigned int)fn_829CFBC0(r3);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r3);
    r3 = 5;
    r3 = (unsigned int)fn_829CFBC0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r28);
    if (((r11) == (0))) goto L_829CBB10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8496))));
    r11 = r11 + (64);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8496))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    *(unsigned int *)(((char *)(r29) + (24))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = r7 | 0x2u;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r6);
L_829CBB10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_829CBB4C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8508))));
    r11 = r11 + (64);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8508))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = r7 | 0x100u;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r6);
L_829CBB4C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_829CBBB8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8500))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r9 = r11 + (64);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8500))));
    r8 = r11 + (60);
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r8);
    if (((r10) != (0))) goto L_829CBBA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8500))));
    r11 = r11 + (64);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8500))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    *(unsigned int *)(((char *)(r29) + (24))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8500))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (116))));
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r9);
L_829CBBA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = r11 | 0x6u;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r9);
L_829CBBB8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (0))) goto L_829CBC24;
    if (((r11) != (0))) goto L_829CBC24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2624))));
    if (((r11) != (0))) goto L_829CBBE8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0x80000000u);
    if (((r11) != (0))) goto L_829CBC24;
L_829CBBE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8520))));
    if (((r11) != (1))) goto L_829CBC24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8560))));
    r10 = 1;
    r9 = r11 + (48);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8560))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (100))));
    *(unsigned int *)(((char *)(r29) + (24))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r28);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = r7 | 0x2u;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r6);
L_829CBC24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = r11 + (-1);
    return;
}
