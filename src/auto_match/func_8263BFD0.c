#include "xdk/vectorintrinsics.h"

extern int fn_8263ABD0();
extern int fn_8263AD78();

void fn_8263BFD0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r20 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r19 = r3;
    r29 = r4;
    r11 = (r20 << 1);
    r28 = r5;
    r27 = r6;
    r22 = r7;
    r24 = r8;
    r31 = r9;
    r26 = r10;
    r25 = r11 + (1);
    if (((r3) == (3))) goto L_8263C080;
    if (((r3) == (17))) goto L_8263C044;
    if (((r3) == (18))) goto L_8263C03C;
    if (((r3) == (19))) goto L_8263C080;
    if (((r3) != (20))) goto L_8263C088;
    r30 = 0;
    r26 = 0;
    goto L_8263C094;
L_8263C03C:
    r30 = 3;
    goto L_8263C094;
L_8263C044:
    r30 = 2;
L_8263C048:
    r5 = r27;
L_8263C04C:
    if (((r22) != (0))) goto L_8263C068;
    r6 = r20;
    r4 = r28;
    r3 = r29;
    r3 = (unsigned int)fn_8263ABD0(r3, r4, r5, r6);
    r22 = r3;
L_8263C068:
    if (((r26) != (2))) goto L_8263C09C;
    r11 = (unsigned int)(1 - (int)r22);
    r23 = (r11 & 0x1u);
    goto L_8263C0A0;
L_8263C080:
    r30 = 1;
    goto L_8263C08C;
L_8263C088:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (136))));
L_8263C08C:
    if (((r19) == (17))) goto L_8263C048;
L_8263C094:
    r5 = 1;
    goto L_8263C04C;
L_8263C09C:
    r23 = r26;
L_8263C0A0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r10 = ((unsigned int)stack) + (136);
    r21 = (unsigned int)(*(const unsigned int *)((stack + (348))));
    r9 = ((unsigned int)stack) + (132);
    r6 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r10);
    r26 = (r31 & 0x3Fu);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r6);
    r10 = r23;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    r8 = r30;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r7 = r26;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r21);
    r6 = r22;
    r5 = r27;
    r4 = r28;
    r3 = r29;
    r3 = (unsigned int)fn_8263AD78(r3, r4, r5);
    r10 = 0x00100000u;
    r11 = ((r24) & 0x00000004u);
    r10 = r10 | 0x3u;
    if (((r11) == (0))) goto L_8263C10C;
    r10 = 0x00300000u;
    r10 = r10 | 0x3u;
L_8263C10C:
    r11 = ((r24) & 0x00000200u);
    if (((r11) == (0))) goto L_8263C118;
    r10 = r10 | 0x400000u;
L_8263C118:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    r9 = 0xFFFF0000u;
    r8 = 1;
    r7 = 0;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    r10 = (r10 & 0xFFFFF9FFu) | ((((r30 << 9) | (r30 >> 23))) & 0x00000600u);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r10);
    if (((r30) < (1))) goto L_8263C1E0;
    if (((r30) == (1))) goto L_8263C1A8;
    if (((r30) < (3))) goto L_8263C178;
    if (((r30) != (3))) goto L_8263C1F0;
    r9 = r28 - r25;
    r8 = r29 - r25;
    r7 = r27 + (-1);
    r8 = (r8 & 0xFC001FFFu) | ((((r9 << 13) | (r9 >> 19))) & 0x03FFE000u);
    r8 = (r8 & 0x03FFFFFFu) | ((((r7 << 26) | (r7 >> 6))) & 0xFC000000u);
    goto L_8263C1EC;
L_8263C178:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r8 = r29 - r25;
    r7 = r28 - r25;
    r8 = (r8 & 0x000007FFu) | ((r9) & 0xFFFFF800u);
    r6 = r27 - r25;
    r9 = ((r7 << 11) & 0x003FF800u);
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r8);
    r7 = (r6 << 22);
    r8 = (r8 & 0xFFFFFFFFu);
    r9 = (r9 | r7);
    r8 = (r8 & 0x7FFu);
    goto L_8263C1D4;
L_8263C1A8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r8 = r29 - r25;
    r7 = r28 - r25;
    r8 = (r8 & 0x00001FFFu) | ((r9) & 0xFFFFE000u);
    r9 = r27 + (-1);
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r8);
    r8 = ((r7 << 13) & 0x03FFE000u);
    r9 = (r9 << 26);
    r9 = (r8 | r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r8 = (r8 & 0x1FFFu);
L_8263C1D4:
    r9 = (r9 | r8);
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r9);
    goto L_8263C1F0;
L_8263C1E0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r8 = r29 - r25;
    r8 = (r8 & 0x00FFFFFFu) | ((r9) & 0xFF000000u);
L_8263C1EC:
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r8);
L_8263C1F0:
    r9 = (unsigned int)((int)r31 >> 15);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r7 = (unsigned int)((int)r31 >> 13);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r5 = (unsigned int)((int)r31 >> 11);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = (unsigned int)((int)r31 >> 9);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r7 = (r7 & 0xFFFFFFF3u) | ((((r9 << 2) | (r9 >> 30))) & 0x0000000Cu);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r29 = (unsigned int)((int)r31 >> 8);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    r27 = r19 + (-19);
    r25 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r8 = (r8 & 0x00003FFFu) | ((((r29 << 14) | (r29 >> 18))) & 0xFFFFC000u);
    r24 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r7 = (r7 & 0xFu);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r5 = (r5 & 0x00000003u) | ((((r7 << 2) | (r7 >> 30))) & 0xFFFFFFFCu);
    r6 = (r6 & 0x003FFFFFu) | ((((r8 << 17) | (r8 >> 15))) & 0xFFC00000u);
    r19 = (unsigned int)((int)r31 >> 6);
    r3 = (r3 & 0x00000003u) | ((((r5 << 2) | (r5 >> 30))) & 0xFFFFFFFCu);
    r7 = r6;
    r19 = (r19 & 0xFFFFFFEFu) | ((((r8 << 4) | (r8 >> 28))) & 0x00000010u);
    r8 = (r4 & 0xFFFFFFC0u);
    r5 = (r20 << 18);
    r6 = (r21 & 0x3Fu);
    r7 = (r7 & 0xFFFFFC00u);
    r4 = (r3 << 2);
    r6 = (r6 | r5);
    r7 = (r4 | r7);
    r5 = (unsigned int)((int)r31 >> 17);
    r8 = (r8 | r26);
    r5 = (r5 & 0x00001FFFu) | ((((r6 << 13) | (r6 >> 19))) & 0xFFFFE000u);
    r7 = r7 | 0x2u;
    r4 = r22 + (-1);
    r8 = (r8 & 0xFFFFFF3Fu) | ((((r19 << 6) | (r19 >> 26))) & 0x000000C0u);
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r7);
    r6 = ((r30) & 0x7FF80000u);
    r28 = (r28 & 0xFFFFFC3Fu) | ((((r4 << 6) | (r4 >> 26))) & 0x000003C0u);
    r8 = (r8 & 0xFFFFFBFFu) | ((((r19 << 6) | (r19 >> 26))) & 0x00000400u);
    r10 = (r10 & 0xFFFFF7FFu) | ((((r23 << 11) | (r23 >> 21))) & 0x00000800u);
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r28);
    r7 = (r5 | r6);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r7);
    *(unsigned int *)((r9)) = (unsigned int)(r25);
    *(unsigned int *)((r24)) = (unsigned int)(r29);
    return;
}
