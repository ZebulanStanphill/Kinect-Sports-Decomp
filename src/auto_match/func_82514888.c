#include "xdk/vectorintrinsics.h"

extern void fn_822314E8();
extern int fn_82248AE8();
extern int fn_82365BD8();
extern int fn_8251CF80();
extern unsigned int lbl_83265A54[];

void fn_82514888(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r9 = (unsigned int)&lbl_83265A54;
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = 0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = 1;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r8 = r7 - r8;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r31 = r3;
    *(unsigned int *)((&lbl_83265A54)) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r4 = (unsigned int)((int)r8 >> 3);
    r27 = (unsigned int)&lbl_83265A54;
    r3 = (unsigned int)fn_82248AE8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82514918;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (r28))) goto L_82514914;
    r29 = r11 - r30;
L_825148F0:
    if (((r30) == (0))) goto L_82514904;
    r4 = r29 + r30;
    r3 = r30;
    r3 = (unsigned int)fn_82365BD8(r3, r4);
L_82514904:
    r30 = r30 + (8);
    r11 = r29 + r30;
    if (((r11) != (r28))) goto L_825148F0;
L_82514914:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
L_82514918:
    r3 = r27 + (-216);
    r5 = ((unsigned int)stack) + (80);
    r4 = 0;
    r3 = (unsigned int)fn_8251CF80(r3, r4, r5);
    r3 = r31;
    fn_822314E8(r3);
    return;
}
