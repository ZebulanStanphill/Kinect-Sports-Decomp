#include "xdk/vectorintrinsics.h"

void fn_8307DF10(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8, r9, r10, r11, r31;
    __vector4 v61, v62, v63;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r8 = r3;
    r10 = ((r11) & 0x00020000u);
    if (((r10) != (0))) goto L_8307E048;
    r11 = 0x7FEA0000u;
    r6 = (unsigned int)(*(const unsigned int *)((r3)));
    r3 = 0;
    r9 = r11 | 0x1818u;
    r10 = r3;
    r5 = r7 ^ 0x200u;
    if (((r6) == (0))) goto L_8307DF7C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r11 = r3;
    r9 = r3 + r7;
L_8307DF58:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (80))));
    if (((r9) == (r5))) goto L_8307E054;
    r9 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = r10 + (1);
    r11 = r11 + (96);
    r9 = r11 + r7;
    if (((r10) < (r9))) goto L_8307DF58;
L_8307DF7C:
    r4 = r3;
    if (((r6) == (0))) goto L_8307E03C;
    r7 = 32;
    r9 = r3;
    r10 = 16;
L_8307DF94:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r11 = r9 + r11;
    r6 = r11 + (16);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    v63 = *(const __vector4 *)(((const char *)(r5) + (int)(r10)));
    v62 = *(const __vector4 *)(((const char *)(r5) + (int)(r7)));
    v61 = *(const __vector4 *)(r5);
    *(__vector4 *)(r11) = v61;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r31 = ((r10 >> 20) & 0x00000001u);
    *(__vector4 *)(r6) = v63;
    *(__vector4 *)(((const char *)(r11) + (int)(r7))) = v62;
    r5 = ((r10 >> 20) & 0x00000003u);
    if (((r31) != (0))) goto L_8307DFE8;
    r10 = (r10 & 0xFFFFF000u);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r3);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r10 = r9 + r10;
    *(unsigned int *)(((char *)(r10) + (84))) = (unsigned int)(r3);
L_8307DFE8:
    r10 = ((r5) & 0x00000002u);
    if (((r10) != (0))) goto L_8307E010;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r3);
    r10 = (r10 & 0xFFFFF000u);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r11 = r9 + r11;
    *(unsigned int *)(((char *)(r11) + (88))) = (unsigned int)(r3);
L_8307E010:
    if (((r5) != (0))) goto L_8307E024;
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r10 = (r11 & 0x7FFFFFFFu);
    *(unsigned int *)((r6)) = (unsigned int)(r10);
L_8307E024:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r4 = r4 + (1);
    r9 = r9 + (96);
    r10 = 16;
    if (((r4) < (r11))) goto L_8307DF94;
L_8307E03C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r10 = r11 | 0x20000u;
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r10);
L_8307E048:
    r3 = 1;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
L_8307E054:
    r3 = 0;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
