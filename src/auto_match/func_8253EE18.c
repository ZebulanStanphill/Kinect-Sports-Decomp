#include "xdk/vectorintrinsics.h"

extern void fn_8251E530();
extern void fn_8253D448();
extern int fn_8255DB38();
extern void fn_82CE4118();
extern int fn_82D82E28();
extern int memmove();

void fn_8253EE18(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2080))));
    r6 = r3;
    r27 = r3 + (1984);
    if (((r11) == (0))) goto L_8253EFEC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    if (((r11) == (0))) goto L_8253EFEC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (936))));
    if (((r31) == (0))) goto L_8253EFEC;
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r10) == (0))) goto L_8253EFEC;
    r29 = r11 + (496);
    r4 = 12;
    r3 = r29;
    fn_8253D448(r3, r4);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (80);
    r3 = r6;
    r3 = (unsigned int)fn_8255DB38(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(r10);
    *(__vector4 *)(r9) = v0;
    *(__vector4 *)(r8) = v13;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (100))));
    r31 = r31 + (312);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (100))));
    r25 = 0;
    r28 = r11 + (208);
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r30) == (r11))) goto L_8253EF8C;
    r26 = r30 + (4);
L_8253EECC:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r5 = r25;
    r8 = r25;
    if (((int)(r7) <= (int)(0))) goto L_8253EF44;
    r6 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
L_8253EEE8:
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_8253EEFC;
L_8253EEF4:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
L_8253EEFC:
    if (((r10) != (0))) goto L_8253EEF4;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r10) != (1))) goto L_8253EF20;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r11 = r10 + r11;
    goto L_8253EF24;
L_8253EF20:
    r11 = r25;
L_8253EF24:
    if (((r11) == (r6))) goto L_8253EF40;
    r8 = r8 + (1);
    r9 = r9 + (4);
    if (((int)(r8) < (int)(r7))) goto L_8253EEE8;
    goto L_8253EF44;
L_8253EF40:
    r5 = 1;
L_8253EF44:
    r11 = (r5 & 0xFFu);
    if (((r11) != (0))) goto L_8253EF78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r26;
    r3 = r30;
    r11 = r11 - r26;
    r11 = (unsigned int)((int)r11 >> 2);
    r5 = (r11 << 2);
    r3 = (unsigned int)memmove(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (-4);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    goto L_8253EF80;
L_8253EF78:
    r30 = r30 + (4);
    r26 = r26 + (4);
L_8253EF80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r30) != (r11))) goto L_8253EECC;
L_8253EF8C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) != (r10))) goto L_8253EFEC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (204))));
    r3 = r29 + (200);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (200))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (100))));
    goto L_8253EFC0;
L_8253EFB0:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r4))) goto L_8253EFF4;
    r11 = r11 + (4);
L_8253EFC0:
    if (((r11) < (r10))) goto L_8253EFB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    if (((r11) == (0))) goto L_8253EFDC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r3 = (unsigned int)fn_82D82E28(r3, r4, r5);
L_8253EFDC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (100))));
    fn_82CE4118(r3);
    *(unsigned int *)(((char *)(r27) + (100))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r27) + (96))) = (unsigned int)(r25);
L_8253EFEC:
    return;
L_8253EFF4:
    r4 = r11;
    fn_8251E530(r3, r4);
    goto L_8253EFDC;
}
