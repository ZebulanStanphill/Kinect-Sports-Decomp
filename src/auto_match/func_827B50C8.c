#include "xdk/vectorintrinsics.h"

extern void fn_827B4FF0();
extern int memcpy();

void fn_827B50C8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r8, r9, r10, r11, r28, r29, r30, r31;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r9 = ((((r4 << 26) | (r4 >> 6))) & 0x03FFFFFCu);
    r11 = (r4 & 0xFFu);
    r30 = r3;
    r11 = (unsigned int)((int)r11 * (28));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r31 = r10 + r11;
    r28 = r5;
    r3 = ((unsigned int)stack) + (80);
    r5 = 28;
    r4 = r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = ((unsigned int)stack) + (112);
    r5 = 28;
    r4 = r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r29 = r30 + (68);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r4 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = r10 + r9;
    r3 = r29;
    r10 = r8 - r10;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r10 = r11 + r10;
    r11 = r9 - r11;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r11);
    fn_827B4FF0(r3, r4);
    r4 = ((unsigned int)stack) + (112);
    r3 = r29;
    fn_827B4FF0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    r11 = r11 + (-2);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    return;
}
