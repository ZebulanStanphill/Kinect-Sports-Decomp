#include "xdk/vectorintrinsics.h"

extern int RtlTimeToTimeFields();

void fn_82A2C8E0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;

    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r3);
    r31 = r4;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)RtlTimeToTimeFields(r3, r4);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r9 = (unsigned int)(*(const short *)((stack + (82))));
    r8 = (unsigned int)(*(const unsigned short *)((stack + (90))));
    r10 = r11;
    r7 = (unsigned int)(*(const unsigned short *)((stack + (84))));
    r11 = (unsigned int)(short)r11;
    r10 = r10 + (65536);
    r6 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    r7 = (r7 & 0xFFFFFE1Fu) | ((((r9 << 5) | (r9 >> 27))) & 0x000001E0u);
    r9 = (unsigned int)(*(const unsigned short *)((stack + (88))));
    r8 = ((r8) & 0x0000003Eu);
    r10 = r10 + (-1980);
    r7 = (r7 & 0x1FFu);
    r8 = (unsigned int)((int)r8 >> 1);
    r10 = (r10 << 25);
    r6 = (r6 & 0x0000001Fu) | ((((r7 << 5) | (r7 >> 27))) & 0xFFFFFFE0u);
    r8 = (r8 & 0xFFFFu);
    r9 = (r9 & 0x0000003Fu) | ((((r6 << 6) | (r6 >> 26))) & 0xFFFFFFC0u);
    r10 = (r8 | r10);
    r9 = (r9 << 5);
    r10 = ((r10) & 0xFE00FFFFu);
    r10 = (r9 | r10);
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    if (((int)(r11) < (int)(1980))) goto L_82A2C974;
    r3 = 1;
    if (((int)(r11) <= (int)(2107))) goto L_82A2C978;
L_82A2C974:
    r3 = 0;
L_82A2C978:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
