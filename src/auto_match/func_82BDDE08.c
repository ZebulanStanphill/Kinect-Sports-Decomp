#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_831739D0[];
extern unsigned int lbl_83173AA0[];
extern unsigned int lbl_8329EC80[];
extern float lbl_8329ECC0;
extern float lbl_8329EEC0;

void fn_82BDDE08(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r16 = r3;
    r30 = r4;
    r3 = 5;
    if (((int)(r16) <= (int)(0))) goto L_82BDDF38;
    r9 = (unsigned int)&lbl_8329EEC0;
    r4 = (unsigned int)&lbl_8329EC80;
    r11 = (unsigned int)&lbl_8329ECC0;
    r27 = r7 + (-4);
    r29 = r16;
    f12 = (double)(*(const float *)((&lbl_8329EEC0)));
    r31 = (unsigned int)&lbl_8329ECC0;
    r28 = (unsigned int)(*(const unsigned int *)((&lbl_8329EC80)));
L_82BDDE4C:
    f0 = f11;
    if (((int)(r28) <= (int)(0))) goto L_82BDDE98;
    r11 = r28 + (-1);
    r11 = (r11 / r3);
    r11 = r11 + (1);
    ctr = r11;
L_82BDDE68:
    f13 = (double)(*(const float *)((r30)));
    f10 = (double)(float)(f13 * f13 + f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    f13 = (double)(*(const float *)(((char *)(r30) + (4))));
    f9 = (double)(float)(f0 * f0 + f10);
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    f8 = (double)(float)(f13 * f13 + f9);
    f13 = (double)(*(const float *)(((char *)(r30) + (4))));
    r30 = r30 + (4);
    f7 = (double)(float)(f0 * f0 + f8);
    f0 = (double)(float)(f13 * f13 + f7);
    if (--ctr != 0) goto L_82BDDE68;
L_82BDDE98:
    r9 = 2;
    f0 = (double)(float)(f12 * f0);
    r11 = 0;
    r10 = 64;
    ctr = r9;
L_82BDDEAC:
    r9 = r10 + r11;
    r9 = (unsigned int)((int)r9 >> 1);
    r4 = (r9 << 2);
    r4 = r4 + r31;
    f13 = (double)(*(const float *)(((char *)(r4) + (-4))));
    if (((f0) >= (f13))) goto L_82BDDED0;
    r10 = r9;
    goto L_82BDDED4;
L_82BDDED0:
    r11 = r9;
L_82BDDED4:
    r9 = r10 + r11;
    r9 = (unsigned int)((int)r9 >> 1);
    r4 = (r9 << 2);
    r4 = r4 + r31;
    f13 = (double)(*(const float *)(((char *)(r4) + (-4))));
    if (((f0) >= (f13))) goto L_82BDDEF8;
    r10 = r9;
    goto L_82BDDEFC;
L_82BDDEF8:
    r11 = r9;
L_82BDDEFC:
    r9 = r10 + r11;
    r9 = (unsigned int)((int)r9 >> 1);
    r4 = (r9 << 2);
    r4 = r4 + r31;
    f13 = (double)(*(const float *)(((char *)(r4) + (-4))));
    if (((f0) >= (f13))) goto L_82BDDF20;
    r10 = r9;
    goto L_82BDDF24;
L_82BDDF20:
    r11 = r9;
L_82BDDF24:
    if (--ctr != 0) goto L_82BDDEAC;
    r11 = r11 + (-24);
    r29 = r29 + (-1);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r11);
    r27 = (unsigned int)(((char *)(r27) + (4)));
    if (((r29) != (0))) goto L_82BDDE4C;
L_82BDDF38:
    r11 = r16 + (-2);
    if (((int)(r11) < (int)(0))) goto L_82BDDF8C;
    r10 = r11 + (2);
    r11 = (r11 << 2);
    r9 = (r10 >> 1);
    r11 = r11 + r7;
    ctr = r9;
L_82BDDF54:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + (-11);
    if (((int)(r9) >= (int)(r10))) goto L_82BDDF6C;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82BDDF6C:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r10 = r10 + (-11);
    if (((int)(r9) >= (int)(r10))) goto L_82BDDF84;
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r10);
L_82BDDF84:
    r11 = r11 + (-8);
    if (--ctr != 0) goto L_82BDDF54;
L_82BDDF8C:
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = (unsigned int)(1 - (int)r8);
    if (((int)(r10) >= (int)(r11))) goto L_82BDDFA0;
    *(unsigned int *)((r7)) = (unsigned int)(r11);
L_82BDDFA0:
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r4 = (unsigned int)(31 - (int)r8);
    if (((int)(r11) <= (int)(r4))) goto L_82BDDFB4;
    *(unsigned int *)((r7)) = (unsigned int)(r4);
L_82BDDFB4:
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r9 = (unsigned int)(-8 - (int)r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r8 = r11 + r8;
    *(unsigned int *)((r5)) = (unsigned int)(r3);
    *(unsigned int *)((r6)) = (unsigned int)(r8);
    *(unsigned int *)((stack + (-208))) = (unsigned int)(r11);
    if (((int)(r10) >= (int)(r9))) goto L_82BDDFDC;
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r9);
L_82BDDFDC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    if (((int)(r11) <= (int)(r4))) goto L_82BDDFEC;
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r4);
L_82BDDFEC:
    if (((int)(r16) <= (int)(2))) goto L_82BDE050;
    r10 = r16 + (-3);
    r11 = r7 + (8);
    r10 = (r10 >> 1);
    r10 = r10 + (1);
    ctr = r10;
L_82BDE008:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r10) >= (int)(r9))) goto L_82BDE018;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_82BDE018:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r10) <= (int)(r4))) goto L_82BDE028;
    *(unsigned int *)((r11)) = (unsigned int)(r4);
L_82BDE028:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((int)(r10) >= (int)(r9))) goto L_82BDE038;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
L_82BDE038:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((int)(r10) <= (int)(r4))) goto L_82BDE048;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r4);
L_82BDE048:
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82BDE008;
L_82BDE050:
    r22 = 0;
    r17 = 0;
    r4 = 1;
    if (((int)(r16) <= (int)(1))) goto L_82BDE2A8;
    r18 = r16 + (-1);
    r11 = (unsigned int)&lbl_83173AA0;
    r10 = (unsigned int)&lbl_831739D0;
    r27 = (unsigned int)&lbl_83173AA0;
    r26 = (unsigned int)&lbl_831739D0;
    if (((int)(r18) < (int)(2))) goto L_82BDE1F4;
    r10 = ((unsigned int)stack) + (-208);
    r9 = ((unsigned int)stack) + (-208);
    r8 = r5 + (4);
    r11 = r7 + (8);
    r21 = r5 - r7;
    r20 = r6 - r7;
    r19 = r10 - r7;
    r24 = r9 - r5;
    r23 = r6 - r5;
L_82BDE0A4:
    r25 = r4 + (1);
    r9 = r25 + (-2);
    if (((int)(r4) <= (int)(13))) goto L_82BDE0B8;
    r9 = 12;
L_82BDE0B8:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r10 = r10 - r28;
    if (((int)(r10) >= (int)(-12))) goto L_82BDE0D0;
    r10 = -12;
L_82BDE0D0:
    r10 = r10 + (12);
    r31 = (r9 << 1);
    r30 = (unsigned int)((int)r10 >> 3);
    *(unsigned int *)(((const char *)(r24) + (int)(r8))) = (unsigned int)(r10);
    r31 = r9 + r31;
    r29 = (r9 << 1);
    r31 = r31 + r30;
    r9 = r9 + r29;
    r14 = (r31 << 2);
    r31 = ((r10 << 4) & 0x00000010u);
    r15 = ((r10 << 2) & 0x0000001Cu);
    *(unsigned int *)((stack + (-224))) = (unsigned int)(r31);
    r31 = r28 + r10;
    r30 = (r9 << 2);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r14) + (int)(r26))));
    r31 = r31 + (-12);
    r9 = r4;
    r29 = (unsigned int)((int)r29 >> (r15 & 31));
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r31);
    r10 = (unsigned int)((int)r10 >> 1);
    r15 = (unsigned int)(*(const unsigned int *)((stack + (-224))));
    r29 = (r29 & 0xFu);
    r30 = r30 + r10;
    r10 = r29 + (1);
    r30 = (r30 << 2);
    r22 = r22 + r10;
    *(unsigned int *)((r8)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r27))));
    r10 = (unsigned int)((int)r10 >> (r15 & 31));
    r10 = (r10 & 0xFFFFu);
    *(unsigned int *)(((const char *)(r23) + (int)(r8))) = (unsigned int)(r10);
    if (((int)(r25) <= (int)(13))) goto L_82BDE158;
    r9 = 12;
L_82BDE158:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r31;
    if (((int)(r10) >= (int)(-12))) goto L_82BDE16C;
    r10 = -12;
L_82BDE16C:
    r10 = r10 + (12);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r30 = (r9 << 1);
    r28 = (unsigned int)((int)r10 >> 3);
    *(unsigned int *)(((const char *)(r19) + (int)(r11))) = (unsigned int)(r10);
    r29 = r9 + r30;
    r30 = (r9 << 1);
    r29 = r29 + r28;
    r30 = r9 + r30;
    r29 = (r29 << 2);
    r9 = r31 + r10;
    r31 = ((r10 << 2) & 0x0000001Cu);
    r9 = r9 + (-12);
    r30 = (r30 << 2);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r26))));
    r28 = ((r10 << 4) & 0x00000010u);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r4 = r4 + (2);
    r31 = (unsigned int)((int)r29 >> (r31 & 31));
    r9 = (unsigned int)((int)r10 >> 1);
    r10 = (r31 & 0xFu);
    r9 = r30 + r9;
    r10 = r10 + (1);
    r9 = (r9 << 2);
    *(unsigned int *)(((const char *)(r21) + (int)(r11))) = (unsigned int)(r10);
    r17 = r17 + r10;
    r8 = r8 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r27))));
    r9 = (unsigned int)((int)r10 >> (r28 & 31));
    r10 = (r9 & 0xFFFFu);
    *(unsigned int *)(((const char *)(r20) + (int)(r11))) = (unsigned int)(r10);
    r11 = r11 + (8);
    if (((int)(r4) < (int)(r18))) goto L_82BDE0A4;
L_82BDE1F4:
    if (((int)(r4) >= (int)(r16))) goto L_82BDE2A0;
    r10 = r4 + (-1);
    if (((int)(r4) <= (int)(13))) goto L_82BDE20C;
    r10 = 12;
L_82BDE20C:
    r9 = (r4 << 2);
    r31 = r9 + r7;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    r11 = r11 - r3;
    if (((int)(r11) >= (int)(-12))) goto L_82BDE22C;
    r11 = -12;
L_82BDE22C:
    r11 = r11 + (12);
    r8 = (r10 << 1);
    r4 = (unsigned int)((int)r11 >> 3);
    r7 = r10 + r8;
    r8 = (r10 << 1);
    r7 = r7 + r4;
    r4 = ((r11 << 2) & 0x0000001Cu);
    r7 = (r7 << 2);
    r10 = r10 + r8;
    r30 = ((unsigned int)stack) + (-208);
    r8 = (r10 << 2);
    r10 = r3 + r11;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r26))));
    r29 = ((r11 << 4) & 0x00000010u);
    r4 = (unsigned int)((int)r7 >> (r4 & 31));
    *(unsigned int *)(((const char *)(r9) + (int)(r30))) = (unsigned int)(r11);
    r7 = (unsigned int)((int)r11 >> 1);
    r11 = (r4 & 0xFu);
    r3 = r8 + r7;
    r11 = r11 + (1);
    r8 = (r3 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r5))) = (unsigned int)(r11);
    r3 = r11 + (5);
    r7 = r10 + (-12);
    *(unsigned int *)((r31)) = (unsigned int)(r7);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r27))));
    r4 = (unsigned int)((int)r5 >> (r29 & 31));
    r11 = (r4 & 0xFFFFu);
    *(unsigned int *)(((const char *)(r9) + (int)(r6))) = (unsigned int)(r11);
L_82BDE2A0:
    r11 = r17 + r22;
    r3 = r11 + r3;
L_82BDE2A8:
    return;
}
