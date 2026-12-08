#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern int fn_82368C30();
extern int fn_823D9168(unsigned int, unsigned int, __vector4);

__vector4 fn_823D7678(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r7, r8, r10, r11, r28, r29, r30, r31;
    __vector4 v1;

    r31 = r3;
    r30 = r5;
    if (((r5) == (-1))) goto L_823D77DC;
    if (((r4) == (-1))) goto L_823D77DC;
    if (((r4) == (0))) goto L_823D77DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r28 = (r5 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3552))));
    if (((r11) != (r5))) goto L_823D76E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3556))));
    r29 = 1;
    if (((r11) == (r4))) goto L_823D76E8;
L_823D76E4:
    r29 = 0;
L_823D76E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (0))) goto L_823D770C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (352))));
    if (((r10) == (0))) goto L_823D770C;
    r10 = 304;
    v1 = *(const __vector4 *)(((const char *)(r11) + (304)));
    goto L_823D7714;
L_823D770C:
    r11 = 128;
    v1 = *(const __vector4 *)(((const char *)(r3) + (128)));
L_823D7714:
    if (((r29) == (0))) goto L_823D7740;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3540))));
    if (((r11) == (0))) goto L_823D7740;
    r10 = 0x075B0000u;
    r10 = r10 | 0xCD15u;
    if (((r11) == (r10))) goto L_823D7740;
    r11 = 3520;
    v1 = *(const __vector4 *)(((const char *)(r31) + (3520)));
L_823D7740:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_823D9168(r3, r4, v1);
    r7 = r3;
    r8 = 0;
    if (((r29) == (0))) goto L_823D7770;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3568))));
    r11 = r11 + (-2);
    r8 = ((r11 >> 5) & 0x00000001u);
    goto L_823D77C4;
L_823D7770:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 - r11;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r11) == (0))) goto L_823D77C4;
    r3 = r31;
    r3 = (unsigned int)fn_82368C30(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    if (((r11) != (3))) goto L_823D77C4;
    if (((r3) == (0))) goto L_823D77C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (492))));
    if (((r11) == (0))) goto L_823D77C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    if (((r11) == (r30))) goto L_823D77C4;
    r8 = 1;
L_823D77C4:
    if (((r7) != (0))) goto L_823D77D4;
    if (((r8) == (0))) goto L_823D77DC;
L_823D77D4:
    r3 = 1;
    goto L_823D77E0;
L_823D77DC:
    r3 = 0;
L_823D77E0:
    return v1;
}
