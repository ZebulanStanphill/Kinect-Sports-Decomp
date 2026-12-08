#include "xdk/vectorintrinsics.h"

extern void fn_829B0BF8();
extern int fn_829B5088();
extern int fn_829B5130();
extern unsigned int lbl_82054B24[];

void fn_829B98E0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;

    r11 = 0;
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (1384))) = (unsigned int)(r11);
    fn_829B0BF8(r3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1555))));
    if (((r11) == (0))) goto L_829B9974;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1376))));
    r11 = (r11 & 0x00000002u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1468))));
    if (((r11) != (0))) goto L_829B9924;
    r11 = r11 + (7);
    r11 = (r11 >> 3);
L_829B9924:
    *(unsigned int *)(((char *)(r31) + (1472))) = (unsigned int)(r11);
    r11 = (unsigned int)&lbl_82054B24;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1556))));
    r11 = (unsigned int)&lbl_82054B24;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1464))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1561))));
    r7 = r11 + (28);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    r10 = r9 - r6;
    r10 = r10 + r11;
    r10 = r10 + (-1);
    r10 = (r10 / r11);
    r11 = (unsigned int)((int)r8 * (int)r10);
    *(unsigned int *)(((char *)(r31) + (1488))) = (unsigned int)(r10);
    r11 = r11 + (7);
    r11 = (r11 >> 3);
    goto L_829B9988;
L_829B9974:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1468))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1464))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1480))));
    *(unsigned int *)(((char *)(r31) + (1472))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (1488))) = (unsigned int)(r9);
L_829B9988:
    r11 = r11 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1376))));
    *(unsigned int *)(((char *)(r31) + (1484))) = (unsigned int)(r11);
    r10 = (r8 & 0x00000004u);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1561))));
    if (((r10) == (0))) goto L_829B99B0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1559))));
    if (((r10) >= (8))) goto L_829B99B0;
    r11 = 8;
L_829B99B0:
    r10 = (r8 & 0x00001000u);
    if (((r10) == (0))) goto L_829B9A24;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1558))));
    if (((r10) != (3))) goto L_829B99DC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (1546))));
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r11 & 0x00000008u);
    r11 = r11 + (24);
    goto L_829B9A24;
L_829B99DC:
    if (((r10) != (0))) goto L_829B9A04;
    if (((int)(r11) >= (int)(8))) goto L_829B99F0;
    r11 = 8;
L_829B99F0:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (1546))));
    if (((r10) == (0))) goto L_829B9A24;
    r11 = (r11 << 1);
    goto L_829B9A24;
L_829B9A04:
    if (((r10) != (2))) goto L_829B9A24;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (1546))));
    if (((r10) == (0))) goto L_829B9A24;
    r11 = (r11 << 2);
    r10 = 3;
    r11 = (unsigned int)((int)r11 / (int)r10);
L_829B9A24:
    r10 = (r8 & 0x00008000u);
    if (((r10) == (0))) goto L_829B9A70;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1558))));
    if (((r10) == (3))) goto L_829B9A50;
    if (((r10) != (0))) goto L_829B9A58;
    if (((int)(r11) > (int)(8))) goto L_829B9A50;
    r11 = 16;
    goto L_829B9A70;
L_829B9A50:
    r11 = 32;
    goto L_829B9A70;
L_829B9A58:
    if (((r10) != (2))) goto L_829B9A70;
    r11 = 32;
    if (((int)(r11) <= (int)(32))) goto L_829B9A70;
    r11 = 64;
L_829B9A70:
    r10 = r9 + (7);
    r9 = r11 + (7);
    r8 = (r10 & 0xFFFFFFF8u);
    r10 = (unsigned int)((int)r9 >> 3);
    r11 = (unsigned int)((int)r8 * (int)r11);
    r11 = r11 + (7);
    r3 = r31;
    r11 = (r11 >> 3);
    r11 = r11 + r10;
    r4 = r11 + (1);
    r3 = (unsigned int)fn_829B5088(r3, r4);
    *(unsigned int *)(((char *)(r31) + (1500))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1480))));
    r3 = r31;
    r4 = r11 + (1);
    r3 = (unsigned int)fn_829B5088(r3, r4);
    *(unsigned int *)(((char *)(r31) + (1496))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1480))));
    r4 = r3;
    r5 = 0;
    r6 = r11 + (1);
    r3 = r31;
    r3 = (unsigned int)fn_829B5130(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1372))));
    r11 = r11 | 0x40u;
    *(unsigned int *)(((char *)(r31) + (1372))) = (unsigned int)(r11);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
