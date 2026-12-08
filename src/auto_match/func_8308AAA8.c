#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_821878B0[];

void fn_8308AAA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9, r10, r11, r30, r31;
    __vector4 v0;
    unsigned int ctr;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r9 = ((unsigned int)stack) + (-32);
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (8))));
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (10))));
    r11 = (unsigned int)((int)r4 >> 7);
    r10 = r8;
    v0 = *(const __vector4 *)(r9);
    v0 = __vxor(v0, v0);
    if (((int)(r11) < (int)(0))) goto L_8308AAE8;
    r11 = r11 + (1);
    ctr = r11;
L_8308AAD8:
    r11 = r10;
    r10 = r10 + (16);
    *(__vector4 *)(r11) = v0;
    if (--ctr != 0) goto L_8308AAD8;
L_8308AAE8:
    r11 = (unsigned int)&lbl_821878B0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (208))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (172))));
    r4 = (unsigned int)&lbl_821878B0;
    r11 = r10 + (4);
    if (((r9) == (0))) goto L_8308AC24;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (212))));
    r6 = (unsigned int)(16 - (int)r9);
    r9 = (unsigned int)((int)r5 >> (r6 & 31));
    if (((int)(r9) <= (int)(0))) goto L_8308AC24;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (216))));
    r11 = (r9 << 4);
    r11 = r10 + r11;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-16))));
    r10 = (unsigned int)((int)r9 >> 5);
    r6 = ((r9 << 2) & 0x0000007Cu);
    r10 = (r10 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r4))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r6 = (r5 ^ r9);
    *(unsigned int *)(((const char *)(r10) + (int)(r8))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-8))));
    r10 = r5 + (-1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-12))));
    if (((int)(r10) < (int)(0))) goto L_8308AB8C;
    r10 = r10 + (1);
    r7 = (r7 & 0xFFFFu);
    ctr = r10;
L_8308AB5C:
    r10 = (unsigned int)(*(const unsigned short *)((r6)));
    if (((r10) == (r7))) goto L_8308AB84;
    r9 = (unsigned int)((int)r10 >> 5);
    r5 = ((r10 << 2) & 0x0000007Cu);
    r10 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r4))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r9 = (r9 ^ r5);
    *(unsigned int *)(((const char *)(r10) + (int)(r8))) = (unsigned int)(r9);
L_8308AB84:
    r6 = r6 + (2);
    if (--ctr != 0) goto L_8308AB5C;
L_8308AB8C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (172))));
    r7 = r9 + r10;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (8))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (10))));
    r9 = r9 + (1);
    r9 = (r9 << 2);
    r10 = r10 + r11;
    r11 = r9 + r11;
    if (((r11) >= (r10))) goto L_8308AC10;
    r10 = r10 - r11;
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_8308ABD8:
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_8308AC08;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r6 = ((r10 << 2) & 0x0000007Cu);
    r10 = (unsigned int)((int)r10 >> 5);
    r10 = (r10 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r4))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r6 = (r9 & ~r5);
    *(unsigned int *)(((const char *)(r10) + (int)(r8))) = (unsigned int)(r6);
L_8308AC08:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_8308ABD8;
L_8308AC10:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (172))));
    r11 = r11 + (1);
    r11 = (r11 << 2);
    r11 = r11 + r10;
L_8308AC24:
    r9 = (r31 << 2);
    r10 = r9 + r10;
    if (((r11) >= (r10))) goto L_8308AC70;
    r10 = r10 - r11;
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_8308AC48:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r11 = r11 + (4);
    r10 = (unsigned int)((int)r9 >> 5);
    r7 = ((r9 << 2) & 0x0000007Cu);
    r10 = (r10 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r4))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r9 = (r6 ^ r5);
    *(unsigned int *)(((const char *)(r10) + (int)(r8))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_8308AC48;
L_8308AC70:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (172))));
    r10 = (r30 << 2);
    r11 = r11 + (4);
    r10 = r10 + r9;
    if (((r11) >= (r10))) goto L_8308ACD4;
    r10 = r10 - r11;
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_8308AC9C:
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_8308ACCC;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r7 = ((r10 << 2) & 0x0000007Cu);
    r10 = (unsigned int)((int)r10 >> 5);
    r10 = (r10 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r4))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r3 = (r6 ^ r5);
    *(unsigned int *)(((const char *)(r10) + (int)(r8))) = (unsigned int)(r3);
L_8308ACCC:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_8308AC9C;
L_8308ACD4:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
