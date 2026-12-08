#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8218EFB4[];

void fn_8255C068(unsigned int r3)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) == (0))) goto L_8255C0D8;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r11 + (8);
    r10 = 0;
    r11 = (unsigned int)(0 - (int)r8);
    r9 = r8;
    r11 = (r11 & r7);
    if (((r8) == (0))) goto L_8255C0D8;
L_8255C098:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    if (((r8) != (42))) goto L_8255C0C4;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r6 = r8 + (-1);
    if (((r7) == (0))) goto L_8255C100;
    if (((r8) != (0))) goto L_8255C100;
L_8255C0C4:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + (1);
    r11 = r8 + r11;
    if (((r10) < (r9))) goto L_8255C098;
L_8255C0D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r7 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3400))));
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (unsigned int)&lbl_8218EFB4;
    if (((r8) == (0))) goto L_8255C108;
    r11 = (unsigned int)&lbl_8218EFB4;
    r10 = r11 + (-400);
    goto L_8255C10C;
L_8255C100:
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (6))));
    return;
L_8255C108:
L_8255C10C:
    r11 = 0;
    r9 = r10;
L_8255C114:
    r10 = (unsigned int)(0 - (int)r8);
    r10 = (r10 & 0xFFFFFFFEu);
    r10 = (r10 & 0xFFFFFFF7u);
    r10 = r10 + (16);
    if (((r11) >= (r10))) goto L_8255C14C;
    r10 = (unsigned int)(*(const unsigned short *)((r9)));
    if (((r10) == (42))) goto L_8255C148;
    r11 = r11 + (1);
    r9 = r9 + (2);
    goto L_8255C114;
L_8255C148:
    r7 = 1;
L_8255C14C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_8255C1C4;
    if (((r7) == (0))) goto L_8255C1C4;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r11 + (8);
    r10 = 0;
    r11 = (unsigned int)(0 - (int)r8);
    r9 = r8;
    r11 = (r11 & r7);
    if (((r8) == (0))) goto L_8255C1C4;
L_8255C184:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    if (((r8) != (42))) goto L_8255C1B0;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r6 = r8 + (-1);
    if (((r7) == (0))) goto L_8255C100;
    if (((r8) != (0))) goto L_8255C100;
L_8255C1B0:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + (1);
    r11 = r8 + r11;
    if (((r10) < (r9))) goto L_8255C184;
L_8255C1C4:
    r3 = 0;
    return;
}
