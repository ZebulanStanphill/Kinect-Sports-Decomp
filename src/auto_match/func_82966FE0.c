#include "xdk/vectorintrinsics.h"

void fn_82966FE0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r31 = (r4 << 2);
    r6 = r3;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (44))));
    r11 = (r9 & 0x1u);
    if (((r11) != (0))) goto L_82967008;
L_82967000:
    r3 = 0;
    goto L_82967180;
L_82967008:
    r8 = r4;
    if (((r4) == (0))) goto L_82967038;
    r11 = r31;
L_82967018:
    r7 = r11 + r10;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (-4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (44))));
    if (((r9) >= (r7))) goto L_82967038;
    r8 = r8 + (-1);
    r11 = r11 + (-4);
    if (((r8) != (0))) goto L_82967018;
L_82967038:
    r11 = r4 - r8;
    r10 = (r11 >> 1);
    if (((r10) == (0))) goto L_8296707C;
    ctr = r10;
    r11 = (r8 << 2);
    r10 = r31;
L_82967050:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r7 = r10 + r9;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (-4))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r7);
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r9 = r10 + r9;
    r10 = r10 + (-4);
    *(unsigned int *)(((char *)(r9) + (-4))) = (unsigned int)(r3);
    if (--ctr != 0) goto L_82967050;
L_8296707C:
    r7 = r8;
    if (((r8) == (0))) goto L_829670D0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r11 = (r8 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (44))));
    r5 = r11 + r10;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (44))));
    if (((r9) <= (r5))) goto L_829670B0;
    r7 = r8 + (-1);
    goto L_82967114;
L_829670B0:
    r5 = r11 + r10;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (44))));
    if (((r9) != (r5))) goto L_829670D0;
    r7 = r7 + (-1);
    r11 = r11 + (-4);
    if (((r7) != (0))) goto L_829670B0;
L_829670D0:
    r11 = r8 - r7;
    r10 = (r11 >> 1);
    if (((r10) == (0))) goto L_82967114;
    ctr = r10;
    r11 = (r7 << 2);
    r10 = (r8 << 2);
L_829670E8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r5 = r10 + r9;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-4))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r5);
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r9 = r10 + r9;
    r10 = r10 + (-4);
    *(unsigned int *)(((char *)(r9) + (-4))) = (unsigned int)(r3);
    if (--ctr != 0) goto L_829670E8;
L_82967114:
    if (((r7) == (r8))) goto L_82967000;
    r11 = r4 - r7;
    r10 = (r11 >> 1);
    if (((r10) == (0))) goto L_82967160;
    ctr = r10;
    r11 = (r7 << 2);
    r10 = r31;
L_82967134:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r8 = r10 + r9;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (-4))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r8);
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r9 = r10 + r9;
    r10 = r10 + (-4);
    *(unsigned int *)(((char *)(r9) + (-4))) = (unsigned int)(r7);
    if (--ctr != 0) goto L_82967134;
L_82967160:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r3 = 1;
    r11 = r31 + r11;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    *(unsigned int *)(((const char *)(r31) + (int)(r11))) = (unsigned int)(r9);
L_82967180:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
