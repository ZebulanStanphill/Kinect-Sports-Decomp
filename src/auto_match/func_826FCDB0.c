#include "xdk/vectorintrinsics.h"

extern void fn_8267C498();
extern void fn_8268CC00();
extern int fn_8268D280();
extern void fn_8268D758();
extern void fn_8269A240();
extern int fn_8269CEE0();
extern float lbl_8200D89C;
extern float lbl_8200D8A0;
extern unsigned int lbl_8200DD94[];

void fn_826FCDB0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r30 = r4;
    r31 = r3;
    r4 = r3 + (2776);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_8269CEE0(r3, r4);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r29) == (0))) goto L_826FD278;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r3 = r29;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    fn_8267C498(r3);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (2816))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_826FD270;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (184))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826FD270;
    r3 = ((unsigned int)stack) + (208);
    fn_8268CC00(r3);
    r4 = ((unsigned int)stack) + (208);
    r3 = r29;
    fn_8269A240(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = r29;
    r3 = ((unsigned int)stack) + (192);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f0 = (double)(*(const float *)((stack + (200))));
    f13 = (double)(*(const float *)((stack + (192))));
    if (((f0) != (f13))) goto L_826FCE6C;
    f0 = (double)(*(const float *)((stack + (204))));
    r11 = 1;
    f13 = (double)(*(const float *)((stack + (196))));
    if (((f0) == (f13))) goto L_826FCE70;
L_826FCE6C:
    r11 = 0;
L_826FCE70:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_826FD270;
    r5 = ((unsigned int)stack) + (192);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (208);
    *(float *)((stack + (112))) = (float)(f31);
    *(float *)((stack + (116))) = (float)(f31);
    *(float *)((stack + (120))) = (float)(f31);
    *(float *)((stack + (124))) = (float)(f31);
    r3 = (unsigned int)fn_8268D280(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r31) + (212))));
    f13 = (double)(*(const float *)((stack + (116))));
    if (((f0) < (f13))) goto L_826FCEE4;
    f0 = (double)(*(const float *)(((char *)(r31) + (204))));
    f13 = (double)(*(const float *)((stack + (124))));
    if (((f13) < (f0))) goto L_826FCEE4;
    f0 = (double)(*(const float *)(((char *)(r31) + (200))));
    f13 = (double)(*(const float *)((stack + (120))));
    if (((f13) < (f0))) goto L_826FCEE4;
    f0 = (double)(*(const float *)(((char *)(r31) + (208))));
    r11 = 1;
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f0) >= (f13))) goto L_826FCEE8;
L_826FCEE4:
    r11 = 0;
L_826FCEE8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_826FCF00;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (r11 & 0x00000100u);
    if (((r11) == (0))) goto L_826FD270;
L_826FCF00:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = ((unsigned int)stack) + (192);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (208);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(float *)((stack + (96))) = (float)(f31);
    *(float *)((stack + (100))) = (float)(f31);
    *(float *)((stack + (104))) = (float)(f31);
    *(float *)((stack + (108))) = (float)(f31);
    r3 = (unsigned int)fn_8268D280(r3, r4, r5);
    r3 = ((unsigned int)stack) + (272);
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_8268D758(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r4 = r3;
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (240);
    fn_8268CC00(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = ((unsigned int)stack) + (240);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_8200D8A0;
    f13 = (double)(*(const float *)((stack + (100))));
    r10 = (unsigned int)&lbl_8200D89C;
    f11 = (double)(*(const float *)((&lbl_8200D8A0)));
    f0 = (double)(*(const float *)((&lbl_8200D89C)));
    if (((f13) <= (f11))) goto L_826FCF8C;
    f5 = f11;
    goto L_826FCFA0;
L_826FCF8C:
    if (((f13) >= (f0))) goto L_826FCF9C;
    f5 = f0;
    goto L_826FCFA0;
L_826FCF9C:
    f5 = f13;
L_826FCFA0:
    f7 = (double)(*(const float *)((stack + (96))));
    if (((f7) <= (f11))) goto L_826FCFB4;
    f6 = f11;
    goto L_826FCFC8;
L_826FCFB4:
    if (((f7) >= (f0))) goto L_826FCFC4;
    f6 = f0;
    goto L_826FCFC8;
L_826FCFC4:
    f6 = f7;
L_826FCFC8:
    if (((f13) <= (f11))) goto L_826FCFD8;
    f8 = f11;
    goto L_826FCFEC;
L_826FCFD8:
    if (((f13) >= (f0))) goto L_826FCFE8;
    f8 = f0;
    goto L_826FCFEC;
L_826FCFE8:
    f8 = f13;
L_826FCFEC:
    f12 = (double)(*(const float *)((stack + (104))));
    if (((f12) <= (f11))) goto L_826FD000;
    f9 = f11;
    goto L_826FD014;
L_826FD000:
    if (((f12) >= (f0))) goto L_826FD010;
    f9 = f0;
    goto L_826FD014;
L_826FD010:
    f9 = f12;
L_826FD014:
    f13 = (double)(*(const float *)((stack + (108))));
    if (((f13) <= (f11))) goto L_826FD028;
    f10 = f11;
    goto L_826FD03C;
L_826FD028:
    if (((f13) >= (f0))) goto L_826FD038;
    f10 = f0;
    goto L_826FD03C;
L_826FD038:
    f10 = f13;
L_826FD03C:
    if (((f12) <= (f11))) goto L_826FD04C;
    f12 = f11;
    goto L_826FD058;
L_826FD04C:
    if (((f12) >= (f0))) goto L_826FD058;
    f12 = f0;
L_826FD058:
    if (((f13) <= (f11))) goto L_826FD068;
    f13 = f11;
    goto L_826FD074;
L_826FD068:
    if (((f13) >= (f0))) goto L_826FD074;
    f13 = f0;
L_826FD074:
    if (((f7) <= (f11))) goto L_826FD084;
    f0 = f11;
    goto L_826FD090;
L_826FD084:
    if (((f7) < (f0))) goto L_826FD090;
    f0 = f7;
L_826FD090:
    *(double *)((stack + (176))) = (double)(f11);
    *(double *)((stack + (80))) = (double)(f11);
    *(double *)((stack + (88))) = (double)(f11);
    r9 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    r10 = (unsigned int)(*(const unsigned short *)((stack + (182))));
    *(double *)((stack + (80))) = (double)(f13);
    r7 = (unsigned int)(*(const unsigned short *)((stack + (94))));
    r3 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    *(double *)((stack + (176))) = (double)(f11);
    r27 = (unsigned int)(*(const unsigned short *)((stack + (182))));
    *(double *)((stack + (80))) = (double)(f0);
    r30 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    *(double *)((stack + (80))) = (double)(f12);
    r28 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    *(double *)((stack + (80))) = (double)(f0);
    r6 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    *(unsigned short *)((stack + (132))) = (unsigned short)(r6);
    r5 = r6;
    *(unsigned short *)((stack + (128))) = (unsigned short)(r7);
    r11 = r10 + (40);
    *(unsigned short *)((stack + (130))) = (unsigned short)(r10);
    r10 = r9 + (40);
    *(unsigned short *)((stack + (134))) = (unsigned short)(r9);
    r9 = r3 + (-40);
    *(unsigned short *)((stack + (136))) = (unsigned short)(r7);
    r8 = r27 + (-40);
    *(unsigned short *)((stack + (140))) = (unsigned short)(r6);
    r11 = (unsigned int)(short)r11;
    r7 = r7 + (40);
    *(unsigned short *)((stack + (170))) = (unsigned short)(r3);
    r5 = r5 + (-40);
    *(unsigned short *)((stack + (138))) = (unsigned short)(r11);
    r10 = (unsigned int)(short)r10;
    *(unsigned short *)((stack + (146))) = (unsigned short)(r11);
    r9 = (unsigned int)(short)r9;
    *(unsigned short *)((stack + (144))) = (unsigned short)(r7);
    r8 = (unsigned int)(short)r8;
    *(unsigned short *)((stack + (156))) = (unsigned short)(r5);
    r6 = r30 + (40);
    *(unsigned short *)((stack + (148))) = (unsigned short)(r30);
    r4 = r28 + (-40);
    *(unsigned short *)((stack + (164))) = (unsigned short)(r28);
    *(unsigned short *)((stack + (152))) = (unsigned short)(r6);
    r7 = 0;
    *(unsigned short *)((stack + (160))) = (unsigned short)(r4);
    r6 = 1;
    *(unsigned short *)((stack + (168))) = (unsigned short)(r30);
    r5 = 12;
    *(unsigned short *)((stack + (172))) = (unsigned short)(r28);
    r4 = ((unsigned int)stack) + (128);
    *(unsigned short *)((stack + (174))) = (unsigned short)(r27);
    r3 = r31;
    *(unsigned short *)((stack + (142))) = (unsigned short)(r10);
    *(unsigned short *)((stack + (150))) = (unsigned short)(r9);
    *(unsigned short *)((stack + (154))) = (unsigned short)(r9);
    *(unsigned short *)((stack + (158))) = (unsigned short)(r10);
    *(unsigned short *)((stack + (162))) = (unsigned short)(r8);
    *(unsigned short *)((stack + (166))) = (unsigned short)(r8);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = 255;
    r9 = 0;
    *(unsigned char *)((stack + (89))) = (unsigned char)(r11);
    r4 = ((unsigned int)stack) + (88);
    *(unsigned char *)((stack + (90))) = (unsigned char)(r11);
    r3 = r31;
    *(unsigned char *)((stack + (88))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (92))));
    *(unsigned char *)((stack + (91))) = (unsigned char)(r9);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_8200DD94;
    r7 = 0;
    r4 = (unsigned int)&lbl_8200DD94;
    r6 = 1;
    r5 = 24;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = 8;
    r7 = 0;
    r6 = 12;
    r5 = 0;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826FD270:
    r3 = r29;
    fn_8267C498(r3);
L_826FD278:
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
