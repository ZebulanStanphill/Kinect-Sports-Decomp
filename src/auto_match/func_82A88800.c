#include "xdk/vectorintrinsics.h"

extern void fn_82A87E58();
extern int fn_82A8C620();

void fn_82A88800(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r8 = ((unsigned int)stack) + (80);
    *(unsigned short *)((stack + (81))) = (unsigned short)(r9);
    r29 = r4;
    *(unsigned short *)((stack + (160))) = (unsigned short)(r11);
    r31 = r5;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = ((unsigned int)stack) + (108);
    r9 = ((unsigned int)stack) + (96);
    *(float *)((stack + (96))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    *(unsigned __int64 *)((stack + (152))) = (unsigned __int64)(r10);
    r6 = ((unsigned int)stack) + (96);
    r30 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (1))));
    r3 = (unsigned int)(*(const unsigned char *)((r8)));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (2))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r4);
    *(unsigned char *)(((char *)(r7) + (1))) = (unsigned char)(r30);
    r30 = r11;
    *(unsigned char *)((r7)) = (unsigned char)(r3);
    *(unsigned char *)(((char *)(r7) + (2))) = (unsigned char)(r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r7 = (unsigned int)(*(const unsigned int *)((r9)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    *(unsigned int *)(((char *)(r6) + (4))) = (unsigned int)(r9);
    *(unsigned int *)((r6)) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r6) + (12))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r6) + (8))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)((stack + (96))));
    *(float *)((stack + (96))) = (float)(f0);
    if (((r11) != (0))) goto L_82A888B4;
    r30 = ((unsigned int)stack) + (96);
L_82A888B4:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82A88968;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r6 = ((unsigned int)stack) + (80);
    r5 = 55;
    r4 = ((unsigned int)stack) + (96);
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82A88968;
    r5 = 55;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (176);
    r6 = r31;
    r5 = 32;
    r4 = 0;
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_82A8C620(r3, r4, r5);
    r31 = r31 + (4);
    r6 = 32;
    r5 = ((unsigned int)stack) + (176);
    r4 = r31;
    r3 = r30;
    fn_82A87E58(r3, r4, r5, r6);
    r31 = r31 + (88);
    r5 = 32;
    r6 = r31 + (4);
    r4 = 370;
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_82A8C620(r3, r4, r5);
    r6 = r31;
    r5 = 32;
    r4 = 402;
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_82A8C620(r3, r4, r5);
    r3 = 1;
    goto L_82A8896C;
L_82A88968:
    r3 = 0;
L_82A8896C:
    return;
}
