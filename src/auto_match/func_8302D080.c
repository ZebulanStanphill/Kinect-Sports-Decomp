#include "xdk/vectorintrinsics.h"

extern int fn_82FFE000();

void fn_8302D080(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (140))));
    r29 = 0;
    r31 = r3 + (140);
    r30 = r3;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r10 = r29;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_8302D0F0;
L_8302D0B8:
    r10 = r10 + (1);
    if (((r10) >= (31))) goto L_8302D0E0;
    r11 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    if (((r11) == (0))) goto L_8302D0B8;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    goto L_8302D0F0;
L_8302D0E0:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_8302D14C;
L_8302D0F0:
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r28 = r11;
    r3 = (unsigned int)fn_82FFE000(r3, r4);
    r11 = r3;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r9 = ((unsigned int)stack) + (80);
    r3 = r28;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)((r9)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r9) + (12))) = (unsigned int)(r5);
    ctr = r4;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) != (0))) goto L_8302D0F0;
L_8302D14C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (268))));
    if (((r3) == (0))) goto L_8302D16C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r30) + (268))) = (unsigned int)(r29);
L_8302D16C:
    return;
}
