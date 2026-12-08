#include "xdk/vectorintrinsics.h"

extern void fn_827B18F8();

void fn_827B2C80(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8, r9, r10, r11, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r31 = r3 + (40);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r11 = r11 + (-1);
    r9 = ((((r11 << 28) | (r11 >> 4))) & 0x0FFFFFFCu);
    r11 = ((r11 << 3) & 0x000001F8u);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_827B2D00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r10 = (unsigned int)(short)r4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r11 = r11 + (-1);
    r8 = ((((r11 << 28) | (r11 >> 4))) & 0x0FFFFFFCu);
    r11 = ((r11 << 2) & 0x000000FCu);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const short *)((stack + (80))));
    r11 = (unsigned int)((int)r11 >> 1);
    if (((r10) != (r11))) goto L_827B2D00;
    r11 = (unsigned int)(*(const short *)((stack + (82))));
    r10 = (unsigned int)(short)r5;
    if (((r10) == (r11))) goto L_827B2D48;
L_827B2D00:
    r11 = (unsigned int)(short)r4;
    *(unsigned short *)((stack + (82))) = (unsigned short)(r5);
    r3 = r3 + (24);
    r11 = (r11 << 1);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r11);
    fn_827B18F8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r11 + (-1);
    r10 = ((r11 << 3) & 0x000001F8u);
    r9 = ((((r11 << 28) | (r11 >> 4))) & 0x0FFFFFFCu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r11 = r11 + r10;
    r10 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_827B2D48:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
