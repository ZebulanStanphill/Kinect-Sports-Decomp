#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8326B370[];

void fn_82544918(unsigned int r3, unsigned int r4)
{
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;

    if (((r3) < (1))) goto L_82544AA4;
    if (((r3) == (1))) goto L_82544A20;
    if (((r3) < (3))) goto L_82544994;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r10 = 0x00020000u;
    r9 = 1;
    r8 = r11 | 0x70u;
    r11 = r10 | 0x800u;
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r8);
    r10 = r9;
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (16))));
    r8 = (r8 | r11);
    *(unsigned __int64 *)(((char *)(r4) + (16))) = (unsigned __int64)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r8 = r8 | 0x4u;
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (16))));
    r8 = r8 | 0x800u;
    *(unsigned __int64 *)(((char *)(r4) + (16))) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r4) + (12052))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12632))));
    r8 = (unsigned int)(0 - (int)r8);
    r10 = (r8 & r10);
    r9 = (r9 & 0xFFFFFFFDu) | ((((r10 << 1) | (r10 >> 31))) & 0x00000002u);
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r9);
    goto L_82544B04;
L_82544994:
    r11 = (unsigned int)&lbl_8326B370;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r10 = 0x00020000u;
    r7 = (unsigned int)&lbl_8326B370;
    r11 = r10 | 0x800u;
    r9 = 1;
    r6 = r11;
    r5 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (260))));
    r11 = (unsigned int)(0 - (int)r10);
    r11 = (r11 & 0x3u);
    r11 = r11 + (3);
    r8 = (r8 & 0xFFFFFF8Fu) | ((((r11 << 4) | (r11 >> 28))) & 0x00000070u);
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (16))));
    r11 = (r11 | r5);
    *(unsigned __int64 *)(((char *)(r4) + (16))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r11 = ((r11) & 0xFFFFFFFBu);
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (16))));
    r11 = r11 | 0x800u;
    *(unsigned __int64 *)(((char *)(r4) + (16))) = (unsigned __int64)(r11);
    *(unsigned int *)(((char *)(r4) + (12052))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12632))));
    r10 = (unsigned int)(0 - (int)r10);
    r10 = (r10 & r9);
    r11 = (r11 & 0xFFFFFFFDu) | ((((r10 << 1) | (r10 >> 31))) & 0x00000002u);
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r11);
L_82544A14:
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (16))));
    r11 = (r11 | r5);
    goto L_82544B0C;
L_82544A20:
    r11 = (unsigned int)&lbl_8326B370;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r10 = 0x00020000u;
    r7 = (unsigned int)&lbl_8326B370;
    r11 = r10 | 0x800u;
    r9 = 1;
    r6 = r11;
    r5 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (260))));
    r11 = (unsigned int)(0 - (int)r10);
    r11 = (r11 & 0x3u);
    r11 = r11 + (3);
    r8 = (r8 & 0xFFFFFF8Fu) | ((((r11 << 4) | (r11 >> 28))) & 0x00000070u);
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (16))));
    r11 = (r11 | r5);
    *(unsigned __int64 *)(((char *)(r4) + (16))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r11 = r11 | 0x4u;
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (16))));
    r11 = r11 | 0x800u;
    *(unsigned __int64 *)(((char *)(r4) + (16))) = (unsigned __int64)(r11);
    *(unsigned int *)(((char *)(r4) + (12052))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12632))));
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r11 & r9);
    r10 = (r10 & 0xFFFFFFFDu) | ((((r11 << 1) | (r11 >> 31))) & 0x00000002u);
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r10);
    goto L_82544A14;
L_82544AA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r10 = 0x00020000u;
    r9 = 1;
    r8 = r11 | 0x70u;
    r11 = r10 | 0x800u;
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r8);
    r10 = r9;
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (16))));
    r8 = (r8 | r11);
    *(unsigned __int64 *)(((char *)(r4) + (16))) = (unsigned __int64)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r8 = ((r8) & 0xFFFFFFFBu);
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (16))));
    r8 = r8 | 0x800u;
    *(unsigned __int64 *)(((char *)(r4) + (16))) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r4) + (12052))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12632))));
    r9 = (unsigned int)(0 - (int)r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (10548))));
    r10 = (r9 & r10);
    r8 = (r8 & 0xFFFFFFFDu) | ((((r10 << 1) | (r10 >> 31))) & 0x00000002u);
    *(unsigned int *)(((char *)(r4) + (10548))) = (unsigned int)(r8);
L_82544B04:
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (16))));
    r11 = (r10 | r11);
L_82544B0C:
    *(unsigned __int64 *)(((char *)(r4) + (16))) = (unsigned __int64)(r11);
    return;
}
