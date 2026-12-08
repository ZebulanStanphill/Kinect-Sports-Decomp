#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_828FAB00();
extern int fn_828FDE70();
extern void fn_82935220();
extern unsigned int fn_82935240();
extern void fn_82935258();
extern int fn_829352D0();
extern void fn_829355B0();
extern int memmove();
extern int memset();
extern unsigned int lbl_82196582[];

void fn_828FED80(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r4 = 0x47550000u;
    r30 = r3;
    r3 = ((unsigned int)stack) + (96);
    r4 = r4 | 0x4244u;
    fn_82935220(r3, r4);
    r11 = ((unsigned int)stack) + (112);
    r24 = 0;
    r10 = 40;
    r8 = 0;
    r7 = 0;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r24);
    r6 = 1;
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r24);
    r5 = 40;
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r24);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r24);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned __int64 *)(((char *)(r11) + (32))) = (unsigned __int64)(r24);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r23 = r24;
    r25 = r24;
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r28 = r3;
    if (((int)(r28) < (int)(0))) goto L_828FF164;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r31 = r24;
    goto L_828FEE18;
L_828FEDFC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) == (0))) goto L_828FEE14;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r9) == (24))) goto L_828FEE24;
L_828FEE14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_828FEE18:
    if (((r11) != (0))) goto L_828FEDFC;
    goto L_828FEE28;
L_828FEE24:
    r31 = r10;
L_828FEE28:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r10 = r31;
    if (((r31) == (0))) goto L_828FEE4C;
L_828FEE38:
    r11 = r11 + (1);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r10) != (0))) goto L_828FEE38;
L_828FEE4C:
    r26 = -1;
    if (((r11) == (0))) goto L_828FEFD8;
    r3 = (r11 << 2);
    r4 = 0x24810000u;
    fn_8265C940(r3, r4);
    r23 = r3;
    if (((r23) == (0))) goto L_828FEE98;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r4 = 0;
    r3 = r23;
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r4 = 0x24810000u;
    r3 = (r11 << 3);
    fn_8265C940(r3, r4);
    r25 = r3;
    if (((r25) != (0))) goto L_828FEEA4;
L_828FEE98:
    r28 = 0x80070000u;
    r28 = r28 | 0xEu;
    goto L_828FF164;
L_828FEEA4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r4 = 0;
    r3 = r25;
    r27 = (r11 << 3);
    r5 = r27;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r29 = r31;
    r11 = r11 + (-1);
    if (((r31) == (0))) goto L_828FEF84;
    r11 = (r11 << 3);
    r11 = r11 + r25;
    r31 = r11 + (2);
L_828FEEDC:
    r11 = -1;
    *(unsigned short *)((r31)) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    *(unsigned short *)(((char *)(r31) + (-2))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (88))));
    *(unsigned int *)(((char *)(r31) + (2))) = (unsigned int)(r11);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    if (((r4) == (0))) goto L_828FEF74;
    r8 = 1;
    r7 = ((unsigned int)stack) + (80);
    r6 = 7;
    r5 = r26;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_828FF164;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r10 = r24;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r9) == (0))) goto L_828FEF54;
    r11 = r23;
L_828FEF38:
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r7) == (r8))) goto L_828FEF54;
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((r10) < (r9))) goto L_828FEF38;
L_828FEF54:
    if (((r10) != (r9))) goto L_828FEF70;
    r11 = (r9 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r23))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r11 = r11 + (1);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r11);
L_828FEF70:
    *(unsigned short *)((r31)) = (unsigned short)(r10);
L_828FEF74:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r31 = r31 + (-8);
    if (((r29) != (0))) goto L_828FEEDC;
L_828FEF84:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r11) == (0))) goto L_828FEFB4;
    r8 = 10;
    r7 = ((unsigned int)stack) + (128);
    r6 = 1;
    r5 = (r11 << 2);
    r4 = r23;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r28 = r3;
    if (((int)(r28) < (int)(0))) goto L_828FF164;
L_828FEFB4:
    r8 = 5;
    r7 = ((unsigned int)stack) + (136);
    r6 = 1;
    r5 = r27;
    r4 = r25;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r28 = r3;
    if (((int)(r28) < (int)(0))) goto L_828FF164;
L_828FEFD8:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (120))));
    if (((r4) == (0))) goto L_828FF004;
    r8 = 1;
    r7 = ((unsigned int)stack) + (148);
    r6 = 7;
    r5 = r26;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    r28 = r3;
    if (((int)(r28) < (int)(0))) goto L_828FF164;
L_828FF004:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (112))));
    if (((r4) == (0))) goto L_828FF058;
    r8 = 1;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (116))));
    r7 = ((unsigned int)stack) + (120);
    r6 = 5;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_828FF164;
    r11 = (unsigned int)&lbl_82196582;
    r8 = 1;
    r4 = (unsigned int)&lbl_82196582;
    r7 = 0;
    r6 = 5;
    r5 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_828FF164;
L_828FF058:
    r8 = 1;
    r7 = ((unsigned int)stack) + (116);
    r6 = 5;
    r5 = r26;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829352D0(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_828FF164;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82935240(r3);
    r31 = r3;
    if (((r3) > (32768))) goto L_828FF148;
    r4 = r3;
    r3 = r30;
    r3 = (unsigned int)fn_828FDE70(r3, r4);
    r28 = r3;
    if (((int)(r28) < (int)(0))) goto L_828FF164;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (96))));
    r9 = r31 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (92))));
    r9 = (r9 << 2);
    r10 = r10 + (-1);
    r4 = r11 + (4);
    r5 = (r10 << 2);
    r3 = r9 + r11;
    r3 = (unsigned int)memmove(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r11 = r24;
    if (((r10) == (0))) goto L_828FF108;
    r10 = r25 + (-4);
L_828FF0E0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (108))));
    r11 = r11 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = r9 + r31;
    r9 = (r9 << 2);
    r9 = r9 + r8;
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (8)));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    if (((r11) < (r9))) goto L_828FF0E0;
L_828FF108:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (92))));
    r5 = r31;
    r3 = ((unsigned int)stack) + (96);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (84))));
    r4 = r11 + (4);
    fn_829355B0();
    r28 = r3;
    if (((int)(r28) < (int)(0))) goto L_828FF164;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (96))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (108))));
    r11 = r31 + r11;
    r10 = r10 + r31;
    *(unsigned int *)(((char *)(r30) + (96))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (104))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (108))) = (unsigned int)(r10);
    goto L_828FF160;
L_828FF148:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = 2030;
    r4 = r30 + (16);
    r3 = (unsigned int)fn_828FAB00(r3, r4, r5, r6);
L_828FF160:
    r28 = r24;
L_828FF164:
    r4 = 0x24810000u;
    r3 = r23;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r25;
    fn_8265C990(r3, r4);
    r3 = ((unsigned int)stack) + (96);
    fn_82935258(r3);
    r3 = r28;
    return;
}
