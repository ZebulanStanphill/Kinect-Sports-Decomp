#include "xdk/vectorintrinsics.h"

extern void fn_827B18F8();

void fn_827B28D0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r28 = r3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r26 = r3 + (24);
    r11 = r11 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r7 = (((r11 << 28) | (r11 >> 4)) & 0x0FFFFFFCu);
    r6 = ((r11 << 2) & 0x000000FCu);
    r11 = r10 + (-1);
    r10 = (((r11 << 28) | (r11 >> 4)) & 0x0FFFFFFCu);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r11 = ((r11 << 3) & 0x000001F8u);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r6))));
    r29 = r10 + r11;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (84))));
    r10 = (r11 & 0x1u);
    r11 = (unsigned int)(short)r11;
    if (((r10) != (0))) goto L_827B2988;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r8 = (((r10 << 28) | (r10 >> 4)) & 0x0FFFFFFCu);
    r10 = ((r10 << 2) & 0x000000FCu);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const short *)((stack + (80))));
    if (((r10) != (r11))) goto L_827B2988;
    r11 = (unsigned int)(*(const short *)((stack + (86))));
    r10 = (unsigned int)(*(const short *)((stack + (82))));
    if (((r10) != (r11))) goto L_827B2988;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r11) == (0))) goto L_827B2988;
    r11 = r11 + (-1);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_827B2988:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r8) >= (3))) goto L_827B29C0;
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r11) >= (r10))) goto L_827B29A8;
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_827B29A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    if (((r11) == (0))) goto L_827B2C08;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r28) + (40))) = (unsigned int)(r11);
    goto L_827B2C08;
L_827B29C0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r8 = (((r11 << 28) | (r11 >> 4)) & 0x0FFFFFFCu);
    r6 = (((r11 << 28) | (r11 >> 4)) & 0x0FFFFFFCu);
    r5 = ((r11 << 2) & 0x000000FCu);
    r7 = ((r11 << 2) & 0x000000FCu);
    r31 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r9 = 1;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r10))));
    r8 = r8 + r7;
    r7 = (unsigned int)(*(const short *)(((const char *)(r4) + (int)(r5))));
    r6 = (unsigned int)(*(const short *)(((char *)(r8) + (2))));
    r5 = (unsigned int)((int)r7 >> 1);
    if (((r8) <= (1))) goto L_827B2C08;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
L_827B2A00:
    r8 = r11 + r9;
    r7 = (((r8 << 28) | (r8 >> 4)) & 0x0FFFFFFCu);
    r8 = ((r8 << 2) & 0x000000FCu);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r3 = (r8 & 0x1u);
    r7 = (unsigned int)(short)r8;
    if (((r3) == (0))) goto L_827B2A30;
    r9 = r9 + (1);
    goto L_827B2A5C;
L_827B2A30:
    r8 = (unsigned int)(*(const short *)((stack + (82))));
    if (((int)(r8) >= (int)(r6))) goto L_827B2A44;
    r6 = r8;
    goto L_827B2A58;
L_827B2A44:
    if (((r8) != (r6))) goto L_827B2A5C;
    r8 = (unsigned int)((int)r7 >> 1);
    if (((int)(r8) >= (int)(r5))) goto L_827B2A5C;
    r5 = r7;
L_827B2A58:
    r31 = r9;
L_827B2A5C:
    r9 = r9 + (1);
    if (((r9) < (r4))) goto L_827B2A00;
    if (((r31) == (0))) goto L_827B2C08;
    r11 = 0;
    r30 = r28 + (56);
    *(unsigned int *)(((char *)(r28) + (56))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r11 + r31;
    r9 = (((r11 << 28) | (r11 >> 4)) & 0x0FFFFFFCu);
    r11 = ((r11 << 2) & 0x000000FCu);
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const short *)((stack + (80))));
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r11);
    fn_827B18F8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r27 = 1;
    if (((r11) <= (1))) goto L_827B2BB0;
L_827B2AC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r31 = r31 + (1);
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (r31 / r11);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r10 = (unsigned int)((int)r10 * (int)r11);
    r10 = r31 - r10;
    r10 = r10 + r9;
    r7 = (((r10 << 28) | (r10 >> 4)) & 0x0FFFFFFCu);
    r10 = ((r10 << 2) & 0x000000FCu);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r10))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r7 = (r10 & 0x1u);
    r10 = (unsigned int)(short)r10;
    if (((r7) == (0))) goto L_827B2B4C;
    r31 = r31 + (1);
    r10 = (r31 / r11);
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)((int)r10 * (int)r11);
    r11 = r31 - r11;
    r3 = r30;
    r11 = r11 + r9;
    r27 = r27 + (1);
    r10 = (((r11 << 28) | (r11 >> 4)) & 0x0FFFFFFCu);
    r11 = ((r11 << 2) & 0x000000FCu);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    fn_827B18F8(r3, r4);
    r4 = ((unsigned int)stack) + (84);
    goto L_827B2B98;
L_827B2B4C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = r11 + (-1);
    r8 = (((r11 << 28) | (r11 >> 4)) & 0x0FFFFFFCu);
    r7 = ((r11 << 2) & 0x000000FCu);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    r8 = (unsigned int)(*(const short *)(((const char *)(r8) + (int)(r7))));
    r10 = (r8 ^ r10);
    r10 = (r10 & 0xFFFFFFFEu);
    if (((r10) != (0))) goto L_827B2B94;
    r8 = (((r11 << 28) | (r11 >> 4)) & 0x0FFFFFFCu);
    r7 = (unsigned int)(*(const short *)((stack + (82))));
    r10 = ((r11 << 2) & 0x000000FCu);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    r11 = r11 + r10;
    r11 = (unsigned int)(*(const short *)(((char *)(r11) + (2))));
    if (((r7) == (r11))) goto L_827B2BA0;
L_827B2B94:
    r4 = ((unsigned int)stack) + (80);
L_827B2B98:
    r3 = r30;
    fn_827B18F8(r3, r4);
L_827B2BA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r27 = r27 + (1);
    if (((r27) < (r11))) goto L_827B2AC0;
L_827B2BB0:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r11) >= (r10))) goto L_827B2BC4;
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_827B2BC4:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r31 = 0;
    if (((r11) <= (0))) goto L_827B2C00;
L_827B2BD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (68))));
    r9 = (((r31 << 28) | (r31 >> 4)) & 0x0FFFFFFCu);
    r10 = ((r31 << 2) & 0x000000FCu);
    r3 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r4 = r11 + r10;
    fn_827B18F8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r31 = r31 + (1);
    if (((r31) < (r11))) goto L_827B2BD4;
L_827B2C00:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
L_827B2C08:
    return;
}
