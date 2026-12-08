#include "xdk/vectorintrinsics.h"

void fn_82AC8910(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;

    r11 = (r5 << 3);
    r9 = (((r4 << 29) | (r4 >> 3)) & 0x1FFFFFF8u);
    r11 = r11 + r3;
    r8 = -1;
    r10 = r11 + (-8);
    r11 = r9 + r3;
    goto L_82AC894C;
L_82AC8934:
    r8 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    r9 = (r9 & r8);
    if (0) goto L_82AC896C;
    r11 = r11 + (8);
    r9 = -1;
L_82AC894C:
    if (((r11) < (r10))) goto L_82AC8934;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    r11 = (r11 & r9);
    if (((r11) != (r10))) goto L_82AC898C;
    r3 = -1;
    return;
L_82AC896C:
    r11 = r11 - r3;
    r10 = r9 + (-1);
    r11 = (unsigned int)((int)r11 >> 3);
    r10 = (r9 & ~r10);
    r11 = (r11 << 6);
    r11 = r11 - r10;
    goto L_82AC89A8;
L_82AC898C:
    r9 = r11 + (-1);
    r10 = r10 - r3;
    r11 = (r11 & ~r9);
    r10 = (unsigned int)((int)r10 >> 3);
    r10 = (r10 << 6);
    r11 = r10 - r11;
L_82AC89A8:
    r3 = r11 + (63);
    return;
}
