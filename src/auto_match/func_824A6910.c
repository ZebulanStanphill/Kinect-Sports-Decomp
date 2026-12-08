#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern int fn_82F53A20();
extern unsigned int lbl_821BF7E4[];
extern unsigned int lbl_831C54E0[];

void fn_824A6910(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r28 = r3;
    r3 = 88;
    fn_8265C9E0(r3);
    r29 = r3;
    if (((r29) == (0))) goto L_824A69BC;
    r4 = r28;
    r3 = r29;
    r3 = (unsigned int)fn_82F53A20(r3, r4);
    r11 = (unsigned int)&lbl_821BF7E4;
    r30 = 0;
    r11 = (unsigned int)&lbl_821BF7E4;
    r3 = 8;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r31 = r29 + (60);
    *(unsigned int *)(((char *)(r29) + (60))) = (unsigned int)(r30);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824A69A4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r10 = (unsigned int)&lbl_831C54E0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned int *)((r31)) = (unsigned int)(r3);
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r11);
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((r11)) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (72))));
    *(unsigned int *)((&lbl_831C54E0)) = (unsigned int)(r11);
    goto L_824A69C0;
L_824A69A4:
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
L_824A69BC:
    r3 = 0;
L_824A69C0:
    return;
}
