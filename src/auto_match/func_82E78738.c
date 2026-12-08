#include "xdk/vectorintrinsics.h"

extern int fn_82E2E920();
extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E59440();
extern int fn_82E5A018();
extern int fn_82E5A4E0();
extern int fn_82E5B290();
extern int fn_82E764B0();
extern int fn_82E772F0();
extern void fn_82E77398();
extern void fn_82E783C0();
extern unsigned int lbl_820ED018[];
extern unsigned int lbl_820F8F08[];
extern unsigned int lbl_82154C18[];
extern unsigned int lbl_82154C58[];

void fn_82E78738(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r5, r6, r7, r8, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r24 = r3;
    r3 = r4;
    if (((r4) != (0))) goto L_82E78760;
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
    goto L_82E78A2C;
L_82E78760:
    r30 = 0;
    r11 = (unsigned int)&lbl_82154C58;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r10 = (unsigned int)&lbl_820ED018;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r5 = (unsigned int)&lbl_82154C58;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r4 = (unsigned int)&lbl_820ED018;
    r6 = ((unsigned int)stack) + (96);
    r25 = r30;
    r3 = (unsigned int)fn_82E59440(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E789A0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)&lbl_82154C18;
    r5 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)&lbl_82154C18;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E789A0;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    r11 = (unsigned int)&lbl_820F8F08;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r5 = ((unsigned int)stack) + (92);
    r26 = (unsigned int)&lbl_820F8F08;
    r4 = r26;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E789A0;
    r3 = r24 + (24);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    fn_82E783C0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r31 = r30;
    r27 = r30;
    if (((r11) == (0))) goto L_82E789A0;
L_82E7880C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r4 = r26;
    r6 = ((unsigned int)stack) + (84);
    r5 = r27;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E789A0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r28 = r3;
    if (((r3) == (0))) goto L_82E7898C;
    *(unsigned short *)((stack + (82))) = (unsigned short)(r30);
    r4 = ((unsigned int)stack) + (82);
    r3 = (unsigned int)fn_82E5A018(r3, r4);
    r31 = r3;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    if (((int)(r31) < (int)(0))) goto L_82E789A0;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r30);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    r3 = (unsigned int)fn_82E5A4E0(r3, r4);
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = 8;
    fn_82E50BE8(r3, r4);
    if (((r3) == (0))) goto L_82E788A4;
    r5 = ((unsigned int)stack) + (100);
    r4 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r3 = (unsigned int)fn_82E772F0(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r25 = r3;
    goto L_82E788A8;
L_82E788A4:
    r25 = r30;
L_82E788A8:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    if (((int)(r31) < (int)(0))) goto L_82E789A0;
    if (((r25) == (0))) goto L_82E78998;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r29 = r30;
    if (((r11) == (0))) goto L_82E78938;
L_82E788CC:
    r11 = ((unsigned int)stack) + (112);
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (128);
    r5 = ((unsigned int)stack) + (112);
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    r4 = r29;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r30);
    r3 = r28;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r30);
    *(unsigned short *)(((char *)(r11) + (16))) = (unsigned short)(r30);
    r3 = (unsigned int)fn_82E5B290(r3, r4, r5, r6, r7, r8);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E789A0;
    r5 = ((unsigned int)stack) + (112);
    r4 = r29;
    r3 = r25;
    r3 = (unsigned int)fn_82E764B0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82E789A0;
    r11 = (r29 & 0xFFFFu);
    r10 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r11 = r11 + (1);
    r29 = (r11 & 0xFFFFu);
    if (((r29) < (r10))) goto L_82E788CC;
L_82E78938:
    r5 = ((unsigned int)stack) + (100);
    r4 = ((unsigned int)stack) + (82);
    r3 = r24 + (8);
    r3 = (unsigned int)fn_82E2E920(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82E78A34;
    if (((r3) == (0))) goto L_82E78974;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r30;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
L_82E78974:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r27 = r27 + (1);
    r25 = r30;
    if (((r27) < (r11))) goto L_82E7880C;
    goto L_82E789A4;
L_82E7898C:
    r31 = 0x80000000u;
    r31 = r31 | 0xFFFFu;
    goto L_82E789A4;
L_82E78998:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
L_82E789A0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82E789A4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) == (0))) goto L_82E789CC;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
L_82E789CC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) == (0))) goto L_82E789F4;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
L_82E789F4:
    if (((r3) == (0))) goto L_82E78A10;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
L_82E78A10:
    if (((r25) == (0))) goto L_82E78A28;
    r3 = r25;
    fn_82E77398(r3);
    r3 = r25;
    fn_82E4FE40(r3);
L_82E78A28:
    r3 = r31;
L_82E78A2C:
    return;
L_82E78A34:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_82E789A4;
}
