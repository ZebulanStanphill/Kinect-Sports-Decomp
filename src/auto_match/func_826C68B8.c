#include "xdk/vectorintrinsics.h"

void fn_826C68B8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    unsigned int ctr = 0;

    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (436))));
    if (((r8) == (0))) goto L_826C6908;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    r9 = 0;
    if (((r7) == (0))) goto L_826C6908;
    r11 = 0;
L_826C68E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    if (((r6) == (r4))) goto L_826C691C;
    r9 = r9 + (1);
    r11 = r11 + (4);
    if (((r9) < (r7))) goto L_826C68E4;
L_826C6908:
    r3 = 0;
L_826C690C:
    return;
L_826C691C:
    r11 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r3) == (0))) goto L_826C694C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    r11 = 1;
    if (((r11) != (0))) goto L_826C6950;
L_826C694C:
    r11 = 0;
L_826C6950:
    r3 = (r11 & 0xFFu);
    goto L_826C690C;
}
