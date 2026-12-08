#include "xdk/vectorintrinsics.h"

extern int fn_822B17A8();
extern void fn_8259BDA8();

void fn_82448E88(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[144];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    r29 = r3;
    r30 = 92;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    r28 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
L_82448EAC:
    if (((r28) == (r27))) goto L_82448F9C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (64))));
    r31 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r9 = 0;
    r11 = r8 + (292);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (296))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (292))));
    r10 = r10 - r7;
    if (0) goto L_82448F14;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    r10 = 0;
L_82448EE4:
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r5))));
    if (((r5) == (r7))) goto L_82448F28;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r9 + (1);
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + (92);
    r5 = r5 - r4;
    r5 = (unsigned int)((int)r5 / (int)r30);
    if (((r9) < (r5))) goto L_82448EE4;
L_82448F14:
    r11 = 1;
L_82448F18:
    if (((r11) == (1))) goto L_82448F30;
    r31 = 1;
    goto L_82448F80;
L_82448F28:
    r11 = r9 + (1);
    goto L_82448F18;
L_82448F30:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (188))));
    if (((int)(r10) > (int)(1))) goto L_82448F5C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    if (((r11) == (0))) goto L_82448F5C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r11) == (2))) goto L_82448F80;
L_82448F5C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    if (((r11) == (0))) goto L_82448F80;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((r3) == (0))) goto L_82448F80;
    r5 = 0;
    r4 = 46;
    r3 = (unsigned int)fn_822B17A8(r3, r4, r5);
L_82448F80:
    r31 = (r31 & 0xFFu);
    if (((r31) == (0))) goto L_82448F94;
    r3 = ((unsigned int)stack) + (80);
    fn_8259BDA8(r3);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82448F94:
    if (((r31) != (0))) goto L_82448EAC;
L_82448F9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (72))));
    r10 = 1;
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r10);
    return;
}
