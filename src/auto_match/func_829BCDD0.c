#include "xdk/vectorintrinsics.h"

extern int fn_829BCB40();
extern int fn_829BCCA8();
extern unsigned int lbl_820548B8[];
extern unsigned int lbl_82055048[];

void fn_829BCDD0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (280))));
    r25 = r3;
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (448))));
    r30 = r4;
    r31 = 0;
    if (((r11) == (0))) goto L_829BCE7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    if (((r11) != (0))) goto L_829BCE7C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (444))));
    r9 = (unsigned int)((int)r10 >> 3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r8 = r9 + r10;
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r21) + (16))) = (unsigned int)(r31);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (444))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    ctr = r6;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_829BCF40;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (332))));
    r11 = r31;
    if (((int)(r10) <= (int)(0))) goto L_829BCE64;
    r10 = r21 + (16);
L_829BCE50:
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r31);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (332))));
    if (((int)(r11) < (int)(r9))) goto L_829BCE50;
L_829BCE64:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (280))));
    *(unsigned int *)(((char *)(r21) + (36))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (420))));
    if (((r10) != (0))) goto L_829BCE7C;
    *(unsigned int *)(((char *)(r21) + (8))) = (unsigned int)(r31);
L_829BCE7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    if (((r11) != (0))) goto L_829BD28C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r10 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r23 = r21 + (20);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (24))));
    r18 = r31;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (28))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (32))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (360))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (12))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r6);
    if (((int)(r5) <= (int)(0))) goto L_829BD248;
    r11 = (unsigned int)&lbl_820548B8;
    r10 = (unsigned int)&lbl_82055048;
    r20 = r30;
    r22 = r25 + (364);
    r24 = r21 + (112);
    r26 = 1;
    r19 = (unsigned int)&lbl_820548B8;
    r27 = (unsigned int)&lbl_82055048;
L_829BCF00:
    r29 = (unsigned int)(*(const unsigned int *)((r20)));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (-40))));
    r28 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((int)(r5) >= (int)(8))) goto L_829BCF4C;
    r6 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829BCB40(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_829BCF40;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((int)(r5) >= (int)(8))) goto L_829BCF4C;
    r7 = r26;
    goto L_829BCF80;
L_829BCF40:
    r3 = 0;
    return;
L_829BCF4C:
    r11 = r5 + (-8);
    r10 = (unsigned int)((int)r4 >> (r11 & 31));
    r11 = (r10 & 0xFFu);
    r9 = r11 + (36);
    r8 = (r9 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r31))));
    if (((r10) == (0))) goto L_829BCF7C;
    r11 = r11 + r31;
    r5 = r5 - r10;
    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1168))));
    goto L_829BCFA0;
L_829BCF7C:
    r7 = 9;
L_829BCF80:
    r6 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829BCCA8(r3, r4, r5, r6, r7);
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_829BCF40;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
L_829BCFA0:
    if (((r31) == (0))) goto L_829BCFFC;
    if (((int)(r5) >= (int)(r31))) goto L_829BCFCC;
    r6 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829BCB40(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_829BCF40;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
L_829BCFCC:
    r5 = r5 - r31;
    r10 = (r26 << (r31 & 31));
    r11 = (r31 << 2);
    r10 = r10 + (-1);
    r9 = (unsigned int)((int)r4 >> (r5 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r31 = (r10 & r9);
    if (((int)(r31) >= (int)(r8))) goto L_829BCFFC;
    r10 = r27 + (64);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r31 = r11 + r31;
L_829BCFFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (40))));
    if (((r11) == (0))) goto L_829BD024;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r9 = ((unsigned int)stack) + (80);
    r10 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = r11 + r31;
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    *(unsigned short *)((r29)) = (unsigned short)(r11);
L_829BD024:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (80))));
    r30 = r26;
    if (((r11) == (0))) goto L_829BD150;
L_829BD034:
    if (((int)(r5) >= (int)(8))) goto L_829BD068;
    r6 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829BCB40(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_829BCF40;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((int)(r5) >= (int)(8))) goto L_829BD068;
    r7 = r26;
    goto L_829BD09C;
L_829BD068:
    r11 = r5 + (-8);
    r10 = (unsigned int)((int)r4 >> (r11 & 31));
    r11 = (r10 & 0xFFu);
    r9 = r11 + (36);
    r8 = (r9 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r28))));
    if (((r10) == (0))) goto L_829BD098;
    r11 = r11 + r28;
    r5 = r5 - r10;
    r3 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1168))));
    goto L_829BD0B8;
L_829BD098:
    r7 = 9;
L_829BD09C:
    r6 = r28;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829BCCA8(r3, r4, r5, r6, r7);
    if (((int)(r3) < (int)(0))) goto L_829BCF40;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
L_829BD0B8:
    r31 = (r3 & 0xFu);
    r11 = (unsigned int)((int)r3 >> 4);
    if (((r31) == (0))) goto L_829BD134;
    r30 = r30 + r11;
    if (((int)(r5) >= (int)(r31))) goto L_829BD0F0;
    r6 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829BCB40(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_829BCF40;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
L_829BD0F0:
    r11 = (r26 << (r31 & 31));
    r5 = r5 - r31;
    r10 = (r31 << 2);
    r11 = r11 + (-1);
    r9 = (unsigned int)((int)r4 >> (r5 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    r11 = (r11 & r9);
    if (((int)(r11) >= (int)(r8))) goto L_829BD120;
    r9 = r27 + (64);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = r10 + r11;
L_829BD120:
    r10 = (r30 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r19))));
    r7 = (r8 << 1);
    *(unsigned short *)(((const char *)(r7) + (int)(r29))) = (unsigned short)(r11);
    goto L_829BD140;
L_829BD134:
    if (((r11) != (15))) goto L_829BD22C;
    r30 = r30 + (15);
L_829BD140:
    r30 = r30 + (1);
    if (((int)(r30) < (int)(64))) goto L_829BD034;
    goto L_829BD22C;
L_829BD150:
    if (((int)(r5) >= (int)(8))) goto L_829BD184;
    r6 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829BCB40(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_829BCF40;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((int)(r5) >= (int)(8))) goto L_829BD184;
    r7 = r26;
    goto L_829BD1B8;
L_829BD184:
    r11 = r5 + (-8);
    r10 = (unsigned int)((int)r4 >> (r11 & 31));
    r11 = (r10 & 0xFFu);
    r9 = r11 + (36);
    r8 = (r9 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r28))));
    if (((r10) == (0))) goto L_829BD1B4;
    r11 = r11 + r28;
    r5 = r5 - r10;
    r3 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1168))));
    goto L_829BD1D4;
L_829BD1B4:
    r7 = 9;
L_829BD1B8:
    r6 = r28;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829BCCA8(r3, r4, r5, r6, r7);
    if (((int)(r3) < (int)(0))) goto L_829BCF40;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
L_829BD1D4:
    r31 = (r3 & 0xFu);
    r11 = (unsigned int)((int)r3 >> 4);
    if (((r31) == (0))) goto L_829BD214;
    r30 = r30 + r11;
    if (((int)(r5) >= (int)(r31))) goto L_829BD20C;
    r6 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829BCB40(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_829BCF40;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
L_829BD20C:
    r5 = r5 - r31;
    goto L_829BD220;
L_829BD214:
    if (((r11) != (15))) goto L_829BD22C;
    r30 = r30 + (15);
L_829BD220:
    r30 = r30 + (1);
    if (((int)(r30) < (int)(64))) goto L_829BD150;
L_829BD22C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (360))));
    r18 = r18 + (1);
    r20 = r20 + (4);
    r24 = r24 + (4);
    r22 = r22 + (4);
    if (((int)(r18) < (int)(r11))) goto L_829BCF00;
L_829BD248:
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r21) + (12))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r21) + (16))) = (unsigned int)(r5);
    *(unsigned int *)((r23)) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r23) + (4))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r23) + (8))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r23) + (12))) = (unsigned int)(r11);
L_829BD28C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    r3 = 1;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r21) + (36))) = (unsigned int)(r11);
    return;
}
