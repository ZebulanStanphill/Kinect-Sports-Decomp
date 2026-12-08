#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82ADD198();
extern unsigned int fn_82ADD610();
extern int fn_82B81D80();

void fn_82ADD910(unsigned int r3, unsigned int r4)
{
    unsigned int r5, r6, r7, r8, r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r29 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r30 = r4;
    r31 = (r11 & 0xFFFFu);
    r28 = ((r11 >> 16) & 0x00000007u);
    r22 = ((r10 >> 1) & 0x0000000Fu);
    r3 = (unsigned int)fn_82ADD610(r3, r4);
    r25 = r28 + r31;
    r24 = r3;
    r26 = 0;
    r28 = 0;
    r23 = 1;
    if (((r31) >= (r25))) goto L_82ADD9D8;
    r27 = 0;
L_82ADD95C:
    r11 = (r23 & r22);
    if (((r11) == (0))) goto L_82ADD9C8;
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82ADD198(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (692))));
    r7 = ((r3 << 1) & 0xFFFFFFC0u);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (192))));
    r9 = (r3 << 1);
    r6 = ((((r3 << 30) | (r3 >> 2))) & 0x1FFFFFF8u);
    r9 = r9 - r7;
    r8 = ((r8 >> 14) & 0x000000FFu);
    r9 = (r9 & 0xFFFFFFFFu);
    r10 = 3;
    r7 = 1;
    r10 = (r10 << (r27 & 31));
    r11 = (unsigned int)((unsigned __int64)r11 >> (r9 & 63));
    r11 = ((r11 << 1) & 0x00000006u);
    r10 = (r26 & ~r10);
    r11 = (r8 >> (r11 & 31));
    r11 = (r11 & 0x3u);
    r9 = (r11 << (r27 & 31));
    r11 = (r7 << (r11 & 31));
    r28 = (r11 | r28);
    r26 = (r10 | r9);
    r27 = r27 + (2);
L_82ADD9C8:
    r31 = r31 + (1);
    r23 = (r23 << 1);
    if (((r31) < (r25))) goto L_82ADD95C;
L_82ADD9D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (192))));
    r5 = r26;
    r3 = r30;
    r28 = (r28 & 0xFFFFFC0Fu) | ((((r11 << 14) | (r11 >> 18))) & 0x000003F0u);
    r4 = (r28 & 0x3FFu);
    r3 = (unsigned int)fn_82B81D80(r3, r4, r5);
    return;
}
