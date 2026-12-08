#include "xdk/vectorintrinsics.h"

extern void fn_82B18218();

void fn_82B196F0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[128];
    unsigned int r5, r8, r9, r10, r11, r29, r30, r31;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r29 = r3;
    r30 = r4;
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82B19824;
    if (((r31) == (0))) goto L_82B19824;
L_82B19718:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) != (r30))) goto L_82B1980C;
    r11 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r5 = ((unsigned int)stack) + (80);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
    r3 = r29;
    fn_82B18218(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B1976C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B19760;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = r31 + (32);
    goto L_82B19774;
L_82B19760:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = r31 + (24);
    goto L_82B19774;
L_82B1976C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = r31 + (16);
L_82B19774:
    r9 = (r11 & 0x1u);
    r9 = r9 + (-1);
    r11 = (r9 & r11);
    goto L_82B19804;
L_82B19788:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = ((r9 >> 26) & 0x00000001u);
    if (((r8) == (0))) goto L_82B197AC;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r9 = ((r9) & 0xFBFFFFFFu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r9 = ((r9) & 0xFBFFFFFFu);
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r9);
L_82B197AC:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_82B197C4;
    if (((r11) != (0))) goto L_82B19788;
L_82B197C4:
    r8 = r31 + (32);
    if (((r10) == (r8))) goto L_82B1980C;
    r9 = r31 + (24);
    if (((r10) == (r9))) goto L_82B197F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B197F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r10 = r9;
    goto L_82B197FC;
L_82B197F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r10 = r8;
L_82B197FC:
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_82B1980C;
L_82B19804:
    if (((r11) != (0))) goto L_82B19788;
L_82B1980C:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82B19824;
    if (((r31) != (0))) goto L_82B19718;
L_82B19824:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = (r11 & 0x1u);
    r9 = r10 + (-1);
    r9 = (r9 & r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    r9 = (r9 & 0x1u);
    r9 = r10 + (-1);
    r9 = (r9 & r11);
    if (((r9) == (0))) goto L_82B198B0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r9 = (r9 & 0x1u);
    r9 = r10 + (-1);
    r9 = (r9 & r11);
    if (((r9) == (0))) goto L_82B1988C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (36))));
    r8 = (r9 & 0x1u);
    r8 = r8 + (-1);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r10 = r11 + (32);
    goto L_82B198D0;
L_82B1988C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r8 = (r9 & 0x1u);
    r8 = r8 + (-1);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r10 = r11 + (24);
    goto L_82B198D0;
L_82B198B0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    r8 = (r9 & 0x1u);
    r8 = r8 + (-1);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r10 = r11 + (16);
L_82B198D0:
    r9 = (r8 & r9);
    goto L_82B19988;
L_82B198D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r8 = ((r11 >> 26) & 0x00000001u);
    if (((r8) == (0))) goto L_82B198EC;
    r11 = ((r11) & 0xFBFFFFFFu);
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r11);
L_82B198EC:
    r11 = (r9 & 0xFFFFFFFEu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r9 & 0x1u);
    if (((r11) != (0))) goto L_82B19904;
    if (((r9) != (0))) goto L_82B198D8;
L_82B19904:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r9 = (r11 & 0x1u);
    r8 = r9 + (-1);
    r8 = (r8 & r11);
    r8 = r8 + (32);
    if (((r10) == (r8))) goto L_82B19990;
    r8 = r9 + (-1);
    r8 = (r8 & r11);
    r8 = r8 + (24);
    if (((r10) == (r8))) goto L_82B1996C;
    r10 = r9 + (-1);
    r10 = (r10 & r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r10 = (r10 & 0x1u);
    if (((r10) != (0))) goto L_82B1996C;
    r10 = r9 + (-1);
    r11 = (r10 & r11);
    r10 = r11 + (24);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    goto L_82B19980;
L_82B1996C:
    r10 = r9 + (-1);
    r11 = (r10 & r11);
    r10 = r11 + (32);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
L_82B19980:
    r11 = (r9 & 0x1u);
    if (((r11) != (0))) goto L_82B19990;
L_82B19988:
    if (((r9) != (0))) goto L_82B198D8;
L_82B19990:
    return;
}
