#include "xdk/vectorintrinsics.h"

extern int fn_82FF2D40();
extern int fn_83004300();
extern float fn_830177C8();
extern unsigned int lbl_832642FC[];

void fn_830033C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[304];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f31;
    unsigned int ctr;

    *(double *)((stack + (-80))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (24))));
    r10 = (r8 & 0xFFu);
    r31 = r3;
    f31 = f1;
    r9 = r11 + (1);
    r29 = r5;
    r28 = r6;
    *(unsigned short *)(((char *)(r3) + (24))) = (unsigned short)(r9);
    r27 = r7;
    r25 = r8;
    r26 = 1;
    if (((r10) != (0))) goto L_83003570;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (61))));
    r10 = ((r11) & 0x00000020u);
    if (((r10) != (0))) goto L_83003420;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    if (((r11) != (0))) goto L_83003570;
L_83003420:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r30 = r31 + (72);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r25 = 1;
    if (((r11) == (r10))) goto L_83003450;
L_83003438:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r29))) goto L_83003450;
    r11 = r11 + (8);
    if (((r11) != (r10))) goto L_83003438;
L_83003450:
    r10 = r10 - r11;
    r9 = r11 + (4);
    r8 = r10 + (-1);
    r6 = (unsigned int)(0 - (int)r7);
    r11 = (r4 & r9);
    if (((r11) == (0))) goto L_83003518;
    r9 = (unsigned int)(*(const unsigned short *)((r11)));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r9 = r9 + (1);
    r9 = (r9 & 0xFFFFu);
    *(unsigned short *)((r11)) = (unsigned short)(r9);
    if (((r10) == (0))) goto L_83003570;
    r30 = (r27 & 0xFFFFu);
    r11 = (r9 & 0xFFFFu);
    r9 = r11 - r30;
    if (((int)(r9) <= (int)(r10))) goto L_83003570;
    r11 = 0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (61))));
    r7 = ((unsigned int)stack) + (80);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = r29;
    r6 = (r10 >> 7);
    f1 = f31;
    r3 = (unsigned int)fn_82FF2D40(r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r26 = r3;
    if (((r11) == (0))) goto L_8300350C;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (128))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r24 = r3;
    r3 = r31;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (128))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
    if (((r24) != (r3))) goto L_83003570;
L_8300350C:
    r11 = r30 + (1);
    r27 = (r11 & 0xFFFFu);
    goto L_83003570;
L_83003518:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = ((r11 >> 9) & 0x00000001u);
    if (((r10) == (0))) goto L_83003550;
    r11 = (unsigned int)&lbl_832642FC;
    r6 = r29;
    r5 = 9;
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832642FC)));
    f1 = fn_830177C8(r3, r4, r5, r6);
    f0 = (double)(int)(f1);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    goto L_83003554;
L_83003550:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (50))));
L_83003554:
    r10 = 1;
    *(unsigned short *)((stack + (82))) = (unsigned short)(r11);
    r4 = r29;
    r3 = r30;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r10);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_83004300(r3, r4, r5);
L_83003570:
    r10 = (r28 & 0x1u);
    r11 = (r28 & 0xFFFFu);
    if (((r10) == (0))) goto L_830035D8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r3) == (0))) goto L_830035D8;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = 0;
    r7 = r27;
    f1 = f31;
    r6 = 3;
    r5 = r29;
    r28 = ((r11) & 0x0000FFFEu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (116))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r8 = (r3 & 0xFFu);
    if (((r8) == (0))) goto L_830035D0;
    r11 = (r26 & 0xFFu);
    r11 = 1;
    if (((r11) != (0))) goto L_830035D4;
L_830035D0:
    r11 = 0;
L_830035D4:
    r26 = (r11 & 0xFFu);
L_830035D8:
    r11 = ((r28) & 0x00000002u);
    r10 = (r28 & 0xFFFFu);
    if (((r11) == (0))) goto L_83003654;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r11) == (0))) goto L_83003654;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r9) == (0))) goto L_83003654;
    r3 = (r9 & 0xFFFFFFFFu);
    f1 = f31;
    r28 = (r10 & 0xFFFFu);
    r8 = 0;
    r7 = r27;
    r6 = 3;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = r29;
    r28 = ((r28) & 0xFFFFFFFDu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (116))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (r3 & 0xFFu);
    if (((r9) == (0))) goto L_8300364C;
    r11 = (r26 & 0xFFu);
    r11 = 1;
    if (((r11) != (0))) goto L_83003650;
L_8300364C:
    r11 = 0;
L_83003650:
    r26 = (r11 & 0xFFu);
L_83003654:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r3) == (0))) goto L_830036B4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = r25;
    r7 = r27;
    f1 = f31;
    r6 = r28;
    r5 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (116))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (r3 & 0xFFu);
    if (((r9) == (0))) goto L_830036A0;
    r11 = (r26 & 0xFFu);
    r11 = 1;
    if (((r11) != (0))) goto L_830036A4;
L_830036A0:
    r11 = 0;
L_830036A4:
    r3 = (r11 & 0xFFu);
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
L_830036B4:
    r3 = r26;
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
}
