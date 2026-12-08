#include "xdk/vectorintrinsics.h"

void fn_82AAA7D8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r6 = (r6 << 2);
    r11 = (r4 << 2);
    r4 = (unsigned int)(16 - (int)r10);
    r10 = 0x00000000u;
    r6 = r6 + r5;
    r31 = r10 | 0x8000u;
    r5 = r11 + r6;
    r4 = (unsigned int)((int)r31 >> (r4 & 31));
    r10 = r11 + r5;
    r29 = r4 + (-1);
    r26 = (unsigned int)(-(int)r4);
    r31 = (unsigned int)((int)r3 >> 1);
    r30 = r11 + r10;
    if (((r8) != (0))) goto L_82AAA834;
    r7 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = (r3 << 1);
    r11 = r11 + r7;
    r8 = r7 + (2);
    r3 = r11 + (2);
    goto L_82AAA844;
L_82AAA834:
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-80))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-80))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-80))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (-80))));
L_82AAA844:
    if (((r9) == (0))) goto L_82AAA8C4;
    if (((int)(r31) <= (int)(0))) goto L_82AAA9D8;
    ctr = r31;
    r4 = r30 - r10;
    r29 = r8 - r11;
    r5 = r5 - r10;
    r31 = r6 - r10;
    r30 = r7 - r11;
    r3 = r3 - r11;
L_82AAA870:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r10))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r10))));
    r7 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (unsigned int)((int)r8 >> 1);
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r10))));
    r27 = (unsigned int)((int)r6 >> 1);
    r26 = (unsigned int)((int)r7 >> 1);
    r9 = r28 - r9;
    r28 = r8 - r27;
    r8 = r9 - r26;
    r9 = r28 + r9;
    r28 = r7 + r8;
    r7 = r6 + r9;
    *(unsigned short *)(((const char *)(r30) + (int)(r11))) = (unsigned short)(r28);
    r10 = r10 + (4);
    *(unsigned short *)(((const char *)(r29) + (int)(r11))) = (unsigned short)(r9);
    *(unsigned short *)((r11)) = (unsigned short)(r7);
    *(unsigned short *)(((const char *)(r3) + (int)(r11))) = (unsigned short)(r8);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82AAA870;
    goto L_82AAA9D8;
L_82AAA8C4:
    if (((int)(r31) <= (int)(0))) goto L_82AAA9D8;
    ctr = r31;
    r31 = r30 - r10;
    r4 = r10;
    r5 = r5 - r10;
    r30 = r6 - r10;
    r28 = r7 - r8;
    r27 = r11 - r8;
    r3 = r3 - r8;
L_82AAA8EC:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r31))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r5))));
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (unsigned int)((int)r7 >> 1);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r30))));
    r25 = (unsigned int)((int)r9 >> 1);
    r24 = (unsigned int)((int)r10 >> 1);
    r11 = r6 - r11;
    r7 = r7 - r25;
    r6 = r11 - r24;
    r7 = r7 + r11;
    r11 = r10 + r6;
    r10 = r9 + r7;
    r11 = r11 + (8);
    r11 = (unsigned int)((int)r11 >> 4);
    if (((int)(r11) <= (int)(r29))) goto L_82AAA938;
    r11 = r29;
    goto L_82AAA944;
L_82AAA938:
    if (((int)(r11) >= (int)(r26))) goto L_82AAA944;
    r11 = r26;
L_82AAA944:
    r9 = r7 + (8);
    r7 = r11;
    r11 = (unsigned int)((int)r9 >> 4);
    *(unsigned short *)(((const char *)(r28) + (int)(r8))) = (unsigned short)(r7);
    if (((int)(r11) <= (int)(r29))) goto L_82AAA964;
    r11 = r29;
    goto L_82AAA970;
L_82AAA964:
    if (((int)(r11) >= (int)(r26))) goto L_82AAA970;
    r11 = r26;
L_82AAA970:
    r10 = r10 + (8);
    r9 = r11;
    r11 = (unsigned int)((int)r10 >> 4);
    *(unsigned short *)((r8)) = (unsigned short)(r9);
    if (((int)(r11) <= (int)(r29))) goto L_82AAA990;
    r11 = r29;
    goto L_82AAA99C;
L_82AAA990:
    if (((int)(r11) >= (int)(r26))) goto L_82AAA99C;
    r11 = r26;
L_82AAA99C:
    r10 = r6 + (8);
    r9 = r11;
    r11 = (unsigned int)((int)r10 >> 4);
    *(unsigned short *)(((const char *)(r27) + (int)(r8))) = (unsigned short)(r9);
    if (((int)(r11) <= (int)(r29))) goto L_82AAA9BC;
    r11 = r29;
    goto L_82AAA9C8;
L_82AAA9BC:
    if (((int)(r11) >= (int)(r26))) goto L_82AAA9C8;
    r11 = r26;
L_82AAA9C8:
    *(unsigned short *)(((const char *)(r3) + (int)(r8))) = (unsigned short)(r11);
    r4 = r4 + (4);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_82AAA8EC;
L_82AAA9D8:
    return;
}
