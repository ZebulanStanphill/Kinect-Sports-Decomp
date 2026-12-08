#include "xdk/vectorintrinsics.h"

extern void fn_82BA02A8();
extern unsigned int lbl_8316E080[];

double fn_82B7C5A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r7, r8, r10, r11, r27, r28, r29, r30, r31;
    double f1;
    unsigned int ctr;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1488))));
    *(unsigned __int64 *)((stack + (216))) = (unsigned __int64)(r6);
    r30 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r29 = r5;
    if (((r11) != (0))) goto L_82B7C5EC;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    f1 = (double)(*(const float *)((stack + (220))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82B7C634;
L_82B7C5EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r28 = (unsigned int)(*(const short *)((stack + (222))));
    r27 = (unsigned int)(*(const short *)((stack + (220))));
    r7 = r28;
    r6 = r27;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_8316E080;
    r10 = (r27 << 2);
    r11 = (unsigned int)&lbl_8316E080;
    r8 = r28;
    r6 = r29;
    r5 = r30;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = r31;
    fn_82BA02A8();
L_82B7C634:
    return f1;
}
