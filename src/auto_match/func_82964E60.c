#include "xdk/vectorintrinsics.h"

void fn_82964E60(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (24))));
    r9 = (r3 << 2);
    r7 = (r4 << 2);
    r11 = 0;
    r8 = 0;
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r10))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (52))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (52))));
    r6 = r9;
    r7 = r30;
    r10 = r9;
    if (((r9) == (-1))) goto L_82964EBC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
L_82964EA4:
    r10 = (r10 << 2);
    r11 = r11 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (((r10) != (-1))) goto L_82964EA4;
L_82964EBC:
    r10 = r7;
    if (((r7) == (-1))) goto L_82964EE4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
L_82964ECC:
    r10 = (r10 << 2);
    r8 = r8 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (((r10) != (-1))) goto L_82964ECC;
L_82964EE4:
    r31 = r11;
    r28 = r8;
    if (((r8) >= (r11))) goto L_82964F18;
    r29 = r11 - r8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
    ctr = r29;
L_82964F00:
    r6 = (r6 << 2);
    r11 = r11 + (-1);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r10))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (20))));
    if (--ctr != 0) goto L_82964F00;
L_82964F18:
    if (((r8) <= (r11))) goto L_82964F3C;
    r29 = r8 - r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
    ctr = r29;
L_82964F28:
    r7 = (r7 << 2);
    r8 = r8 + (-1);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r10))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (20))));
    if (--ctr != 0) goto L_82964F28;
L_82964F3C:
    if (((r6) == (r7))) goto L_82964F70;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
L_82964F48:
    r6 = (r6 << 2);
    r7 = (r7 << 2);
    r11 = r11 + (-1);
    r8 = r8 + (-1);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r10))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r10))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (20))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (20))));
    if (((r6) != (r7))) goto L_82964F48;
L_82964F70:
    r6 = r3;
    r29 = r3;
    if (((r11) >= (r31))) goto L_82964FBC;
    r11 = r31 - r11;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
    ctr = r11;
L_82964F8C:
    r11 = (r9 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
    if (((r6) <= (r11))) goto L_82964FA4;
    r6 = r11;
L_82964FA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (88))));
    if (((r29) >= (r11))) goto L_82964FB4;
    r29 = r11;
L_82964FB4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (--ctr != 0) goto L_82964F8C;
L_82964FBC:
    r9 = r4;
    r7 = r4;
    if (((r8) >= (r28))) goto L_82965008;
    r11 = r28 - r8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
    ctr = r11;
L_82964FD8:
    r11 = (r30 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
    if (((r9) <= (r11))) goto L_82964FF0;
    r9 = r11;
L_82964FF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (88))));
    if (((r7) >= (r11))) goto L_82965000;
    r7 = r11;
L_82965000:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (--ctr != 0) goto L_82964FD8;
L_82965008:
    if (((r3) < (r9))) goto L_82965018;
    if (((r3) <= (r7))) goto L_82965028;
L_82965018:
    if (((r4) < (r6))) goto L_82965044;
    if (((r4) > (r29))) goto L_82965044;
L_82965028:
    if (((r6) >= (r9))) goto L_82965038;
L_82965030:
    r3 = 1;
    goto L_82965188;
L_82965038:
    if (((r6) <= (r9))) goto L_82965044;
L_8296503C:
    r3 = -1;
    goto L_82965188;
L_82965044:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r10 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r8 = 0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = (r11 << 2);
    r9 = (r9 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (20))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (24))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r9 = r11;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (20))));
    if (((r11) == (-1))) goto L_829650A8;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
L_82965090:
    r9 = (r9 << 2);
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r6))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    if (((r9) != (-1))) goto L_82965090;
L_829650A8:
    r9 = r7;
    if (((r7) == (-1))) goto L_829650D0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
L_829650B8:
    r9 = (r9 << 2);
    r8 = r8 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r6))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    if (((r9) != (-1))) goto L_829650B8;
L_829650D0:
    if (((r8) >= (r10))) goto L_82965100;
    r6 = r10 - r8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
    ctr = r6;
L_829650E4:
    r11 = (r11 << 2);
    r10 = r10 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (--ctr != 0) goto L_829650E4;
L_82965100:
    if (((r8) <= (r10))) goto L_82965124;
    r9 = r8 - r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
    ctr = r9;
L_82965110:
    r9 = (r7 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    if (--ctr != 0) goto L_82965110;
L_82965124:
    if (((r11) == (r7))) goto L_82965158;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
L_82965130:
    r11 = (r11 << 2);
    r9 = (r7 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    if (((r11) != (r7))) goto L_82965130;
L_82965158:
    if (((r31) == (0))) goto L_8296516C;
    if (((r30) != (0))) goto L_82965174;
    goto L_8296503C;
L_8296516C:
    if (((r30) != (0))) goto L_82965030;
L_82965174:
    if (((r3) < (r4))) goto L_8296503C;
    r3 = (r11 & 0x1u);
L_82965188:
    return;
}
