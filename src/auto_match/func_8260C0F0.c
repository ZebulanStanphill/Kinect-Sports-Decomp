#include "xdk/vectorintrinsics.h"

extern void fn_8256A790();
extern int fn_8265BF48();
extern unsigned int lbl_821CAA5C[];

void fn_8260C0F0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[128];
    unsigned int r4, r7, r8, r9, r10, r11, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r30 = r3;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) <= (0))) goto L_8260C1A0;
    r10 = (unsigned int)&lbl_821CAA5C;
    r31 = 0;
    r28 = (unsigned int)&lbl_821CAA5C;
L_8260C120:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r28;
    r9 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
L_8260C130:
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r8 = r8 - r7;
    if (((r8) == (0))) goto L_8260C154;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r8) == (0))) goto L_8260C130;
L_8260C154:
    if (((r8) != (0))) goto L_8260C188;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r4 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r3 = r11 + r10;
    r3 = (unsigned int)fn_8265BF48(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r11 = 0;
    r4 = ((unsigned int)stack) + (84);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    fn_8256A790(r3, r4);
L_8260C188:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r29 = r29 + (1);
    r31 = r31 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r29) < (r10))) goto L_8260C120;
L_8260C1A0:
    return;
}
