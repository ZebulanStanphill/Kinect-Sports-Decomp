#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern void fn_82CE5410();
extern int fn_82CE8E78();
extern int fn_82DCB000();
extern unsigned int lbl_8323B4A0[];

void fn_8309A540(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack[320];
    unsigned int r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    __vector4 v0;
    unsigned int ctr;

    r23 = (unsigned int)&lbl_8323B4A0;
    r22 = r3;
    r30 = r4;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_8309A58C;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_8309A58C:
    r11 = ((unsigned int)stack) + (111);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r9 = 32;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (60))));
    r28 = (r11 & 0xFFFFFFF0u);
    r7 = 16;
    r11 = 512;
    r31 = 0;
    v0 = *(const __vector4 *)(((const char *)(r30) + (32)));
    r26 = r31;
    *(__vector4 *)(((const char *)(r28) + (16))) = v0;
    *(unsigned int *)(((char *)(r28) + (32))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r28) + (36))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r28) + (40))) = (unsigned int)(r11);
    if (((int)(r8) <= (int)(0))) goto L_8309A6A8;
    r11 = 0x80000000u;
    r29 = r31;
    r24 = -1;
    r27 = r11 | 0x1000u;
    r25 = 0x80000000u;
L_8309A5E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r6 = ((unsigned int)stack) + (80);
    r4 = r28;
    r5 = r29 + r11;
    r3 = ((unsigned int)stack) + (160);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (32))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82DCB000(r3, r4, r5);
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = (r10 & 0x3FFFFFFFu);
    if (((r9) != (r8))) goto L_8309A630;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_8309A630:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 2);
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_8309A648;
    *(unsigned int *)((r11)) = (unsigned int)(r24);
L_8309A648:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r11 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    if (((r9) != (0))) goto L_8309A68C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_8309A68C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (60))));
    r26 = r26 + (1);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r29 = r29 + (48);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r25);
    if (((int)(r26) < (int)(r11))) goto L_8309A5E0;
L_8309A6A8:
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_8309A6DC;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_8309A6DC:
    r6 = 0;
    r5 = r30;
    r4 = r30;
    r3 = r22;
    r3 = (unsigned int)fn_82CE8E78(r3, r4, r5, r6);
    return;
}
