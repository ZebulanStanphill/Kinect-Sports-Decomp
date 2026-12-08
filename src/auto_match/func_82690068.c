#include "xdk/vectorintrinsics.h"

extern int fn_8268F318();
extern int fn_8268F620();
extern unsigned int fn_8268F848();

void fn_82690068(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r31 = r3;
    if (((r7) >= (r29))) goto L_82690088;
    r7 = r29;
L_82690088:
    r11 = r5 + r7;
    r10 = r6 + r7;
    r9 = r7 + (-1);
    r11 = r11 + (-1);
    r9 = (~(r9 | r9));
    r10 = r10 + (-1);
    r5 = (r11 & r9);
    r28 = (r10 & r9);
    if (((r28) != (r5))) goto L_826900B8;
    r3 = 1;
    goto L_826901B8;
L_826900B8:
    if (((r28) <= (r5))) goto L_82690198;
    r3 = r31;
    r3 = (unsigned int)fn_8268F848(r3, r4);
    r11 = (unsigned int)((int)r3 * (12));
    r11 = r11 + r31;
    r9 = (r29 << 3);
    r30 = r11 + (28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r25 = r28 - r5;
    r7 = r11 + (3);
    r27 = (r25 >> (r11 & 31));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r6 = r29 + (-1);
    r28 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = r9 + r10;
    r9 = r4 - r28;
    r8 = r8 + (-1);
    r5 = r9 + r5;
    r9 = (r8 >> (r7 & 31));
    r9 = r9 + r29;
    r26 = (unsigned int)((int)r5 >> (r11 & 31));
    r11 = r9 + (-1);
    r4 = r26;
    r11 = (r11 & ~r6);
    r11 = r28 - r11;
    r24 = r11 + r10;
    r3 = r24;
    r3 = (unsigned int)fn_8268F620(r3, r4);
    if (((r3) < (r27))) goto L_82690190;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)((int)r29 * (int)r26);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r5 = r25;
    r4 = r11 + r28;
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82690190;
    r5 = r27;
    r4 = r26;
    r3 = r24;
    r3 = (unsigned int)fn_8268F318(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = 1;
    r11 = r11 + r27;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (r27 << (r11 & 31));
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    goto L_826901B8;
L_82690190:
    r3 = 0;
    goto L_826901B8;
L_82690198:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = r7;
    r5 = r5 - r28;
    r4 = r4 + r28;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826901B8:
    return;
}
