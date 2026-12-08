#include "xdk/vectorintrinsics.h"

extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_82278E58();
extern int fn_8251F720();
extern int fn_82526C70();
extern int fn_82528EE0();
extern int fn_82672C20();
extern int fn_82837D98();
extern void fn_82F63108();

void fn_822790E0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[416];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = r3 + (100);
    r10 = r4 + (136);
    r31 = r3;
    r29 = r4;
    r9 = r11 + (64);
    r10 = r10 - r11;
L_82279104:
    if (((r11) >= (r9))) goto L_82279120;
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (((r8) != (0))) goto L_82279104;
L_82279120:
    r24 = 0;
    if (((r11) != (r9))) goto L_82279130;
    *(unsigned char *)(((char *)(r11) + (-1))) = (unsigned char)(r24);
L_82279130:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (168))));
    r23 = r31 + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (624))));
    r27 = r24;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_82279210;
    r11 = (r10 & 0xFFFFFFFFu);
    r30 = r31 + (608);
    if (((r11) != (0))) goto L_82279164;
    fn_82F63108();
L_82279164:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r26 = r31 + (164);
    r7 = 64;
    r6 = r26;
    r5 = r29 + (40);
    r4 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r25 = r3;
    if (((r11) != (0))) goto L_822791A0;
    fn_82F63108();
L_822791A0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r28 = r31 + (292);
    r7 = 64;
    r6 = r28;
    r5 = r29 + (72);
    r4 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r27 = r3;
    if (((r11) != (0))) goto L_822791DC;
    fn_82F63108();
L_822791DC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r30 = r31 + (420);
    r7 = 64;
    r6 = r30;
    r5 = r29 + (104);
    r4 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 | r27);
    r27 = (r11 | r25);
    goto L_82279260;
L_82279210:
    r26 = r31 + (164);
    r6 = r29 + (40);
    r5 = r25;
    r4 = 64;
    r3 = r26;
    r3 = (unsigned int)fn_82528EE0(r3, r4, r5);
    r28 = r31 + (292);
    r5 = r25;
    r6 = r29 + (72);
    r4 = 64;
    r3 = r28;
    r3 = (unsigned int)fn_82528EE0(r3, r4, r5);
    r30 = r31 + (420);
    r5 = r25;
    r6 = r29 + (104);
    r4 = 64;
    r3 = r30;
    r3 = (unsigned int)fn_82528EE0(r3, r4, r5);
L_82279260:
    r10 = 5;
    r11 = ((unsigned int)stack) + (116);
    ctr = r10;
L_8227926C:
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r24);
    r11 = (unsigned int)(((char *)(r11) + (16)));
    if (--ctr != 0) goto L_8227926C;
    r4 = 5;
    r3 = ((unsigned int)stack) + (128);
    fn_82273CD8(r3, r4);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r26);
    r4 = 5;
    r3 = ((unsigned int)stack) + (144);
    fn_82273CD8(r3, r4);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r28);
    r4 = 5;
    r3 = ((unsigned int)stack) + (160);
    fn_82273CD8(r3, r4);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r30);
    r4 = 2;
    r3 = ((unsigned int)stack) + (176);
    fn_82273CD8(r3, r4);
    r11 = 1;
    r4 = 2;
    *(unsigned char *)((stack + (184))) = (unsigned char)(r11);
    r3 = ((unsigned int)stack) + (192);
    fn_82273CD8(r3, r4);
    *(unsigned char *)((stack + (200))) = (unsigned char)(r24);
    r6 = r31 + (24);
    r4 = 128;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82526C70(r3, r4, r5);
    r6 = 5;
    r5 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r30 = ((unsigned int)stack) + (208);
    r28 = 4;
L_82279300:
    r30 = r30 + (-16);
    r3 = r30;
    fn_82273C88(r3);
    r28 = r28 + (-1);
    if (((int)(r28) >= (int)(0))) goto L_82279300;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r3 = r23;
    if (((r11) == (0))) goto L_82279328;
    *(unsigned int *)((r23)) = (unsigned int)(r11);
L_82279328:
    if (((r3) == (0))) goto L_82279368;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    if (((r28) == (0))) goto L_82279368;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r3);
    r5 = ((unsigned int)stack) + (116);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r4 = 0;
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_82278E58(r3, r4);
L_82279368:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = ((r10 >> 5) & 0x00000001u);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (180))));
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (548))) = (unsigned int)(r10);
    return;
}
