#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern void fn_828C49F8();

void fn_828C5120(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r28 = r4;
    r10 = r11 + r10;
    r9 = (r10 & 0x3u);
    if (((r9) != (0))) goto L_828C5168;
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r9 = (r11 >> 2);
    if (((r10) > (r9))) goto L_828C5168;
    r4 = 1;
    fn_828C49F8(r3, r4);
L_828C5168:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r29 = r11 + r9;
    r11 = (r29 >> 2);
    if (((r10) > (r11))) goto L_828C5188;
    r11 = r11 - r10;
L_828C5188:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r30 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r30))));
    if (((r9) != (0))) goto L_828C51B4;
    r3 = 16;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_828C51E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((const char *)(r11) + (int)(r30))) = (unsigned int)(r3);
L_828C51B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = ((r29 << 2) & 0x0000000Cu);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = r11 + r10;
    if (((r11) == (0))) goto L_828C51D0;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_828C51D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    return;
L_828C51E4:
    r10 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
}
