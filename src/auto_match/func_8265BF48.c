#include "xdk/vectorintrinsics.h"

extern int fn_8265B658();
extern int fn_8265BB28();
extern int memset();
extern int strstr();
extern unsigned int lbl_82000E38[];

void fn_8265BF48(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned char *)((r3)));
    r30 = -1;
    r10 = 0;
    r11 = (unsigned int)(signed char)r11;
    r31 = r3;
    r29 = r4;
    r27 = r30;
    r28 = r10;
    if (((r11) != (0))) goto L_8265BF88;
    r3 = 0;
    return;
L_8265BF88:
    if (((r11) != (97))) goto L_8265BFBC;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1))));
    if (((r9) != (105))) goto L_8265BFBC;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (2))));
    if (((r9) != (100))) goto L_8265BFBC;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3))));
    if (((r9) != (95))) goto L_8265BFBC;
    r11 = r31 + (4);
    goto L_8265BFF8;
L_8265BFBC:
    if (((r11) != (65))) goto L_8265C034;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1))));
    if (((r11) != (77))) goto L_8265C034;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (2))));
    if (((r11) != (73))) goto L_8265C034;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3))));
    if (((r11) != (68))) goto L_8265C034;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (4))));
    if (((r11) != (95))) goto L_8265C034;
    r11 = r31 + (9);
L_8265BFF8:
    r5 = 31;
    *(unsigned int *)((stack + (180))) = (unsigned int)(r11);
    r4 = 0;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r10);
    r3 = ((unsigned int)stack) + (81);
    r3 = (unsigned int)memset(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (180);
    r3 = (unsigned int)fn_8265B658(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8265BB28(r3);
    r27 = 0x00FF0000u;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    r28 = (r3 << 24);
    r27 = r27 | 0xFFFFu;
L_8265C034:
    r3 = r31;
    r3 = (unsigned int)strstr(r3, r4, r5);
    if (((r3) == (0))) goto L_8265C0C8;
    r10 = r31;
    r11 = r31;
L_8265C054:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_8265C054;
    r11 = r11 - r31;
    r11 = r11 + (-1);
    r9 = (r11 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8265C0C4;
L_8265C078:
    r11 = (unsigned int)(*(const unsigned char *)((r10)));
    r11 = (unsigned int)(signed char)r11;
    if (((int)(r11) < (int)(97))) goto L_8265C098;
    if (((int)(r11) > (int)(122))) goto L_8265C098;
    r11 = r11 + (-32);
    *(unsigned char *)((r10)) = (unsigned char)(r11);
L_8265C098:
    r10 = r10 + (1);
    r11 = r10;
L_8265C0A0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_8265C0A0;
    r11 = r11 - r10;
    r11 = r11 + (-1);
    r9 = (r11 & 0xFFFFFFFFu);
    if (((r9) != (0))) goto L_8265C078;
L_8265C0C4:
    r31 = r31 + (10);
L_8265C0C8:
    r10 = r30;
    r11 = r31;
L_8265C0D0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_8265C0D0;
    r11 = r11 - r31;
    r11 = r11 + (-1);
    r9 = (r11 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_8265C158;
    r11 = (unsigned int)&lbl_82000E38;
    r8 = (unsigned int)(signed char)r29;
    r9 = (unsigned int)&lbl_82000E38;
L_8265C100:
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    r7 = (unsigned int)(signed char)r11;
    if (((r7) == (r8))) goto L_8265C158;
    r7 = (r10 & 0xFFu);
    r6 = (r11 & 0xFFu);
    r4 = (r10 >> 8);
    r5 = (r7 ^ r6);
    r31 = r31 + (1);
    r3 = (r5 << 2);
    r11 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r9))));
    r10 = (r10 ^ r4);
L_8265C134:
    r7 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r7) != (0))) goto L_8265C134;
    r11 = r11 - r31;
    r11 = r11 + (-1);
    r7 = (r11 & 0xFFFFFFFFu);
    if (((r7) != (0))) goto L_8265C100;
L_8265C158:
    r11 = (r10 & r27);
    r3 = (r11 | r28);
    return;
}
