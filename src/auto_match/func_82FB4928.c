#include "xdk/vectorintrinsics.h"

unsigned int fn_82FB4928(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r10, r11, r29, r30, r31;
    unsigned int ctr;

    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (28))));
    r31 = r4;
    r30 = r5;
    r29 = r6;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((r30)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FB4978;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    return r3;
L_82FB4978:
    r11 = 0;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    return r3;
}
