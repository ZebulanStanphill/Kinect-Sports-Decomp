#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_82CEE578();
extern int fn_82D10D20();
extern int fn_82D18590();
extern unsigned int lbl_82132D10[];
extern unsigned int lbl_8323B464[];

void fn_82D1A660(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[1120];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-112))) = (double)(f30);
    *(double *)((stack + (-104))) = (double)(f31);
    r26 = r3;
    f30 = f1;
    r31 = r4;
    r23 = r5;
    r24 = r6;
    r25 = 0;
    if (((r5) == (0))) goto L_82D1A6A8;
    *(unsigned int *)((r5)) = (unsigned int)(r25);
L_82D1A6A8:
    if (((r24) == (0))) goto L_82D1A6B4;
    *(unsigned int *)((r24)) = (unsigned int)(r25);
L_82D1A6B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (424))));
    r22 = r26 + (424);
    if (((r11) == (2))) goto L_82D1AE88;
    if (((r11) == (3))) goto L_82D1A73C;
    r5 = 512;
    r4 = ((unsigned int)stack) + (208);
    r3 = ((unsigned int)stack) + (168);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (168);
    r10 = (unsigned int)&lbl_8323B464;
    r5 = 0x3A860000u;
    r8 = 2027;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (208);
    r5 = r5 | 0xE3EFu;
    r4 = 3;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D1A72C;
L_82D1A72C:
    r3 = ((unsigned int)stack) + (168);
    r3 = 4;
    goto L_82D1B324;
L_82D1A73C:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r25);
    if (((r11) == (3))) goto L_82D1A7B4;
    r5 = 512;
    r4 = ((unsigned int)stack) + (208);
    r3 = ((unsigned int)stack) + (184);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (184);
    r10 = (unsigned int)&lbl_8323B464;
    r5 = 0x7F8E0000u;
    r8 = 1920;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (208);
    r5 = r5 | 0x85F8u;
    r4 = 3;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D1A7AC;
L_82D1A7AC:
    r3 = ((unsigned int)stack) + (184);
L_82D1A7B4:
    r7 = ((unsigned int)stack) + (160);
    f1 = f30;
    r6 = ((unsigned int)stack) + (112);
    r4 = r31;
    r3 = r26;
    r3 = (unsigned int)fn_82D10D20(r3, r4, r5);
    if (((r3) != (3))) goto L_82D1AE6C;
    f0 = (double)(*(const float *)((stack + (164))));
    r21 = 0x80000000u;
    f13 = (double)(*(const float *)((stack + (160))));
    f12 = (f0 < 0.0 ? -f0 : f0);
    f10 = (double)(float)(f0 - f13);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    f11 = (f13 < 0.0 ? -f13 : f13);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    if (((f10) <= (f30))) goto L_82D1AD4C;
    f10 = (double)(float)(f11 - f12);
    f9 = (f10 >= 0.0) ? f12 : f11;
    if (((f9) <= (f30))) goto L_82D1AD4C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r9 = (unsigned int)((int)r10 >> 2);
    r31 = r10 + r11;
    fn_82CE5410();
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r8 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_82D1A868;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D1A858;
    r11 = r31;
L_82D1A858:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (96);
L_82D1A868:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r9 = (unsigned int)((int)r10 >> 2);
    r31 = r10 + r11;
    fn_82CE5410();
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r8 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_82D1A8B4;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D1A8A4;
    r11 = r31;
L_82D1A8A4:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (80);
L_82D1A8B4:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (36))));
    r27 = 16;
    if (((r30) == (0))) goto L_82D1AA08;
L_82D1A8CC:
    f0 = (double)(*(const float *)(((char *)(r30) + (44))));
    if (((f0) != (f31))) goto L_82D1A958;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D1A900;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D1A900:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r31 = r30 + (16);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    v0 = *(const __vector4 *)(r31);
    *(__vector4 *)(r11) = v0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
    fn_82CE5410();
    r7 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = (r7 & 0x3FFFFFFFu);
    if (((r6) != (r5))) goto L_82D1A950;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_82D1A950:
    v0 = *(const __vector4 *)(r31);
    goto L_82D1A9DC;
L_82D1A958:
    if (((f0) <= (f31))) goto L_82D1A9B0;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D1A988;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D1A988:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    v0 = *(const __vector4 *)(((const char *)(r30) + (int)(r27)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
    goto L_82D1A9FC;
L_82D1A9B0:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D1A9D8;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_82D1A9D8:
    v0 = *(const __vector4 *)(((const char *)(r30) + (int)(r27)));
L_82D1A9DC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
L_82D1A9FC:
    r30 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r30) != (0))) goto L_82D1A8CC;
L_82D1AA08:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (60))));
    if (((r30) == (0))) goto L_82D1AB44;
    r11 = (unsigned int)&lbl_82132D10;
    r28 = (unsigned int)&lbl_82132D10;
L_82D1AA1C:
    r31 = r25;
    r29 = r30 + (8);
L_82D1AA24:
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    f0 = (double)(*(const float *)(((char *)(r10) + (44))));
    if (((f0) <= (f31))) goto L_82D1AB28;
    r11 = r31 + (-2);
    r9 = r31 + (1);
    r8 = (unsigned int)(0 - (int)r11);
    r11 = (r6 & r9);
    r5 = r11 + (2);
    r4 = (r5 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r30))));
    f13 = (double)(*(const float *)(((char *)(r11) + (44))));
    f12 = (double)(float)(f13 * f0);
    if (((f12) >= (f31))) goto L_82D1AB28;
    f13 = (double)(float)(f0 - f13);
    r9 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(r28);
    v11 = *(const __vector4 *)(((const char *)(r10) + (int)(r27)));
    v127 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    f12 = (double)(float)(f0 / f13);
    *(float *)((stack + (112))) = (float)(f12);
    v10 = __lvlx((const void *)(r9), (int)(0));
    v9 = __vspltw(v10, 0x0);
    v0 = __vspltw(v9, 0x0);
    v8 = __vsubfp(v13, v0);
    v13 = __vmulfp(v8, v11);
    v127 = __vmaddfp(v127, v0, v13);
    fn_82CE5410();
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r6 = (r8 & 0x3FFFFFFFu);
    if (((r7) != (r6))) goto L_82D1AAC0;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D1AAC0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v127;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
    fn_82CE5410();
    r7 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = (r7 & 0x3FFFFFFFu);
    if (((r6) != (r5))) goto L_82D1AB08;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_82D1AB08:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v127;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
L_82D1AB28:
    r31 = r31 + (1);
    r29 = r29 + (4);
    if (((int)(r31) < (int)(3))) goto L_82D1AA24;
    r30 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r30) != (0))) goto L_82D1AA1C;
L_82D1AB44:
    r30 = 20;
    if (((r23) == (0))) goto L_82D1AB9C;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 20;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r30);
    *(unsigned int *)((r23)) = (unsigned int)(r3);
    r9 = (unsigned int)(*(const unsigned int *)((r26)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    *(unsigned int *)((r8)) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    *(unsigned int *)(((char *)(r8) + (12))) = (unsigned int)(r5);
L_82D1AB9C:
    if (((r24) == (0))) goto L_82D1ABF0;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 20;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r30);
    *(unsigned int *)((r24)) = (unsigned int)(r3);
    r9 = (unsigned int)(*(const unsigned int *)((r26)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    *(unsigned int *)((r8)) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    *(unsigned int *)(((char *)(r8) + (12))) = (unsigned int)(r5);
L_82D1ABF0:
    if (((r23) == (0))) goto L_82D1AC24;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r7 = r26;
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = (unsigned int)fn_82D18590(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r22)));
    r30 = 1;
    if (((r3) == (r10))) goto L_82D1AC28;
L_82D1AC24:
    r30 = r25;
L_82D1AC28:
    if (((r24) == (0))) goto L_82D1AC5C;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r7 = r26;
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = (unsigned int)fn_82D18590(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r22)));
    r31 = 1;
    if (((r3) == (r10))) goto L_82D1AC60;
L_82D1AC5C:
    r31 = r25;
L_82D1AC60:
    r11 = (r30 & 0xFFu);
    if (((r11) != (0))) goto L_82D1AC98;
    if (((r23) == (0))) goto L_82D1AC98;
    r3 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r3) == (0))) goto L_82D1AC94;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D1AC94:
    *(unsigned int *)((r23)) = (unsigned int)(r25);
L_82D1AC98:
    r11 = (r31 & 0xFFu);
    if (((r11) != (0))) goto L_82D1ACD0;
    if (((r24) == (0))) goto L_82D1ACD0;
    r3 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r3) == (0))) goto L_82D1ACCC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D1ACCC:
    *(unsigned int *)((r24)) = (unsigned int)(r25);
L_82D1ACD0:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82D1AD08;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1AD08:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82D1B320;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82D1B320;
L_82D1AD4C:
    f12 = (double)(float)(f13 + f0);
    f11 = (double)(float)(f12 * f0);
    if (((f11) < (f13))) goto L_82D1ADEC;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82D1ADA4;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1ADA4:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82D1ADE4;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1ADE4:
    r3 = 1;
    goto L_82D1B324;
L_82D1ADEC:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82D1AE24;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1AE24:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82D1AE64;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1AE64:
    r3 = 2;
    goto L_82D1B324;
L_82D1AE6C:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((int)(r10) > (int)(r11))) goto L_82D1AE64;
    r10 = r11 + (-1);
    goto L_82D1B324;
L_82D1AE88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (36))));
    r7 = r26 + (36);
    r5 = r25;
    r6 = r25;
    if (((r11) == (0))) goto L_82D1AF24;
    r27 = 16;
    r9 = ((unsigned int)stack) + (112);
    r8 = r27;
L_82D1AEB4:
    v0 = *(const __vector4 *)(r31);
    r10 = r11 + (44);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v12 = __vspltw(v0, 0x3);
    v11 = __vmsum3fp(v0, v13);
    v10 = __vaddfp(v12, v11);
    __stvewx(v10, (void *)(r9), (int)(0));
    f0 = (double)(*(const float *)((stack + (112))));
    f13 = (f0 < 0.0 ? -f0 : f0);
    *(float *)(((char *)(r11) + (44))) = (float)(f0);
    if (((f13) > (f30))) goto L_82D1AEEC;
    *(float *)((r10)) = (float)(f31);
    goto L_82D1AF00;
L_82D1AEEC:
    if (((f0) >= (f31))) goto L_82D1AEFC;
    r5 = r5 + (1);
    goto L_82D1AF00;
L_82D1AEFC:
    r6 = r6 + (1);
L_82D1AF00:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((unsigned int)stack) + (112);
    r8 = r27;
    if (((r11) != (0))) goto L_82D1AEB4;
    if (((r5) != (0))) goto L_82D1AF2C;
    if (((r6) != (0))) goto L_82D1ADE4;
L_82D1AF24:
    r3 = 0;
    goto L_82D1B324;
L_82D1AF2C:
    if (((r6) == (0))) goto L_82D1AE64;
    r9 = (unsigned int)(*(const unsigned int *)((r7)));
    r21 = 0x80000000u;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r25);
    r11 = r9;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r21);
    if (((r9) == (0))) goto L_82D1AF7C;
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r10) == (0))) goto L_82D1AF7C;
L_82D1AF6C:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) != (0))) goto L_82D1AF6C;
L_82D1AF7C:
    r31 = r9;
    if (((r9) == (0))) goto L_82D1B12C;
    r9 = (unsigned int)&lbl_82132D10;
    r10 = r27;
    r30 = (unsigned int)&lbl_82132D10;
L_82D1AF94:
    f0 = (double)(*(const float *)(((char *)(r31) + (44))));
    f13 = (double)(*(const float *)(((char *)(r11) + (44))));
    f12 = (double)(float)(f0 * f13);
    v126 = *(const __vector4 *)(((const char *)(r31) + (int)(r10)));
    if (((f12) >= (f31))) goto L_82D1B070;
    f12 = (double)(float)(f13 - f0);
    r10 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(r30);
    v127 = v126;
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    f11 = (double)(float)(f13 / f12);
    *(float *)((stack + (112))) = (float)(f11);
    v11 = __lvlx((const void *)(r10), (int)(0));
    v10 = __vspltw(v11, 0x0);
    v0 = __vspltw(v10, 0x0);
    v9 = __vsubfp(v13, v0);
    v13 = __vmulfp(v9, v12);
    v127 = __vmaddfp(v127, v0, v13);
    fn_82CE5410();
    r9 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r7 = (r9 & 0x3FFFFFFFu);
    if (((r8) != (r7))) goto L_82D1B008;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (128);
L_82D1B008:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v127;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r8);
    fn_82CE5410();
    r7 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r5 = (r7 & 0x3FFFFFFFu);
    if (((r6) != (r5))) goto L_82D1B050;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (140);
L_82D1B050:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v127;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r8);
L_82D1B070:
    f0 = (double)(*(const float *)(((char *)(r31) + (44))));
    if (((f0) > (f31))) goto L_82D1B0C4;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D1B0A4;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (128);
L_82D1B0A4:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v126;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r8);
L_82D1B0C4:
    f0 = (double)(*(const float *)(((char *)(r31) + (44))));
    if (((f0) < (f31))) goto L_82D1B118;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D1B0F8;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (140);
L_82D1B0F8:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v126;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r8);
L_82D1B118:
    r11 = r31;
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r27;
    if (((r31) != (0))) goto L_82D1AF94;
L_82D1B12C:
    r30 = 20;
    r31 = 224;
    if (((r24) == (0))) goto L_82D1B1C4;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 20;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r30);
    *(unsigned int *)((r24)) = (unsigned int)(r3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r7 = r26;
    r9 = (unsigned int)(*(const unsigned int *)((r26)));
    r6 = 1;
    *(unsigned int *)((r8)) = (unsigned int)(r9);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    *(unsigned int *)(((char *)(r8) + (12))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    v0 = *(const __vector4 *)(((const char *)(r26) + (int)(r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(__vector4 *)(((const char *)(r10) + (int)(r31))) = v0;
    r9 = (unsigned int)(*(const unsigned int *)((r24)));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r3 = (unsigned int)fn_82D18590(r3, r4, r5);
    r8 = (unsigned int)(*(const unsigned int *)((r22)));
    r11 = 1;
    if (((r3) == (r8))) goto L_82D1B1C8;
L_82D1B1C4:
    r11 = r25;
L_82D1B1C8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82D1B200;
    if (((r24) == (0))) goto L_82D1B200;
    r3 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r3) == (0))) goto L_82D1B1FC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D1B1FC:
    *(unsigned int *)((r24)) = (unsigned int)(r25);
L_82D1B200:
    if (((r23) == (0))) goto L_82D1B290;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 20;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r30);
    *(unsigned int *)((r23)) = (unsigned int)(r3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r7 = r26;
    r9 = (unsigned int)(*(const unsigned int *)((r26)));
    r6 = 1;
    *(unsigned int *)((r8)) = (unsigned int)(r9);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    *(unsigned int *)(((char *)(r8) + (12))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    v0 = *(const __vector4 *)(((const char *)(r26) + (int)(r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(__vector4 *)(((const char *)(r10) + (int)(r31))) = v0;
    r9 = (unsigned int)(*(const unsigned int *)((r23)));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r3 = (unsigned int)fn_82D18590(r3, r4, r5);
    r8 = (unsigned int)(*(const unsigned int *)((r22)));
    r11 = 1;
    if (((r3) == (r8))) goto L_82D1B294;
L_82D1B290:
    r11 = r25;
L_82D1B294:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82D1B2CC;
    if (((r23) == (0))) goto L_82D1B2CC;
    r3 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r3) == (0))) goto L_82D1B2C8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D1B2C8:
    *(unsigned int *)((r23)) = (unsigned int)(r25);
L_82D1B2CC:
    r30 = 1;
    r31 = ((unsigned int)stack) + (160);
L_82D1B2D4:
    r31 = r31 + (-12);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)(((char *)(r31) + (-4))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82D1B310;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1B310:
    r30 = r30 + (-1);
    *(unsigned int *)(((char *)(r31) + (-8))) = (unsigned int)(r25);
    *(unsigned int *)((r31)) = (unsigned int)(r21);
    if (((int)(r30) >= (int)(0))) goto L_82D1B2D4;
L_82D1B320:
    r3 = 3;
L_82D1B324:
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return;
}
