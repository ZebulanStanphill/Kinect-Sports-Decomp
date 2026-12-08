#include "xdk/vectorintrinsics.h"

extern void fn_82A87E58();
extern int fn_82A8C620();

void fn_82A88DC0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[320];
    unsigned int r6, r7, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;
    double f0;
    unsigned int ctr;

    r10 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    *(unsigned short *)((stack + (128))) = (unsigned short)(r10);
    r7 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r6 = ((unsigned int)stack) + (108);
    *(unsigned short *)((stack + (81))) = (unsigned short)(r9);
    r9 = ((unsigned int)stack) + (96);
    r31 = r5;
    r11 = 5;
    *(float *)((stack + (96))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r10);
    r10 = ((unsigned int)stack) + (144);
    r8 = r10 + (-4);
    ctr = r11;
    r10 = r9 + (-4);
    r9 = (unsigned int)(*(const unsigned char *)((r7)));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r7) + (1))));
    r5 = ((unsigned int)stack) + (96);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r29 = r4;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r4 = ((unsigned int)stack) + (96);
    r26 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r7) + (2))));
    r30 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r26);
    *(unsigned char *)(((char *)(r6) + (1))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r6) + (2))) = (unsigned char)(r7);
    *(unsigned char *)((r6)) = (unsigned char)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r7 = (unsigned int)(*(const unsigned int *)((r5)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r6);
    *(unsigned int *)((r4)) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r4) + (12))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    *(unsigned short *)((stack + (112))) = (unsigned short)(r30);
L_82A88E78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r11);
    r8 = (unsigned int)(((char *)(r8) + (4)));
    if (--ctr != 0) goto L_82A88E78;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    f0 = (double)(*(const float *)((stack + (144))));
    *(float *)((stack + (144))) = (float)(f0);
    r30 = r11;
    if (((r11) != (0))) goto L_82A88EA0;
    r30 = ((unsigned int)stack) + (144);
L_82A88EA0:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82A88F54;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r6 = ((unsigned int)stack) + (80);
    r5 = 55;
    r4 = ((unsigned int)stack) + (144);
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82A88F54;
    r5 = 55;
    r4 = ((unsigned int)stack) + (144);
    r3 = ((unsigned int)stack) + (208);
    r6 = r31;
    r5 = 32;
    r4 = 0;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82A8C620(r3, r4, r5);
    r31 = r31 + (4);
    r6 = 32;
    r5 = ((unsigned int)stack) + (208);
    r4 = r31;
    r3 = r30;
    fn_82A87E58(r3, r4, r5, r6);
    r31 = r31 + (88);
    r5 = 32;
    r6 = r31 + (4);
    r4 = 370;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82A8C620(r3, r4, r5);
    r6 = r31;
    r5 = 32;
    r4 = 402;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82A8C620(r3, r4, r5);
    r3 = 1;
    goto L_82A88F58;
L_82A88F54:
    r3 = 0;
L_82A88F58:
    return;
}
