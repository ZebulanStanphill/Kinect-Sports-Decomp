#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82B841E8();
extern int fn_82B85910();
extern int fn_82B8AC10();
extern unsigned int lbl_83223CBC[];
extern unsigned int lbl_83223CC8[];

void fn_82B1E618(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    unsigned int r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r25 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r4 = r8;
    r26 = ((r11 >> 14) & 0x00000007u);
    r28 = ((r10 >> 14) & 0x00000007u);
    r3 = r5;
    r11 = r28 + r26;
    r29 = r5;
    r24 = r6;
    r27 = r8;
    r31 = r5;
    r30 = r11 + r6;
    r3 = (unsigned int)fn_82B85910(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B1E668;
    r31 = r27;
L_82B1E668:
    r8 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r7 = 0;
    r6 = 113;
    r5 = 0;
    r3 = r25;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r11 = (r31 & 0xFFFFFFFEu);
    r10 = (r3 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r10 = r10 + (36);
    r7 = r11 + (-36);
    r5 = r10 + (-36);
    r9 = r10 + (4);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = r29 + (4);
    *(unsigned int *)((r10)) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)((r6)) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 | 0x800000u;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
L_82B1E6CC:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_82B1E730;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82B1E71C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82B1E6FC;
L_82B1E6F4:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82B1E6FC:
    if (((r9) != (r11))) goto L_82B1E6F4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r3);
L_82B1E71C:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) != (r11))) goto L_82B1E6CC;
    r8 = r11 + (8);
    goto L_82B1E6CC;
L_82B1E730:
    r10 = (unsigned int)&lbl_83223CC8;
    r11 = (unsigned int)&lbl_83223CBC;
    r7 = (unsigned int)&lbl_83223CBC;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83223CC8)));
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_82B1E768;
    r11 = r11 | 0x1u;
    r9 = 249;
    *(unsigned int *)((&lbl_83223CC8)) = (unsigned int)(r11);
    r8 = 254;
    r11 = 255;
    *(unsigned int *)((r7)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r11);
L_82B1E768:
    r8 = r27 + (4);
L_82B1E76C:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_82B1E82C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82B1E818;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82B1E79C;
L_82B1E794:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82B1E79C:
    if (((r9) != (r11))) goto L_82B1E794;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r10) & 0x0E000000u);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r3);
    if (((r9) == (0))) goto L_82B1E818;
    r9 = r26 + r24;
    r6 = ((((r10 << 22) | (r10 >> 10))) & 0x00000006u);
    r9 = (r9 << 2);
    r5 = ((((r10 << 24) | (r10 >> 8))) & 0x00000006u);
    r9 = r9 + r7;
    r4 = ((((r10 << 26) | (r10 >> 6))) & 0x00000006u);
    r31 = ((((r10 << 28) | (r10 >> 4))) & 0x00000006u);
    r10 = ((r10) & 0xFFFFE01Fu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (-4))));
    r6 = (r9 >> (r6 & 31));
    r5 = (r9 >> (r5 & 31));
    r5 = (r5 & 0xFFFFFFF3u) | ((((r6 << 2) | (r6 >> 30))) & 0x0000000Cu);
    r6 = (r9 >> (r4 & 31));
    r5 = (r5 & 0xFu);
    r9 = (r9 >> (r31 & 31));
    r6 = (r6 & 0x00000003u) | ((((r5 << 2) | (r5 >> 30))) & 0xFFFFFFFCu);
    r9 = (r9 & 0x00000003u) | ((((r6 << 2) | (r6 >> 30))) & 0xFFFFFFFCu);
    r9 = (r9 << 5);
    r10 = (r9 | r10);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82B1E818:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) != (r11))) goto L_82B1E76C;
    r8 = r11 + (8);
    goto L_82B1E76C;
L_82B1E82C:
    r5 = 15;
    if (((r26) == (0))) goto L_82B1E880;
    ctr = r26;
    r11 = 0;
L_82B1E840:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    r7 = (r11 & 0xFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r9 = (r5 << (r11 & 31));
    r8 = (r8 >> (r7 & 31));
    r8 = (r8 & 0xFu);
    r7 = (r10 & r9);
    r8 = (r8 << (r11 & 31));
    r7 = (r7 & 0xFFFFu);
    if (((r7) == (r8))) goto L_82B1E878;
    r10 = (r10 & ~r9);
    r10 = (r10 | r8);
    *(unsigned short *)(((char *)(r3) + (14))) = (unsigned short)(r10);
L_82B1E878:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82B1E840;
L_82B1E880:
    r6 = 0;
    if (((r28) == (0))) goto L_82B1E8E4;
    r7 = r26 + r24;
    ctr = r28;
    r8 = 0;
L_82B1E898:
    r10 = r7 + r6;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (14))));
    r4 = (r8 & 0xFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = (r10 << 2);
    r9 = (r9 >> (r4 & 31));
    r10 = (r5 << (r31 & 31));
    r9 = (r9 & 0xFu);
    r4 = (r11 & r10);
    r9 = (r9 << (r31 & 31));
    r4 = (r4 & 0xFFFFu);
    if (((r4) == (r9))) goto L_82B1E8D8;
    r11 = (r11 & ~r10);
    r11 = (r11 | r9);
    *(unsigned short *)(((char *)(r3) + (14))) = (unsigned short)(r11);
L_82B1E8D8:
    r6 = r6 + (1);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_82B1E898;
L_82B1E8E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (536))));
    r10 = 0;
    if (((r11) <= (0))) goto L_82B1E944;
    r11 = r25 + (352);
L_82B1E8F8:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) != (r29))) goto L_82B1E908;
    *(unsigned int *)((r11)) = (unsigned int)(r3);
L_82B1E908:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) != (r27))) goto L_82B1E930;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r8 = r26 + r24;
    *(unsigned int *)((r11)) = (unsigned int)(r3);
    r7 = ((r9 >> 9) & 0x0000000Fu);
    r8 = (r7 << (r8 & 31));
    r9 = (r9 & 0xFFFFE1FFu) | ((((r8 << 9) | (r8 >> 23))) & 0x00001E00u);
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r9);
L_82B1E930:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (536))));
    r10 = r10 + (1);
    r11 = r11 + (12);
    if (((r10) < (r9))) goto L_82B1E8F8;
L_82B1E944:
    r6 = 1;
    r5 = 0;
    r4 = r29;
    r3 = r25;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r6 = 1;
    r5 = 0;
    r4 = r27;
    r3 = r25;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    return;
}
