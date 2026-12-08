#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8223AAC0();
extern void fn_82359C18();
extern int fn_82365B38();
extern int fn_82365BD8();
extern void fn_824C5748();
extern int fn_824C5930();
extern void fn_82517978();
extern int fn_82555A88();
extern void fn_8265C9E0();
extern int fn_8266F2D0();
extern unsigned int lbl_82193A20[];
extern unsigned int lbl_821A8D8C[];
extern unsigned int lbl_821B90C4[];

double fn_8242D8F8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (372))));
    r25 = 0;
    r11 = (unsigned int)&lbl_82193A20;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (212))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r25);
    r30 = r3;
    r29 = (unsigned int)&lbl_82193A20;
    r26 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (160))));
    r27 = 4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
L_8242D93C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((r11) == (0))) goto L_8242D9B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r4 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r11 + (152);
    r3 = (unsigned int)fn_82555A88(r3, r4);
    if (((r3) == (0))) goto L_8242D9B4;
    r11 = 80;
    r28 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r3) + (80)));
    *(__vector4 *)(r10) = v0;
    f31 = (double)(*(const float *)(((char *)(r3) + (112))));
    if (((r28) == (0))) goto L_8242D9B4;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r25);
    r6 = 0;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (88);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    fn_82517978(r3, r4, r5, r6);
    r7 = 0;
    r5 = ((unsigned int)stack) + (112);
    f1 = f31;
    r4 = ((unsigned int)stack) + (88);
    r3 = r28;
    r3 = (unsigned int)fn_8266F2D0(r3, r4, r5);
L_8242D9B4:
    r27 = r27 + (-1);
    r29 = r29 + (4);
    if (((r27) != (0))) goto L_8242D93C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (372))));
    r29 = 1;
    r6 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (96);
    f31 = (double)(*(const float *)(((char *)(r11) + (276))));
    r27 = r11 + (212);
    f30 = (double)(*(const float *)(((char *)(r11) + (280))));
    *(float *)((stack + (84))) = (float)(f31);
    *(float *)((stack + (88))) = (float)(f30);
    r3 = (unsigned int)fn_82365B38(r3, r4, r5);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r28 = r27 + (40);
    r4 = ((unsigned int)stack) + (88);
    r3 = r28;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_8242DA20;
    fn_822315A0(r3);
L_8242DA20:
    r3 = 64;
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_8242DA90;
    r11 = (unsigned int)&lbl_821A8D8C;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    r3 = r31 + (16);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r29);
    r11 = (unsigned int)&lbl_821A8D8C;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_8242DA7C;
    r11 = (unsigned int)&lbl_821B90C4;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r30);
    r10 = ((unsigned int)stack) + (128);
    f2 = f30;
    r11 = (unsigned int)&lbl_821B90C4;
    f1 = f31;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r10);
    r5 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r4 = 2;
    r26 = r29;
    r3 = (unsigned int)fn_824C5930(r3, r4, r5);
L_8242DA7C:
    r11 = (r26 & 0x1u);
    if (((r11) == (0))) goto L_8242DA94;
    r3 = ((unsigned int)stack) + (128);
    fn_82359C18(r3);
    goto L_8242DA94;
L_8242DA90:
    r31 = r25;
L_8242DA94:
    r30 = r31 + (16);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
    if (((r31) == (0))) goto L_8242DAC0;
    r3 = r31;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8242DAC0;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
L_8242DAC0:
    r4 = ((unsigned int)stack) + (88);
    r3 = r28;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_8242DADC;
    fn_822315A0(r3);
L_8242DADC:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = ((unsigned int)stack) + (88);
    r3 = r27;
    fn_824C5748(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_8242DB04;
    fn_822315A0(r3);
L_8242DB04:
    if (((r31) == (0))) goto L_8242DB14;
    r3 = r31;
    fn_822315A0(r3);
L_8242DB14:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_8242DB24;
    fn_822315A0(r3);
L_8242DB24:
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return f1;
}
