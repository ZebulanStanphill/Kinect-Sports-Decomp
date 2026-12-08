#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_83217B80[];
extern unsigned int lbl_83217B84[];

void fn_829E08A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8, r9, r10, r11;

    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r3;
    r10 = (r10 >> 14);
    if (((r10) <= (r5))) goto L_829E08C0;
    r5 = r10;
L_829E08C0:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0x00003FFFu) | ((((r5 << 14) | (r5 >> 18))) & 0xFFFFC000u);
    r9 = ((r10 >> 4) & 0x000003FFu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    if (((r9) <= (r6))) goto L_829E08DC;
    r6 = ((r10 >> 4) & 0x000003FFu);
L_829E08DC:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r10 & 0xFFFFC00Fu) | ((((r6 << 4) | (r6 >> 28))) & 0x00003FF0u);
    r8 = (r9 & 0xFFFE0000u);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    if (((r8) != (0))) goto L_829E0958;
    r8 = (unsigned int)&lbl_83217B84;
    r6 = (unsigned int)&lbl_83217B80;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_83217B84)));
    r5 = (r10 & 0x1u);
    if (((r5) != (0))) goto L_829E0924;
    r5 = r9 | 0xFFFE0000u;
    r9 = r10 | 0x1u;
    r10 = 32767;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r5);
    *(unsigned int *)((&lbl_83217B84)) = (unsigned int)(r9);
    *(unsigned int *)((&lbl_83217B80)) = (unsigned int)(r10);
    goto L_829E0928;
L_829E0924:
L_829E0928:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (14))));
    if (((r9) <= (r10))) goto L_829E0940;
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
    return;
L_829E0940:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r10 & 0x0001FFFFu) | ((((r9 << 17) | (r9 >> 15))) & 0xFFFE0000u);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (14))));
    r10 = r10 + (1);
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r10);
L_829E0958:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = 1;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = 0;
    r10 = (r10 & 0xFFFE00FFu) | ((((r7 << 8) | (r7 >> 24))) & 0x0001FF00u);
    r8 = (r8 & 0xFFFFFFF0u);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned char *)(((char *)(r11) + (7))) = (unsigned char)(r9);
    return;
}
