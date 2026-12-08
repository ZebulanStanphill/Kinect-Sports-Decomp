#include "xdk/vectorintrinsics.h"

extern int fn_82A40238();
extern int fn_82A431A8();
extern unsigned int lbl_82089748[];

void fn_82A50828(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r25 = 0;
    *(unsigned int *)((stack + (252))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (260))) = (unsigned int)(r9);
    r31 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (96);
    r30 = r4;
    r29 = r5;
    r28 = r6;
    r27 = r7;
    r26 = r10;
    r3 = (unsigned int)fn_82A431A8(r3);
    if (((int)(r3) < (int)(0))) goto L_82A50940;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r10);
    r11 = (unsigned int)&lbl_82089748;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r9);
    r5 = ((unsigned int)stack) + (100);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)&lbl_82089748;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = 12;
    r4 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = 0x13370000u;
    r9 = ((unsigned int)stack) + (260);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = r10 | 0xF001u;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r8 = 1;
    r7 = ((unsigned int)stack) + (252);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (176))));
    r6 = 1;
    r5 = r27;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (104))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82A40238(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
L_82A50940:
    return;
}
