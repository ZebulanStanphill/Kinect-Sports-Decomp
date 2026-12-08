#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822BD338();
extern void fn_822DB5D0();
extern int fn_822DB628();
extern int fn_822DC6A0();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8255FD70();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern int memmove();
extern float lbl_821917A8;
extern unsigned int lbl_821AC4B4[];
extern unsigned int lbl_821ADAE0[];
extern unsigned int lbl_821ADAE8[];
extern unsigned int lbl_821AE598[];

void fn_822DB128(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f29 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-176))) = (double)(f29);
    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (156))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r5 = r4;
    *(unsigned int *)((stack + (356))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (280))));
    if (((r10) < (16))) goto L_822DB164;
    r5 = (unsigned int)(*(const unsigned int *)((r5)));
L_822DB164:
    r3 = ((unsigned int)stack) + (144);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r3 = (unsigned int)fn_8255FD70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r25 = 0;
    r21 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r5 = (unsigned int)&lbl_821AE598;
    r4 = (unsigned int)&lbl_821ADAE8;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    r3 = (unsigned int)&lbl_821ADAE0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r11 = (unsigned int)&lbl_821917A8;
    r11 = (unsigned int)&lbl_821917A8;
    f30 = (double)(*(const float *)(((char *)(r11) + (4564))));
    r24 = 1;
    f29 = (double)(*(const float *)(((char *)(r11) + (8))));
    r11 = (unsigned int)&lbl_821AC4B4;
    r23 = (unsigned int)&lbl_821AE598;
    r20 = (unsigned int)&lbl_821ADAE8;
    r19 = (unsigned int)&lbl_821ADAE0;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r26 = (unsigned int)&lbl_821AC4B4;
L_822DB1E4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r14) == (r11))) goto L_822DB470;
    r30 = (unsigned int)(*(const unsigned int *)((r14)));
    r4 = 0;
    r29 = r25;
    r27 = r30 + (68);
    r28 = r25;
    r3 = r27;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r11 = r3;
    goto L_822DB230;
L_822DB21C:
    if (((r10) == (20))) goto L_822DB23C;
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (12))));
L_822DB230:
    if (((r10) != (0))) goto L_822DB21C;
    r11 = r25;
L_822DB23C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r10) < (1))) goto L_822DB268;
    if (((r10) == (1))) goto L_822DB260;
    if (((r10) >= (3))) goto L_822DB26C;
    r21 = 2;
    goto L_822DB26C;
L_822DB260:
    r21 = r24;
    goto L_822DB26C;
L_822DB268:
    r21 = r25;
L_822DB26C:
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r25);
    r4 = r26;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r25);
    r5 = 1;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r24);
    r3 = (unsigned int)memmove(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r10 = ((unsigned int)stack) + (104);
    r9 = ((unsigned int)stack) + (104);
    r4 = r11 + r10;
    r3 = ((unsigned int)stack) + (104);
    r5 = r4 - r9;
    r3 = (unsigned int)fn_822DC6A0(r3, r4, r5);
    r5 = ((unsigned int)stack) + (104);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_822DB628(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (((r11) == (r10))) goto L_822DB340;
    r31 = r11 + (-28);
L_822DB2D4:
    r4 = r15;
    r3 = r31;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822DB2F0;
    r29 = r24;
    goto L_822DB324;
L_822DB2F0:
    r4 = r16;
    r3 = r31;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822DB30C;
    r29 = 2;
    goto L_822DB324;
L_822DB30C:
    r4 = r17;
    r3 = r31;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822DB324;
    r29 = 3;
L_822DB324:
    r31 = r31 + (-28);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r10 = r31 + (28);
    if (((r10) != (r11))) goto L_822DB2D4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (356))));
L_822DB340:
    r3 = r11 + (-28);
    r4 = r22;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822DB3CC;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    if (((r11) == (r10))) goto L_822DB3CC;
    r31 = r11 + (-28);
L_822DB368:
    r4 = r18;
    r3 = r31;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822DB380;
    r28 = r28 | 0x1u;
L_822DB380:
    r4 = r19;
    r3 = r31;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822DB39C;
    r28 = r28 | 0x2u;
    goto L_822DB3B4;
L_822DB39C:
    r4 = r20;
    r3 = r31;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822DB3B4;
    r28 = r28 | 0x4u;
L_822DB3B4:
    r31 = r31 + (-28);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r10 = r31 + (28);
    if (((r10) != (r11))) goto L_822DB368;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (356))));
L_822DB3CC:
    r3 = 52;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822DB428;
    r11 = r3 + (12);
    *(unsigned int *)((r3)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r24);
    if (((r11) == (0))) goto L_822DB42C;
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    *(float *)(((char *)(r11) + (16))) = (float)(f31);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(float *)(((char *)(r11) + (24))) = (float)(f30);
    *(float *)(((char *)(r11) + (28))) = (float)(f29);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r29);
    goto L_822DB42C;
L_822DB428:
    r3 = r25;
L_822DB42C:
    r11 = r3 + (12);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r3 = r31 + (320);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_822DB454;
    fn_822315A0(r3);
L_822DB454:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = ((unsigned int)stack) + (128);
    r11 = r11 + (1);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    fn_822DB5D0(r3);
    r14 = r14 + (4);
    goto L_822DB1E4;
L_822DB470:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r3) == (0))) goto L_822DB480;
    fn_8265CA20(r3);
L_822DB480:
    f29 = (double)(*(const double *)((stack + (-176))));
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
