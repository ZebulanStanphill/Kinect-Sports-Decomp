#include "xdk/vectorintrinsics.h"

extern int fn_82622F28();

unsigned int fn_825EA908(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r9, r10, r11;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (128))));
    if (((r11) == (0))) goto L_825EA930;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r10 = r10 + (1);
    if (((r11) != (r10))) goto L_825EA95C;
L_825EA930:
    r11 = 10;
    r10 = ((unsigned int)stack) + (72);
    r9 = r5 + (-8);
    ctr = r11;
L_825EA940:
    if (--ctr != 0) goto L_825EA940;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (136))));
    r5 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82622F28(r5);
L_825EA95C:
    return r3;
}
