#include "xdk/vectorintrinsics.h"

extern void fn_82FA5CA0();
extern void fn_82FA5D50();
extern void fn_82FA5F90();
extern int fn_82FA60D8();
extern int fn_82FA61A0();

void fn_82FA6830(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r27 = r4;
    r29 = r3;
    r4 = 0;
    if (((r5) == (0))) goto L_82FA6870;
    r11 = 0x40000000u;
    if (((r5) >= (r11))) goto L_82FA6870;
    r11 = r5 + (3);
    r4 = (r11 & 0xFFFFFFFCu);
    if (((r4) > (12))) goto L_82FA6870;
    r4 = 12;
L_82FA6870:
    r3 = r29;
    r30 = r4;
    r25 = 0;
    r26 = -1;
    r3 = (unsigned int)fn_82FA61A0(r3, r4);
    r11 = ((unsigned int)stack) + (80);
    r31 = r3;
    r28 = r11 + (-4);
L_82FA6890:
    if (((r31) == (0))) goto L_82FA6990;
    if (((r25) != (0))) goto L_82FA6990;
    r11 = r31 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = r27 + (-1);
    r10 = r11 + r27;
    r8 = (r9 & 0xFFFFFFFCu);
    r6 = r10 + (-1);
    r4 = r8 + r11;
    r10 = (r6 & ~r7);
    r3 = r10 + r30;
    r5 = r10 - r11;
    if (((r3) > (r4))) goto L_82FA694C;
    if (((r5) == (0))) goto L_82FA68F0;
    if (((int)(r5) < (int)(16))) goto L_82FA694C;
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82FA60D8(r3, r4, r5);
    r31 = r3;
L_82FA68F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (r11 & 0xFFFFFFFCu);
    r10 = r10 - r30;
    if (((r10) == (0))) goto L_82FA690C;
    if (((int)(r10) > (int)(16))) goto L_82FA690C;
    r30 = (r11 & 0xFFFFFFFCu);
L_82FA690C:
    r5 = r30;
    r4 = r31;
    r3 = r29;
    fn_82FA5F90(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r25 = r31 + (8);
    r11 = (r11 & 0xFFFFFFFCu);
    r11 = r11 + r31;
    r10 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (r10 & 0xFFFFFFFDu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = (r8 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r7);
    goto L_82FA6988;
L_82FA694C:
    r10 = (r9 & 0xFFFFFFFCu);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r11);
    r28 = (unsigned int)(((char *)(r28) + (4)));
    r4 = r30;
    r11 = r10 + r31;
    r3 = r29;
    r10 = r11 + (4);
    r26 = r26 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (r10 & 0xFFFFFFFDu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = (r8 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r7);
    r3 = (unsigned int)fn_82FA61A0(r3, r4, r5);
    r31 = r3;
L_82FA6988:
    if (((int)(r26) < (int)(8))) goto L_82FA6890;
L_82FA6990:
    if (((int)(r26) < (int)(0))) goto L_82FA6A88;
    r11 = (r26 << 2);
    r10 = ((unsigned int)stack) + (80);
    r28 = r11 + r10;
L_82FA69A4:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) == (0))) goto L_82FA6A7C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r31 = r11 + (-8);
    r11 = (r10 & 0xFFFFFFFCu);
    r30 = r31;
    r11 = r11 + r31;
    r10 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r31);
    r8 = r9 | 0x2u;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = r7 | 0x1u;
    r5 = (r6 & 0x00000002u);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r6);
    if (((r5) == (0))) goto L_82FA6A24;
    r3 = r29;
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_82FA5CA0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r30 = r4;
    r11 = (r11 & 0xFFFFFFFCu);
    r11 = r11 + r10;
    r11 = r11 + (4);
    r10 = (r11 & 0xFFFFFFFCu);
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r11);
    r10 = r10 + r4;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r4);
L_82FA6A24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (r11 & 0xFFFFFFFCu);
    r11 = r11 + r30;
    r4 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (r10 & 0x1u);
    if (((r9) == (0))) goto L_82FA6A70;
    r3 = r29;
    fn_82FA5CA0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (r11 & 0xFFFFFFFCu);
    r11 = r11 + r10;
    r11 = r11 + (4);
    r10 = (r11 & 0xFFFFFFFCu);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r10 = r10 + r30;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r30);
L_82FA6A70:
    r4 = r30;
    r3 = r29;
    fn_82FA5D50(r3, r4);
L_82FA6A7C:
    r26 = r26 + (-1);
    r28 = r28 + (-4);
    if (((int)(r26) >= (int)(0))) goto L_82FA69A4;
L_82FA6A88:
    r3 = r25;
    return;
}
