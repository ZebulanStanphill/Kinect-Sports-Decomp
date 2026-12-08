#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820A6D30[];

void fn_82A7B120(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    if (((r4) == (0))) goto L_82A7B328;
    if (((r6) == (0))) goto L_82A7B328;
    r30 = (r4 >> 1);
    r25 = r5;
    if (((r30) == (0))) goto L_82A7B320;
    r10 = (unsigned int)&lbl_820A6D30;
    r26 = (r7 & 0xFFFFu);
    r11 = r3 + (-1);
    r27 = 1;
    r28 = 128;
    r29 = (unsigned int)&lbl_820A6D30;
L_82A7B160:
    r10 = r30;
    if (((r30) < (r26))) goto L_82A7B170;
    r10 = r26;
L_82A7B170:
    *(unsigned char *)((r5)) = (unsigned char)(r27);
    r7 = r10 + (-1);
    *(unsigned short *)(((char *)(r5) + (1))) = (unsigned short)(r28);
    r5 = (unsigned int)(((char *)(r5) + (1)));
    r30 = r30 - r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r4 = r28;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r9 = r10;
    r10 = r5 + (2);
    r9 = r8 + r9;
    r11 = r11 + (2);
    if (((r7) == (0))) goto L_82A7B1C0;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = r7 + (-1);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = r11 + (2);
    r31 = r6 + r8;
    goto L_82A7B1C4;
L_82A7B1C0:
    r31 = 0;
L_82A7B1C4:
    *(unsigned short *)((r10)) = (unsigned short)(r31);
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r9);
    r10 = (unsigned int)(((char *)(r10) + (2)));
    r5 = r10 + (2);
    if (((r7) == (0))) goto L_82A7B318;
L_82A7B1D8:
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r3 = (r31 << 1);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = r11 + (2);
    r10 = r3 - r9;
    r9 = r6 + r8;
    r7 = r7 + (-1);
    r3 = r9 - r10;
    r3 = (unsigned int)((int)r3 / (int)r4);
    if (((int)(r3) <= (int)(7))) goto L_82A7B210;
    r3 = 7;
    goto L_82A7B21C;
L_82A7B210:
    if (((int)(r3) >= (int)(-8))) goto L_82A7B21C;
    r3 = -8;
L_82A7B21C:
    r9 = (unsigned int)((int)r3 * (int)r4);
    r10 = r9 + r10;
    if (((int)(r10) <= (int)(32767))) goto L_82A7B234;
    r10 = 32767;
    goto L_82A7B240;
L_82A7B234:
    if (((int)(r10) >= (int)(-32768))) goto L_82A7B240;
    r10 = -32768;
L_82A7B240:
    r9 = ((r3 << 2) & 0x0000003Cu);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r29))));
    r6 = (unsigned int)((int)r8 * (int)r4);
    r8 = (unsigned int)((int)r6 >> 8);
    if (((int)(r8) >= (int)(16))) goto L_82A7B25C;
    r8 = 16;
L_82A7B25C:
    r9 = r31;
    r4 = r8;
    r31 = r10;
    if (((r7) == (0))) goto L_82A7B300;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r4 = (r10 << 1);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r11 = (unsigned int)(((char *)(r11) + (2)));
    r7 = r7 + (-1);
    r9 = r4 - r9;
    r10 = r10 + r6;
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 / (int)r8);
    if (((int)(r10) <= (int)(7))) goto L_82A7B2A4;
    r10 = 7;
    goto L_82A7B2B0;
L_82A7B2A4:
    if (((int)(r10) >= (int)(-8))) goto L_82A7B2B0;
    r10 = -8;
L_82A7B2B0:
    r6 = (unsigned int)((int)r8 * (int)r10);
    r6 = r6 + r9;
    if (((int)(r6) <= (int)(32767))) goto L_82A7B2C8;
    r6 = 32767;
    goto L_82A7B2D4;
L_82A7B2C8:
    if (((int)(r6) >= (int)(-32768))) goto L_82A7B2D4;
    r6 = -32768;
L_82A7B2D4:
    r9 = ((r10 << 2) & 0x0000003Cu);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r29))));
    r9 = (unsigned int)((int)r4 * (int)r8);
    r8 = (unsigned int)((int)r9 >> 8);
    if (((int)(r8) >= (int)(16))) goto L_82A7B2F0;
    r8 = 16;
L_82A7B2F0:
    r9 = r31;
    r4 = r8;
    r31 = r6;
    goto L_82A7B304;
L_82A7B300:
    r10 = 0;
L_82A7B304:
    r10 = (r10 & 0x0000000Fu) | ((((r3 << 4) | (r3 >> 28))) & 0xFFFFFFF0u);
    *(unsigned char *)((r5)) = (unsigned char)(r10);
    r5 = r5 + (1);
    if (((r7) != (0))) goto L_82A7B1D8;
L_82A7B318:
    if (((r30) != (0))) goto L_82A7B160;
L_82A7B320:
    r3 = r5 - r25;
    return;
L_82A7B328:
    r3 = 0;
    return;
}
