#include "xdk/vectorintrinsics.h"

extern int fn_82A1E6A0();
extern int fn_82FE7220();
extern int fn_82FFA6E8();
extern unsigned int fn_82FE72A0[];
extern unsigned int lbl_832642F0[];

void fn_82FE7880(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;

    r30 = r3;
    r31 = r4;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = 0;
    r3 = (unsigned int)fn_82A1E6A0(r3, r4, r5);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82FE7954;
    r11 = ((unsigned int)stack) + (92);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r8 = (unsigned int)&fn_82FE72A0;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r10 = (unsigned int)&lbl_832642F0;
    r11 = 0;
    r5 = (unsigned int)&fn_82FE72A0;
    r7 = 1;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    r6 = -1;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r5);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r6);
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832642F0)));
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (112))));
    r4 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (120))));
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (104))));
    r3 = (unsigned int)fn_82FFA6E8(r3, r4, r5);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82FE7220(r3, r4);
    if (((r31) == (0))) goto L_82FE793C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82FE793C:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_82FE7954:
    r3 = 2;
    goto L_82FE793C;
}
