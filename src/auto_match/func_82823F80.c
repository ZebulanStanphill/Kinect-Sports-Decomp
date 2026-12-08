#include "xdk/vectorintrinsics.h"

extern int fn_828239D0();
extern void fn_82824DA8();
extern void fn_82825230();
extern int memcpy();
extern unsigned int lbl_8320A77C[];
extern unsigned int lbl_8320A780[];

void fn_82823F80(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r27 = (unsigned int)&lbl_8320A77C;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r3);
    r11 = r5 + (1);
    r25 = r4;
    r29 = (r11 << 2);
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8320A77C)));
    r4 = r29;
    r28 = r5;
    r23 = r6;
    r26 = r7;
    r31 = r8;
    r24 = r9;
    ctr = r11;
    r20 = r10;
    r3 = ((unsigned int (*)())ctr)();
    r22 = r3;
    r3 = r30;
    r4 = r29;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    r4 = r3;
    r6 = r28;
    r5 = r25;
    r3 = r22;
    fn_82824DA8(r3, r4, r5, r6);
    r21 = (unsigned int)&lbl_8320A780;
    r4 = r29;
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8320A780)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r11) >= (12))) goto L_82824028;
L_82824020:
    r3 = 2;
    goto L_8282417C;
L_82824028:
    r29 = 0;
    r10 = 12;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r31);
    *(unsigned int *)((r31)) = (unsigned int)(r29);
    r4 = r26 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    r3 = r30;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r26);
    ctr = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r9 = (unsigned int)(*(const unsigned int *)((r24)));
    *(unsigned int *)((stack + (120))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r29);
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (116))) = (unsigned int)(r3);
    r6 = ((unsigned int)stack) + (80);
    r5 = r31;
    r4 = r22;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_828239D0(r3, r4, r5);
    r30 = r3;
    if (((r3) != (2))) goto L_828240D4;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r22;
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82824020;
L_828240D4:
    r26 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r30) == (1))) goto L_82824140;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r28 = r27 + (4);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = r5 + r29;
    if (((r10) <= (r11))) goto L_82824108;
    r30 = 2;
    goto L_8282411C;
L_82824108:
    r4 = r26;
    r3 = r29 + r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r29 = r11 + r29;
L_8282411C:
    r4 = r27;
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    fn_82825230(r3, r4);
    r4 = r28;
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    fn_82825230(r3, r4);
    r4 = r27 + (8);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    fn_82825230(r3, r4);
L_82824140:
    r4 = r26;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r22;
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r3 = r30;
    *(unsigned int *)((r24)) = (unsigned int)(r29);
    *(unsigned int *)((r20)) = (unsigned int)(r11);
L_8282417C:
    return;
}
