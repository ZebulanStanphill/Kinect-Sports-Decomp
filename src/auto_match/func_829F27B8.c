#include "xdk/vectorintrinsics.h"

void fn_829F27B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (32))) = (unsigned __int64)(r5);
    r11 = 0;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (32))));
    r9 = r25 + (-1);
    *(unsigned __int64 *)((stack + (40))) = (unsigned __int64)(r6);
    r6 = r11 ^ 0x80000000u;
    r5 = r9 - r11;
    r8 = r25 + (2);
    r24 = (r6 & r9);
    if (((int)(r8) <= (int)(80))) goto L_829F27F8;
    r8 = 80;
L_829F27F8:
    r26 = (unsigned int)(*(const unsigned int *)((stack + (36))));
    r5 = r11 ^ 0x80000000u;
    r27 = 60;
    r9 = r26 + (-1);
    r6 = r26 + (2);
    r31 = r9 - r11;
    r9 = (r5 & r9);
    if (((int)(r6) > (int)(60))) goto L_829F2828;
    r27 = r6;
L_829F2828:
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r29 = r9;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r11);
    if (((int)(r9) >= (int)(r27))) goto L_829F295C;
    r28 = (unsigned int)((int)r9 * (int)r4);
L_829F2844:
    r9 = r24;
    if (((int)(r24) >= (int)(r8))) goto L_829F28A0;
    r6 = r8 - r24;
    ctr = r6;
L_829F2858:
    r6 = r28 + r9;
    r6 = (r6 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r3))));
    r6 = (r6 >> 3);
    r30 = r6;
    if (((r6) == (0))) goto L_829F2898;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = r11 + (1);
    r5 = (unsigned int)(*(const unsigned int *)((r10)));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r6 = r6 + r30;
    r5 = r5 + r9;
    r31 = r31 + r29;
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r6);
    *(unsigned int *)((r10)) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r31);
L_829F2898:
    r9 = r9 + (1);
    if (--ctr != 0) goto L_829F2858;
L_829F28A0:
    r29 = r29 + (1);
    r28 = r28 + r4;
    if (((int)(r29) < (int)(r27))) goto L_829F2844;
    if (((r11) == (0))) goto L_829F295C;
    r9 = (unsigned int)((int)r26 * (int)r4);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r31 = (unsigned int)(*(const unsigned int *)((r10)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r9 = r9 + r25;
    r29 = (r9 << 1);
    r9 = (unsigned int)((int)r4 / (int)r11);
    r4 = (unsigned int)((int)r31 / (int)r11);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r9);
    r31 = (unsigned int)((int)r30 / (int)r11);
    *(unsigned int *)((r10)) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r31);
    r5 = r5 + (-1);
    r10 = r8 + (-1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r29) + (int)(r3))));
    r6 = r6 + (-1);
    r10 = (r11 & ~r10);
    r5 = (r11 & ~r5);
    r6 = (r11 & ~r6);
    r4 = (r8 & 0x7u);
    r7 = (r7 & 0xFFFFu);
    r10 = r8;
    if (((r4) != (r7))) goto L_829F295C;
    r10 = (r10 >> 3);
    r3 = r11;
    r10 = r10 - r9;
    r9 = (unsigned int)((int)r10 >> 31);
    r10 = (r10 ^ r9);
    r10 = r10 - r9;
    if (((int)(r10) <= (int)(300))) goto L_829F2960;
L_829F295C:
    r3 = 0;
L_829F2960:
    return;
}
