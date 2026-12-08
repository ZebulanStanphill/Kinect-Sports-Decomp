#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_8309CC08();
extern void fn_830B4D90();

void fn_8309DFD0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[2832];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    r20 = r3;
    *(unsigned int *)((stack + (2628))) = (unsigned int)(r7);
    r18 = r4;
    *(unsigned int *)((stack + (2636))) = (unsigned int)(r8);
    r17 = r5;
    r16 = r6;
    r31 = r9;
    if (((r3) == (0))) goto L_8309E3E8;
    fn_82CE5410();
    r11 = (r31 << 2);
    r19 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r31 | 0x80000000u;
    r9 = r11 + (127);
    *(unsigned int *)((stack + (312))) = (unsigned int)(r10);
    r11 = (r9 & 0xFFFFFF80u);
    r8 = r11 + r19;
    *(unsigned int *)((r3)) = (unsigned int)(r8);
    if (((int)(r31) <= (int)(0))) goto L_8309E048;
    r11 = r19 + (-4);
    r10 = 0x3F800000u;
    if (((r31) == (0))) goto L_8309E048;
    ctr = r31;
L_8309E040:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_8309E040;
L_8309E048:
    fn_830B4D90();
    r25 = 0;
    *(unsigned int *)((stack + (176))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r25);
    fn_830B4D90();
    fn_82CE5410();
    r21 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((stack + (184))) = (unsigned int)(r25);
    r24 = 1;
    r11 = r21 + (640);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    if (((r21) == (0))) goto L_8309E080;
    *(unsigned short *)(((char *)(r21) + (36))) = (unsigned short)(r25);
L_8309E080:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (16))));
    r9 = 16;
    r10 = r11 + (32);
    r10 = r21 + (32);
    r10 = r25;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r21) = v0;
    v13 = *(const __vector4 *)(((const char *)(r11) + (16)));
    *(__vector4 *)(((const char *)(r21) + (16))) = v13;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (32))));
    *(unsigned short *)(((char *)(r21) + (32))) = (unsigned short)(r9);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (34))));
    *(unsigned short *)(((char *)(r21) + (34))) = (unsigned short)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    *(unsigned int *)(((char *)(r21) + (32))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (36))));
    *(unsigned short *)(((char *)(r21) + (36))) = (unsigned short)(r6);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (38))));
    *(unsigned short *)(((char *)(r21) + (38))) = (unsigned short)(r5);
    *(unsigned int *)(((char *)(r21) + (48))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r21) + (52))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r21) + (56))) = (unsigned int)(r31);
    if (((int)(r31) <= (int)(0))) goto L_8309E0F8;
    r11 = ((unsigned int)stack) + (428);
    ctr = r31;
    *(unsigned int *)((stack + (176))) = (unsigned int)(r31);
L_8309E0EC:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = r10 + (1);
    if (--ctr != 0) goto L_8309E0EC;
L_8309E0F8:
    r23 = 64;
    r26 = 9;
    r22 = r21;
L_8309E104:
    r9 = 8;
    r10 = ((unsigned int)stack) + (360);
    r11 = r22 + (-8);
    ctr = r9;
L_8309E114:
    if (--ctr != 0) goto L_8309E114;
    r11 = 6;
    r10 = ((unsigned int)stack) + (312);
    r9 = ((unsigned int)stack) + (368);
    r24 = r24 + (-1);
    r23 = r23 + (-64);
    ctr = r11;
    r22 = r22 + (-64);
    r26 = r26 + (1);
    r11 = r9 + (-8);
L_8309E144:
    if (--ctr != 0) goto L_8309E144;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    r11 = ((unsigned int)stack) + (176);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (424))));
    r29 = ((unsigned int)stack) + (1432);
    r10 = (r9 << 2);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r26);
    r7 = (unsigned int)((int)r9 * (250));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r19);
    *(unsigned short *)((stack + (244))) = (unsigned short)(r25);
    *(unsigned short *)((stack + (292))) = (unsigned short)(r25);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (416))));
    r9 = r9 - r8;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (2636))));
    r27 = ((unsigned int)stack) + (432);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    r7 = r7 + r9;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r11 = ((unsigned int)stack) + (432);
    r10 = (r7 << 2);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    r4 = (unsigned int)(250 - (int)r31);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (2628))));
    r6 = r10 + r11;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r4);
    r3 = (unsigned int)(250 - (int)r30);
    r28 = (r31 << 2);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r3);
    r10 = ((unsigned int)stack) + (256);
    r9 = ((unsigned int)stack) + (208);
    r6 = ((unsigned int)stack) + (188);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r10);
    r4 = ((unsigned int)stack) + (192);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r9);
    r3 = r28 + r29;
    *(unsigned int *)((stack + (156))) = (unsigned int)(r6);
    r11 = (r30 << 2);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r3);
    r10 = r16;
    r11 = r11 + r27;
    r9 = r17;
    r6 = r18;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (320);
    r3 = r20;
    r3 = (unsigned int)fn_8309CC08(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (188))));
    r11 = r10 + r30;
    r9 = r6 + r31;
    *(unsigned int *)((stack + (176))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r9);
    if (((r10) == (0))) goto L_8309E2D4;
    r9 = r24;
    r11 = r23;
    r24 = r24 + (1);
    r23 = r23 + (64);
    r9 = r24 - r9;
    r11 = r11 + r21;
    r22 = r22 + (64);
    r26 = r26 + (-1);
    if (((int)(r9) <= (int)(0))) goto L_8309E274;
    r8 = r11;
    ctr = r9;
L_8309E260:
    if (((r8) == (0))) goto L_8309E26C;
    *(unsigned short *)(((char *)(r8) + (36))) = (unsigned short)(r25);
L_8309E26C:
    r8 = r8 + (64);
    if (--ctr != 0) goto L_8309E260;
L_8309E274:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    r8 = ((unsigned int)stack) + (208);
    r7 = ((unsigned int)stack) + (224);
    r4 = (unsigned int)(*(const unsigned short *)((stack + (244))));
    r3 = (unsigned int)(*(const unsigned short *)((stack + (246))));
    r5 = 16;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r9);
    v0 = *(const __vector4 *)(r8);
    *(__vector4 *)(r11) = v0;
    *(unsigned short *)(((char *)(r11) + (36))) = (unsigned short)(r4);
    v13 = *(const __vector4 *)(r7);
    *(unsigned short *)(((char *)(r11) + (38))) = (unsigned short)(r3);
    *(__vector4 *)(((const char *)(r11) + (16))) = v13;
    r9 = (unsigned int)(*(const unsigned short *)((stack + (354))));
    r7 = r9;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r10);
    r10 = r7 + r9;
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r25);
    r10 = (r10 << 4);
    r9 = r10 + r8;
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r9);
    goto L_8309E2D8;
L_8309E2D4:
    r5 = 16;
L_8309E2D8:
    if (((r6) == (0))) goto L_8309E388;
    r10 = r24;
    r11 = r23;
    r24 = r24 + (1);
    r23 = r23 + (64);
    r10 = r24 - r10;
    r11 = r11 + r21;
    r22 = r22 + (64);
    r26 = r26 + (-1);
    if (((int)(r10) <= (int)(0))) goto L_8309E320;
    r9 = r11;
    ctr = r10;
L_8309E30C:
    if (((r9) == (0))) goto L_8309E318;
    *(unsigned short *)(((char *)(r9) + (36))) = (unsigned short)(r25);
L_8309E318:
    r9 = r9 + (64);
    if (--ctr != 0) goto L_8309E30C;
L_8309E320:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (288))));
    r10 = ((unsigned int)stack) + (272);
    r8 = ((unsigned int)stack) + (256);
    r7 = (unsigned int)(*(const unsigned short *)((stack + (292))));
    r4 = (unsigned int)(*(const unsigned short *)((stack + (294))));
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r9);
    v0 = *(const __vector4 *)(r10);
    v13 = *(const __vector4 *)(r8);
    *(unsigned short *)(((char *)(r11) + (36))) = (unsigned short)(r7);
    *(__vector4 *)(((const char *)(r11) + (int)(r5))) = v0;
    *(unsigned short *)(((char *)(r11) + (38))) = (unsigned short)(r4);
    *(__vector4 *)(r11) = v13;
    r10 = (unsigned int)(*(const unsigned short *)((stack + (358))));
    if (((r10) == (32767))) goto L_8309E374;
    r8 = (r10 << 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    r10 = r10 + r8;
    r10 = (r10 << 4);
    r10 = r10 + r9;
    goto L_8309E378;
L_8309E374:
    r10 = r25;
L_8309E378:
    r9 = 1;
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r9);
L_8309E388:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    if (((int)(r11) > (int)(r24))) goto L_8309E398;
    *(unsigned int *)((stack + (184))) = (unsigned int)(r24);
L_8309E398:
    if (((r24) != (0))) goto L_8309E104;
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r21);
    fn_82CE5410();
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r19);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (312))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    if (((r10) != (0))) goto L_8309E3E8;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = r19;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_8309E3E8:
    return;
}
