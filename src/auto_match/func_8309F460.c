#include "xdk/vectorintrinsics.h"

extern int fn_830A5D78();
extern unsigned int lbl_82187DE0[];

void fn_8309F460(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v12, v13;

    r30 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2))));
    r29 = r3;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (3))));
    r27 = r4;
    r28 = r5;
    r11 = r11 + r30;
    r26 = r6;
    r25 = r7;
    if (((int)(r30) >= (int)(r11))) goto L_8309F4FC;
    r11 = (unsigned int)&lbl_82187DE0;
    r11 = (unsigned int)&lbl_82187DE0;
    r11 = r11 + (1);
    r31 = r30 + r11;
L_8309F4A4:
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (-1))));
    r10 = ((unsigned int)stack) + (96);
    r6 = (unsigned int)(*(const unsigned char *)((r31)));
    r8 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1))));
    r31 = (unsigned int)(((char *)(r31) + (1)));
    r9 = ((unsigned int)stack) + (112);
    r5 = r25;
    r4 = r27;
    v0 = *(const __vector4 *)(((const char *)(r7) + (int)(r28)));
    r3 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r10) = v0;
    v13 = *(const __vector4 *)(((const char *)(r6) + (int)(r28)));
    *(__vector4 *)(r8) = v13;
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r26)));
    *(__vector4 *)(r9) = v12;
    r3 = (unsigned int)fn_830A5D78(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (3))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (2))));
    r30 = r30 + (1);
    r8 = r11 + r10;
    if (((int)(r30) < (int)(r8))) goto L_8309F4A4;
L_8309F4FC:
    return;
}
