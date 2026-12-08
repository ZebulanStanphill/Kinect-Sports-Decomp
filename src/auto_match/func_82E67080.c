#include "xdk/vectorintrinsics.h"

void fn_82E67080(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r11 = 0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = (r31 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r4 = (unsigned int)((int)r7 / (int)r31);
    r30 = r5 + (-1);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    r5 = r9 + r6;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r4 = r4 + r10;
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r9);
    r6 = r8 + r6;
    *(unsigned int *)(((char *)(r3) + (120))) = (unsigned int)(r9);
    r9 = r4 + r7;
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (116))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (124))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r11);
    *(unsigned __int64 *)(((char *)(r3) + (96))) = (unsigned __int64)(r29);
    *(unsigned __int64 *)(((char *)(r3) + (88))) = (unsigned __int64)(r29);
    *(unsigned char *)(((char *)(r3) + (128))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r3) + (129))) = (unsigned char)(r11);
    *(unsigned int *)(((char *)(r3) + (132))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (136))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (140))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (144))) = (unsigned int)(r11);
    *(unsigned __int64 *)(((char *)(r3) + (152))) = (unsigned __int64)(r11);
    r10 = (r31 & ~r30);
    *(unsigned int *)(((char *)(r3) + (168))) = (unsigned int)(r11);
    r8 = r5 + (4);
    *(unsigned int *)(((char *)(r3) + (172))) = (unsigned int)(r11);
    r7 = r6 + (4);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r7);
    *(unsigned __int64 *)(((char *)(r3) + (176))) = (unsigned __int64)(r11);
    *(unsigned __int64 *)(((char *)(r3) + (184))) = (unsigned __int64)(r11);
    *(unsigned __int64 *)(((char *)(r3) + (192))) = (unsigned __int64)(r11);
    *(unsigned int *)(((char *)(r3) + (200))) = (unsigned int)(r11);
    return;
}
