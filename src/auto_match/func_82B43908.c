#include "xdk/vectorintrinsics.h"

void fn_82B43908(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;

    r11 = (r5 << 2);
    r8 = (((r4 << 29) | (r4 >> 3)) & 0x1FFFFFFCu);
    r11 = r11 + r3;
    r9 = r3;
    r10 = r11 + (-4);
    r11 = r8 + r3;
    r3 = -1;
    r8 = (r4 & 0x1Fu);
    r8 = (r3 << (r8 & 31));
    goto L_82B43944;
L_82B43930:
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (r8 & r7);
    if (((r8) != (0))) goto L_82B4397C;
    r11 = r11 + (4);
    r8 = r3;
L_82B43944:
    if (((r11) < (r10))) goto L_82B43930;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (r11 & r8);
    r8 = r11 + (-1);
    r10 = r10 - r9;
    r11 = (r11 & ~r8);
    r10 = (unsigned int)((int)r10 >> 2);
    r10 = (r10 << 5);
    r11 = r10 - r11;
L_82B43974:
    r3 = r11 + (31);
    return;
L_82B4397C:
    r11 = r11 - r9;
    r10 = r8 + (-1);
    r11 = (unsigned int)((int)r11 >> 2);
    r10 = (r8 & ~r10);
    r11 = (r11 << 5);
    r11 = r11 - r10;
    goto L_82B43974;
}
