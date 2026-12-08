#include "xdk/vectorintrinsics.h"

extern int fn_8278B2C8();
extern void fn_8278C0A8();
extern unsigned int lbl_82010C6C[];

void fn_8278C6C0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r8, r9, r10, r11, r29, r30, r31;

    r10 = (unsigned int)&lbl_82010C6C;
    r11 = 0;
    r10 = (unsigned int)&lbl_82010C6C;
    r9 = 1;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r9);
    r30 = r4;
    *(unsigned short *)(((char *)(r3) + (12))) = (unsigned short)(r11);
    r29 = r5;
    *(unsigned short *)(((char *)(r3) + (14))) = (unsigned short)(r11);
    *(unsigned short *)(((char *)(r3) + (16))) = (unsigned short)(r11);
    *(unsigned short *)(((char *)(r3) + (18))) = (unsigned short)(r11);
    *(unsigned short *)(((char *)(r3) + (20))) = (unsigned short)(r11);
    *(unsigned short *)(((char *)(r3) + (22))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (22))));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_8278C73C;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r5) + (22))));
    r8 = (r10 & 0x1u);
    if (((r8) == (0))) goto L_8278C73C;
    r11 = (r10 ^ r11);
    r11 = ((r11) & 0x00000600u);
    if (((r11) != (0))) goto L_8278C73C;
    r11 = ((r10) & 0x00000600u);
    r11 = (r11 & 0x0000FFFEu) | ((r9) & 0xFFFF0001u);
    *(unsigned short *)(((char *)(r3) + (22))) = (unsigned short)(r11);
L_8278C73C:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (22))));
    r11 = (r10 >> 7);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C7AC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (22))));
    r9 = (r11 >> 7);
    r9 = (r9 & 0x1u);
    if (((r9) == (0))) goto L_8278C7AC;
    r11 = ((r11) & 0x00008000u);
    r9 = ((r10 >> 15) & 0x00000001u);
    r10 = r11 + (-1);
    r10 = (r10 & 0xFFu);
    if (((r9) != (r10))) goto L_8278C7AC;
    r10 = r11 + (-1);
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_8278C794;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (22))));
    r11 = r11 | 0x8000u;
    goto L_8278C79C;
L_8278C794:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (22))));
    r11 = (r11 & 0x7FFFu);
L_8278C79C:
    *(unsigned short *)(((char *)(r31) + (22))) = (unsigned short)(r11);
    r11 = (r11 & 0xFFFFu);
    r11 = r11 | 0x80u;
    *(unsigned short *)(((char *)(r31) + (22))) = (unsigned short)(r11);
L_8278C7AC:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (22))));
    r11 = (r11 >> 1);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C7EC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (22))));
    r11 = (r11 >> 1);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C7EC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (12))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (12))));
    if (((r10) != (r11))) goto L_8278C7EC;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (22))));
    *(unsigned short *)(((char *)(r31) + (12))) = (unsigned short)(r11);
    r10 = r10 | 0x2u;
    *(unsigned short *)(((char *)(r31) + (22))) = (unsigned short)(r10);
L_8278C7EC:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (22))));
    r11 = (r11 >> 2);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C82C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (22))));
    r11 = (r11 >> 2);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C82C;
    r11 = (unsigned int)(*(const short *)(((char *)(r29) + (14))));
    r10 = (unsigned int)(*(const short *)(((char *)(r30) + (14))));
    if (((r10) != (r11))) goto L_8278C82C;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (22))));
    *(unsigned short *)(((char *)(r31) + (14))) = (unsigned short)(r11);
    r10 = r10 | 0x4u;
    *(unsigned short *)(((char *)(r31) + (22))) = (unsigned short)(r10);
L_8278C82C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (22))));
    r11 = (r11 >> 3);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C86C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (22))));
    r11 = (r11 >> 3);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C86C;
    r11 = (unsigned int)(*(const short *)(((char *)(r29) + (16))));
    r10 = (unsigned int)(*(const short *)(((char *)(r30) + (16))));
    if (((r10) != (r11))) goto L_8278C86C;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (22))));
    *(unsigned short *)(((char *)(r31) + (16))) = (unsigned short)(r11);
    r10 = r10 | 0x8u;
    *(unsigned short *)(((char *)(r31) + (22))) = (unsigned short)(r10);
L_8278C86C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (22))));
    r11 = (r11 >> 4);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C8AC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (22))));
    r11 = (r11 >> 4);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C8AC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (18))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (18))));
    if (((r10) != (r11))) goto L_8278C8AC;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (22))));
    *(unsigned short *)(((char *)(r31) + (18))) = (unsigned short)(r11);
    r10 = r10 | 0x10u;
    *(unsigned short *)(((char *)(r31) + (22))) = (unsigned short)(r10);
L_8278C8AC:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (22))));
    r11 = (r11 >> 5);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C8EC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (22))));
    r11 = (r11 >> 5);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C8EC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (20))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (20))));
    if (((r10) != (r11))) goto L_8278C8EC;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (22))));
    *(unsigned short *)(((char *)(r31) + (20))) = (unsigned short)(r11);
    r10 = r10 | 0x20u;
    *(unsigned short *)(((char *)(r31) + (22))) = (unsigned short)(r10);
L_8278C8EC:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (22))));
    r11 = (r11 >> 6);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C928;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (22))));
    r11 = (r11 >> 6);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C928;
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r3 = (unsigned int)fn_8278B2C8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8278C928;
    r3 = r31;
    fn_8278C0A8(r3, r4);
L_8278C928:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (22))));
    r11 = (r10 >> 8);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8278C974;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (22))));
    r9 = (r11 >> 8);
    r9 = (r9 & 0x1u);
    if (((r9) == (0))) goto L_8278C974;
    r10 = (r10 & 0xFFFFu);
    r11 = (r11 & 0xFFFFu);
    r10 = (r10 ^ r11);
    r10 = ((r10) & 0x00001800u);
    if (((r10) != (0))) goto L_8278C974;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (22))));
    r11 = ((r11 >> 11) & 0x00000003u);
    r10 = (r10 & 0xFFFFE7FFu) | ((((r11 << 11) | (r11 >> 21))) & 0x00001800u);
    r11 = r10 & 0xFEFFu;
    r11 = r11 | 0x100u;
    *(unsigned short *)(((char *)(r31) + (22))) = (unsigned short)(r11);
L_8278C974:
    r3 = r31;
    return;
}
