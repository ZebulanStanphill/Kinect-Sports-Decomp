#include "xdk/vectorintrinsics.h"

unsigned int fn_82F2A8A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;

    r10 = (unsigned int)((int)r5 >> 31);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    r11 = 0;
    r5 = (r5 ^ r10);
    r10 = r5 - r10;
    if (((r4) > (r9))) goto L_82F2A918;
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
    r5 = (r4 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r9))));
    if (((r10) <= (r9))) goto L_82F2A95C;
    r11 = (r9 << 1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    if (((r10) > (r11))) goto L_82F2A904;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r10 = r10 - r9;
    r9 = (r8 << 3);
    r7 = r9 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r11 = r11 + (1);
    goto L_82F2A95C;
L_82F2A904:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r9 = (r9 << 3);
    r6 = r9 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    goto L_82F2A99C;
L_82F2A918:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (20))));
    if (((r10) > (r11))) goto L_82F2A988;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r9 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r5 = (r11 << 1);
    if (((r4) > (r5))) goto L_82F2A988;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r8 = r4 - r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r11 = (r7 << 3);
    r4 = r8 + (-1);
    r5 = r11 + r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r11 = r11 + (2);
L_82F2A95C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r7 = (r4 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r6 = r8 + r10;
    r10 = (r6 << 3);
    r5 = r10 + r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-4))));
    r11 = r10 + r11;
    r3 = r11 + (1);
    return r3;
L_82F2A988:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r11 = (r11 << 3);
    r9 = r11 + r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
L_82F2A99C:
    r9 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = r11 + (2);
    if (((r9) >= (r4))) goto L_82F2A9B0;
    *(unsigned int *)((r7)) = (unsigned int)(r4);
L_82F2A9B0:
    r9 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r9) >= (r10))) goto L_82F2A9C0;
    *(unsigned int *)((r8)) = (unsigned int)(r10);
L_82F2A9C0:
    r3 = r11 + (15);
    return r3;
}
