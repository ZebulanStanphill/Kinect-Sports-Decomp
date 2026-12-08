#include "xdk/vectorintrinsics.h"

void fn_82B74028(unsigned int r3, unsigned int r4)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;

    r11 = 3;
    r10 = r3;
    *(unsigned short *)(((char *)(r4) + (2))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = ((r11) & 0xE000FFFFu);
    *(unsigned int *)((r4)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r11);
    r4 = (unsigned int)(((char *)(r4) + (4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = ((r11) & 0x00400000u);
    r11 = r4 + (4);
    if (((r9) == (0))) goto L_82B74064;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r11 = r11 + (4);
L_82B74064:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r9 = ((r9) & 0x00800000u);
    if (((r9) == (0))) goto L_82B7407C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r11 = r11 + (4);
L_82B7407C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r9 = ((r9) & 0x00400000u);
    if (((r9) == (0))) goto L_82B740A0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r11 = r11 + (4);
L_82B740A0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r9 = ((r9) & 0x00800000u);
    if (((r9) == (0))) goto L_82B740B8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r11 = r11 + (4);
L_82B740B8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r9);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r8 = (r8 & 0x003F0000u) | ((r9) & 0xFFC0FFFFu);
    r9 = (r8 & 0xFFFFFFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r8 = (r8 & 0x00800000u) | ((r9) & 0xFF7FFFFFu);
    r9 = r8 | 0x400000u;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r3 = r11 + (4);
    r8 = (r8 & 0xFFFFFFF8u) | ((r9) & 0x00000007u);
    r9 = (r8 & 0xFFFFFFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r9 = (r9 & 0xFFFFFF8Fu) | ((r8) & 0x00000070u);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r9 = (r9 & 0xFFFFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r9 = (r9 & 0xFFFFF8FFu) | ((r8) & 0x00000700u);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r9 = (r9 & 0xFFFFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r8 = (r8 & 0x00007000u) | ((r9) & 0xFFFF8FFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r9 = (r8 & 0xFFFFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r8 = (~(r8 | r8));
    r8 = (r8 & 0x00000008u) | ((r9) & 0xFFFFFFF7u);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r9 = (~(r9 | r9));
    r9 = (r9 & 0x00000080u) | ((r8) & 0xFFFFFF7Fu);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r9 = (r9 & 0xFFFFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r8 = (~(r8 | r8));
    r8 = (r8 & 0x00000800u) | ((r9) & 0xFFFFF7FFu);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r9 = (r8 & 0xFFFFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r8 = (~(r8 | r8));
    r8 = (r8 & 0x00008000u) | ((r9) & 0xFFFF7FFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r11 = ((r11) & 0x00800000u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r3 = r3 + (4);
    return;
}
