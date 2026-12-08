#include "xdk/vectorintrinsics.h"

extern int fn_82E57888();
extern int fn_82EE0570();

void fn_82EE0830(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[160];
    unsigned int r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;

    r25 = r3;
    r31 = r4;
    r26 = r6;
    if (((r4) == (0))) goto L_82EE0944;
    if (((r5) == (0))) goto L_82EE0944;
    if (((r6) == (0))) goto L_82EE0944;
    r30 = 0;
    r11 = r4 + (16);
    *(unsigned int *)((r6)) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (196);
    r10 = (unsigned int)(*(const unsigned short *)((r4)));
    r9 = ((r10 >> 8) & 0x000000FFu);
    r9 = (r9 & 0xFFFF00FFu) | ((((r10 << 8) | (r10 >> 24))) & 0x0000FF00u);
    r28 = r30;
    *(unsigned short *)((r5)) = (unsigned short)(r9);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (2))));
    r9 = ((r10 >> 8) & 0x000000FFu);
    r9 = (r9 & 0xFFFF00FFu) | ((((r10 << 8) | (r10 >> 24))) & 0x0000FF00u);
    *(unsigned short *)(((char *)(r5) + (2))) = (unsigned short)(r9);
    r5 = (unsigned int)(((char *)(r5) + (2)));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (8))));
    r9 = ((r10 >> 8) & 0x000000FFu);
    r9 = (r9 & 0xFFFF00FFu) | ((((r10 << 8) | (r10 >> 24))) & 0x0000FF00u);
    *(unsigned short *)(((char *)(r5) + (2))) = (unsigned short)(r9);
    r5 = (unsigned int)(((char *)(r5) + (2)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r10 = (r10 & 0xFFFFu);
    r9 = ((r10 >> 8) & 0x000000FFu);
    r9 = (r9 & 0xFFFF00FFu) | ((((r10 << 8) | (r10 >> 24))) & 0x0000FF00u);
    *(unsigned short *)(((char *)(r5) + (2))) = (unsigned short)(r9);
    r5 = (unsigned int)(((char *)(r5) + (2)));
    r11 = r5 + (2);
    r9 = r11 + (4);
    *(unsigned int *)(((char *)(r5) + (2))) = (unsigned int)(r10);
    r29 = r11;
    *(unsigned int *)((stack + (196))) = (unsigned int)(r9);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (8))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r3 = (unsigned int)fn_82E57888(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r27 = r11 + (12);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r11 = ((r10) & 0x00008000u);
    if (((r11) == (0))) goto L_82EE0910;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (600))));
    if (((r11) != (0))) goto L_82EE0910;
    *(unsigned char *)((r29)) = (unsigned char)(r30);
    r11 = r30;
    *(unsigned char *)(((char *)(r29) + (1))) = (unsigned char)(r30);
    goto L_82EE092C;
L_82EE0910:
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    r4 = r31;
    r3 = (unsigned int)fn_82EE0570(r3, r4, r5);
    r28 = r3;
    if (((int)(r28) < (int)(0))) goto L_82EE093C;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82EE092C:
    r11 = r30 + r27;
    if (((int)(r28) < (int)(0))) goto L_82EE093C;
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_82EE093C:
    r3 = r28;
    goto L_82EE094C;
L_82EE0944:
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
L_82EE094C:
    return;
}
