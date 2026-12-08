#include "xdk/vectorintrinsics.h"

extern int memcpy();

void fn_82EE6048(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[160];
    unsigned int r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r24 = r4;
    r26 = r5;
    r29 = r6;
    if (((r5) == (0))) goto L_82EE6164;
    if (((r6) == (0))) goto L_82EE6164;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r11 = r4 + r6;
    if (((r11) > (r10))) goto L_82EE6158;
    if (((r6) > (r11))) goto L_82EE6158;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r25 = r3 + (4);
    r10 = 0;
    r9 = r25 - r11;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r28 = 0;
    r10 = (unsigned int)(0 - (int)r9);
    r27 = (r10 & r11);
    goto L_82EE6148;
L_82EE60B0:
    if (((r29) == (0))) goto L_82EE6150;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r30 = r27;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r5 = 0;
    r10 = r25 - r11;
    r4 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(0 - (int)r10);
    r27 = (r10 & r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = r11 + r28;
    if (((r10) < (r24))) goto L_82EE6140;
    r9 = 0;
    if (((r24) <= (r28))) goto L_82EE610C;
    r9 = r24 - r28;
L_82EE610C:
    r31 = r11 - r9;
    if (((r29) > (r31))) goto L_82EE611C;
    r31 = r29;
L_82EE611C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r5 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r26;
    r11 = r11 + r9;
    r4 = r11 + r10;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r26 = r31 + r26;
    r29 = r29 - r31;
L_82EE6140:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r28 = r11 + r28;
L_82EE6148:
    if (((r27) != (0))) goto L_82EE60B0;
L_82EE6150:
    r3 = 0;
    goto L_82EE616C;
L_82EE6158:
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    goto L_82EE616C;
L_82EE6164:
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
L_82EE616C:
    return;
}
