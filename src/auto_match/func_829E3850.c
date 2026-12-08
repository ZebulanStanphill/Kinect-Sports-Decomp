#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern int memset();

void fn_829E3850(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r30 = r3;
    r27 = r4;
    r31 = r7;
    if (((r4) != (0))) goto L_829E3880;
L_829E3870:
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
    return;
L_829E3880:
    if (((r6) == (0))) goto L_829E3870;
    if (((r31) == (0))) goto L_829E3870;
    if (((r5) == (0))) goto L_829E3870;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (0))) goto L_829E38B4;
    r3 = 0x80000000u;
    r3 = r3 | 0xFFFFu;
    return;
L_829E38B4:
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r4 = 0;
    r24 = (unsigned int)(*(const unsigned int *)((r6)));
    r3 = r31;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r29 = r23 - r25;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
    r28 = r11 - r24;
    r5 = (unsigned int)((int)r29 * (int)r28);
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)((int)r26 * (int)r25);
    r11 = (r24 << 2);
    r11 = r10 + r11;
    r6 = r11 + r27;
    if (((r25) >= (r23))) goto L_829E3A7C;
    r11 = (r28 << 2);
    r11 = r11 + r6;
    r5 = r11 + (-4);
L_829E3904:
    r11 = r6;
    r4 = r5 + (4);
    r10 = 128;
    __dcbt((int)(r6), (const void *)(r10));
    r9 = (r6 & 0x7u);
    if (((r9) == (0))) goto L_829E3968;
    r8 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = r6 + (4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = ((r8 >> 8) & 0x000000FFu);
    r9 = ((r8 >> 16) & 0x000000FFu);
    r3 = r10 + (512);
    r10 = r9 + (256);
    r9 = (r3 << 2);
    r3 = (r10 << 2);
    r8 = ((((r8 << 10) | (r8 >> 22))) & 0x000003FCu);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r7))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r7))));
    r10 = r9 + r10;
    r7 = r10 + r8;
    r3 = ((r7 >> 8) & 0x000000FFu);
    *(unsigned char *)((r31)) = (unsigned char)(r3);
    r31 = r31 + (1);
L_829E3968:
    if (((r11) >= (r5))) goto L_829E3A20;
    r10 = r5 - r11;
    r10 = r10 + (-1);
    r10 = (r10 >> 3);
    r10 = r10 + (1);
    ctr = r10;
L_829E3984:
    r3 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    r11 = r11 + (8);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(((unsigned __int64)r3 >> 8));
    r8 = (unsigned int)(((unsigned __int64)r3 >> 16));
    r9 = (r10 & 0xFFu);
    r8 = (r8 & 0xFFu);
    r7 = (unsigned int)(((unsigned __int64)r3 >> 40));
    r10 = (unsigned int)(((unsigned __int64)r3 >> 48));
    r9 = r9 + (512);
    r8 = r8 + (256);
    r7 = (r7 & 0xFFu);
    r10 = (r10 & 0xFFu);
    r9 = (r9 << 2);
    r8 = (r8 << 2);
    r10 = r10 + (256);
    r7 = r7 + (512);
    r27 = (unsigned int)(((unsigned __int64)r3 >> 24));
    r25 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    r7 = (r7 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r28))));
    r3 = (unsigned int)(((unsigned __int64)r3 >> 56));
    r27 = ((r27 << 2) & 0x000003FCu);
    r3 = ((r3 << 2) & 0x000003FCu);
    r8 = r9 + r8;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r28))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r28))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r28))));
    r10 = r10 + r9;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r28))));
    r8 = r8 + r7;
    r7 = r10 + r9;
    r3 = (r8 >> 8);
    r10 = ((r7 >> 8) & 0x000000FFu);
    *(unsigned char *)((r31)) = (unsigned char)(r10);
    *(unsigned char *)(((char *)(r31) + (1))) = (unsigned char)(r3);
    r31 = (unsigned int)(((char *)(r31) + (1)));
    r31 = r31 + (1);
    if (--ctr != 0) goto L_829E3984;
L_829E3A20:
    if (((r11) >= (r4))) goto L_829E3A6C;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = ((r9 >> 8) & 0x000000FFu);
    r11 = ((r9 >> 16) & 0x000000FFu);
    r7 = r10 + (512);
    r4 = r11 + (256);
    r3 = (r7 << 2);
    r10 = (r4 << 2);
    r7 = ((((r9 << 10) | (r9 >> 22))) & 0x000003FCu);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r8))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r11 = r11 + r9;
    r4 = r11 + r10;
    r3 = ((r4 >> 8) & 0x000000FFu);
    *(unsigned char *)((r31)) = (unsigned char)(r3);
    r31 = r31 + (1);
L_829E3A6C:
    r29 = r29 + (-1);
    r6 = r6 + r26;
    r5 = r5 + r26;
    if (((r29) != (0))) goto L_829E3904;
L_829E3A7C:
    r11 = 1;
    r3 = 0;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    return;
}
