#include "xdk/vectorintrinsics.h"

extern int memcpy();
extern int memset();
extern unsigned int lbl_8202E618[];
extern unsigned int lbl_8214C300[];
extern unsigned int lbl_821531D8[];
extern unsigned int lbl_821537B8[];

void fn_82E5CF30(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r30 = 0;
    r26 = r3;
    r24 = 1;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82E5D2EC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E5D270;
    r11 = (unsigned int)&lbl_8202E618;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = ((unsigned int)stack) + (128);
    r25 = (unsigned int)&lbl_8202E618;
    r4 = ((unsigned int)stack) + (128);
    r11 = r25;
    r9 = (unsigned int)(*(const unsigned int *)((r25)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E5D270;
    r11 = (unsigned int)&lbl_8214C300;
    r10 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)&lbl_8214C300;
    r8 = r11 + (16);
L_82E5CFDC:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82E5CFFC;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82E5CFDC;
L_82E5CFFC:
    if (((r9) != (0))) goto L_82E5D26C;
    r5 = 176;
    r4 = 0;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)memset(r3, r4, r5);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r4 = ((unsigned int)stack) + (100);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E5D270;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r29 = r30;
    if (((r11) == (0))) goto L_82E5D258;
    r11 = (unsigned int)&lbl_821531D8;
    r10 = (unsigned int)&lbl_821537B8;
    r27 = (unsigned int)&lbl_821531D8;
    r28 = (unsigned int)&lbl_821537B8;
L_82E5D058:
    r11 = 1;
    *(unsigned short *)((stack + (96))) = (unsigned short)(r30);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r6 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r5 = ((unsigned int)stack) + (96);
    r4 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E5D254;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r11) != (1))) goto L_82E5D254;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r5 = ((unsigned int)stack) + (84);
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned short *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E5D26C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (144))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E5D26C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82E5D0FC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
L_82E5D0FC:
    r11 = r25;
    r9 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = ((unsigned int)stack) + (112);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E5D26C;
    r11 = r28;
    r10 = ((unsigned int)stack) + (112);
    r8 = r28 + (16);
L_82E5D150:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82E5D170;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82E5D150;
L_82E5D170:
    if (((r9) != (0))) goto L_82E5D254;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r27;
    r5 = ((unsigned int)stack) + (92);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E5D26C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_82E5D1BC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
L_82E5D1BC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (152))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = r3;
    if (((r29) != (0))) goto L_82E5D1F0;
    r3 = ((unsigned int)stack) + (144);
    r5 = 176;
    r4 = r10;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    goto L_82E5D220;
L_82E5D1F0:
    r11 = ((unsigned int)stack) + (144);
    r8 = r11 + (176);
L_82E5D1F8:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82E5D218;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82E5D1F8;
L_82E5D218:
    if (((r9) != (0))) goto L_82E5D254;
L_82E5D220:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_82E5D240;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
L_82E5D240:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r29 = r29 + (1);
    if (((r29) < (r11))) goto L_82E5D058;
    goto L_82E5D258;
L_82E5D254:
    r24 = r30;
L_82E5D258:
    if (((int)(r31) < (int)(0))) goto L_82E5D26C;
    r24 = 1;
    if (((r24) != (0))) goto L_82E5D270;
L_82E5D26C:
    r24 = r30;
L_82E5D270:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r3) == (0))) goto L_82E5D290;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
L_82E5D290:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82E5D2B0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
L_82E5D2B0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_82E5D2D0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
L_82E5D2D0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_82E5D2EC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82E5D2EC:
    r3 = r24;
    return;
}
