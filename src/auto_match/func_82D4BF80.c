#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern int fn_82DCC3F0();
extern unsigned int lbl_8323B4A0[];

void fn_82D4BF80(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack[320];
    unsigned int r10, r11, r27, r28, r29, r30, r31;
    __vector4 v0;

    r29 = (unsigned int)&lbl_8323B4A0;
    r31 = r3;
    r28 = r4;
    r30 = r5;
    r27 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D4BFD4;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D4BFD4:
    r10 = ((unsigned int)stack) + (223);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r9 = 32;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r5 = (r10 & 0xFFFFFFF0u);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = 16;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = 0;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    v0 = *(const __vector4 *)(((const char *)(r31) + (32)));
    *(unsigned int *)((stack + (160))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r10);
    *(__vector4 *)(((const char *)(r5) + (16))) = v0;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r5) + (32))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r5) + (36))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r5) + (40))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82D4C030;
    r10 = r11 + (16);
L_82D4C030:
    r8 = r27;
    r7 = ((unsigned int)stack) + (80);
    r6 = r28;
    r4 = r10;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82DCC3F0(r3, r4, r5);
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D4C07C;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D4C07C:
    return;
}
