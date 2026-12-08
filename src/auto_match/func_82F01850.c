#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern int memcpy();
extern unsigned int lbl_82160798[];
extern unsigned int lbl_831A9878[];

void fn_82F01850(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30304))));
    r27 = r4;
    r26 = r5;
    r30 = r6;
    r29 = 2;
    r28 = 1;
    if (((r11) == (0))) goto L_82F018AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30224))));
    if (((int)(r11) <= (int)(1))) goto L_82F018AC;
    r29 = 3;
    if (((r11) != (2))) goto L_82F0189C;
    r28 = 2;
    goto L_82F0192C;
L_82F0189C:
    if (((r11) != (3))) goto L_82F0192C;
    r28 = 3;
    goto L_82F0192C;
L_82F018AC:
    r11 = (unsigned int)&lbl_831A9878;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1416))));
    r11 = (unsigned int)&lbl_831A9878;
    r9 = (r9 << 2);
    r8 = r11 + (-64);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    if (((int)(r10) <= (int)(r7))) goto L_82F0192C;
    r8 = r11 + (-48);
    r29 = 3;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    if (((int)(r10) >= (int)(r7))) goto L_82F018EC;
    r28 = 2;
    goto L_82F0192C;
L_82F018EC:
    r8 = r11 + (-32);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    if (((int)(r10) >= (int)(r7))) goto L_82F01904;
    r28 = 3;
    goto L_82F0192C;
L_82F01904:
    r8 = r11 + (-16);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    if (((int)(r10) >= (int)(r7))) goto L_82F0191C;
    r28 = 4;
    goto L_82F0192C;
L_82F0191C:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((int)(r10) >= (int)(r11))) goto L_82F0192C;
    r28 = 5;
L_82F0192C:
    r11 = 0x248C0000u;
    r24 = (unsigned int)((int)r26 * (int)r30);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r24);
    r20 = r11 | 0x8000u;
    r3 = r24;
    r4 = r20;
    fn_8265C940(r3, r4);
    r17 = r3;
    if (((r3) == (0))) goto L_82F01C74;
    r11 = (r26 << 1);
    r4 = r27;
    r31 = r26 + r11;
    r5 = r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r30 = r30 + (-3);
    r5 = r31;
    r11 = (unsigned int)((int)r30 * (int)r26);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r4 = r11 + r27;
    r3 = r11 + r17;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r20;
    r3 = 196;
    fn_8265C940(r3, r4);
    r19 = r3;
    r4 = r20;
    if (((r3) == (0))) goto L_82F01C6C;
    r3 = 128;
    fn_8265C940(r3, r4);
    r23 = r3;
    if (((r3) != (0))) goto L_82F019D4;
    r4 = r20;
    r3 = r17;
    fn_8265C990(r3, r4);
    r4 = r20;
    r3 = r19;
    fn_8265C990(r3, r4);
    return;
L_82F019D4:
    r10 = 49;
    r8 = (unsigned int)&lbl_82160798;
    r9 = (unsigned int)((int)r29 * (49));
    ctr = r10;
    r11 = 0;
    r10 = r19 + (-4);
    r29 = (unsigned int)&lbl_82160798;
L_82F019F0:
    r8 = r9 + r11;
    r7 = r29 + (400);
    r6 = (r8 << 2);
    r11 = r11 + (1);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r7))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r5);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_82F019F0;
    r10 = r29 + (1576);
    r9 = (r28 << 2);
    r11 = 0;
    r25 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r10 = r25 + (-1);
    if (((int)(r10) < (int)(0))) goto L_82F01A50;
    r8 = r10 + (1);
    r9 = (r28 << 5);
    r10 = r23 + (-4);
    ctr = r8;
L_82F01A34:
    r8 = r9 + r11;
    r7 = r29 + (1600);
    r6 = (r8 << 2);
    r11 = r11 + (1);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r7))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r5);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_82F01A34;
L_82F01A50:
    if (((int)(r25) >= (int)(32))) goto L_82F01A80;
    r10 = (r25 << 2);
    r11 = (unsigned int)(32 - (int)r25);
    r10 = r10 + r23;
    r9 = 0;
    r10 = r10 + (-4);
    if (((r11) == (0))) goto L_82F01A80;
    ctr = r11;
L_82F01A78:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_82F01A78;
L_82F01A80:
    r28 = 3;
    if (((int)(r30) <= (int)(3))) goto L_82F01C40;
    r11 = r31 + r17;
    r18 = r26 + (-3);
    r21 = r31 + r27;
    r22 = r11 + (1);
    r16 = r27 - r17;
L_82F01AA0:
    r9 = (unsigned int)(*(const unsigned char *)((r21)));
    r10 = r22 + (-1);
    r11 = r18;
    *(unsigned char *)(((char *)(r22) + (-1))) = (unsigned char)(r9);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r16) + (int)(r22))));
    *(unsigned char *)((r22)) = (unsigned char)(r8);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r21) + (2))));
    *(unsigned char *)(((char *)(r22) + (1))) = (unsigned char)(r7);
    if (((int)(r18) >= (int)(r26))) goto L_82F01AE0;
    r9 = r26 - r18;
    ctr = r9;
L_82F01AD0:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r21) + (int)(r11))));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r9);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82F01AD0;
L_82F01AE0:
    r4 = 3;
    if (((int)(r18) <= (int)(3))) goto L_82F01C24;
    r20 = r19 + (4);
L_82F01AF0:
    r24 = r4 + r31;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r10 = (unsigned int)(*(const unsigned int *)((r23)));
    r3 = 0;
    r9 = 0;
    r11 = (unsigned int)((int)r11 * (int)r10);
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r24) + (int)(r27))));
    r5 = (unsigned int)((int)r7 * (int)r11);
    r6 = r11;
L_82F01B14:
    if (((int)(r9) >= (int)(192))) goto L_82F01BC8;
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r20) + (int)(r9))));
    if (((int)(r30) <= (int)(0))) goto L_82F01BC8;
    r10 = r29 + (4);
    r11 = r29 + (200);
    r8 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r15 = r10 + r28;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    r8 = (unsigned int)((int)r15 * (int)r26);
    r15 = (unsigned int)((int)r11 >> 31);
    r8 = r8 + r11;
    r14 = (r11 ^ r15);
    r11 = (unsigned int)((int)r10 >> 31);
    r8 = r8 + r4;
    r10 = (r10 ^ r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r10 = r14 - r15;
    r15 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r27))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r8 = r15 - r8;
    r15 = r7 - r11;
    r10 = r10 + r8;
    r14 = (unsigned int)((int)r15 >> 31);
    r8 = (r10 << 2);
    r10 = (r15 ^ r14);
    r10 = r10 - r14;
    if (((int)(r10) >= (int)(r25))) goto L_82F01BB8;
    r10 = (r10 << 2);
    r3 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r23))));
    r10 = (unsigned int)((int)r10 * (int)r30);
    r11 = (unsigned int)((int)r11 * (int)r10);
    r5 = r11 + r5;
    r6 = r6 + r10;
    goto L_82F01BBC;
L_82F01BB8:
    r3 = r3 + (1);
L_82F01BBC:
    r9 = r9 + (4);
    if (((int)(r3) < (int)(r8))) goto L_82F01B14;
L_82F01BC8:
    if (((int)(r6) <= (int)(0))) goto L_82F01C04;
    r10 = r10 + (-1);
    r9 = (r6 & ~r10);
    if (((int)(r10) >= (int)(0))) goto L_82F01BF4;
    r11 = 0;
    goto L_82F01C08;
L_82F01BF4:
    if (((int)(r11) <= (int)(255))) goto L_82F01C08;
    r11 = 255;
    goto L_82F01C08;
L_82F01C04:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r24) + (int)(r27))));
L_82F01C08:
    r4 = r4 + (1);
    *(unsigned char *)(((const char *)(r24) + (int)(r17))) = (unsigned char)(r11);
    if (((int)(r4) < (int)(r18))) goto L_82F01AF0;
    r11 = 0x248C0000u;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r20 = r11 | 0x8000u;
L_82F01C24:
    r28 = r28 + (1);
    r31 = r31 + r26;
    r22 = r22 + r26;
    r21 = r21 + r26;
    if (((int)(r28) < (int)(r30))) goto L_82F01AA0;
    r24 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_82F01C40:
    r5 = r24;
    r4 = r17;
    r3 = r27;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r20;
    r3 = r19;
    fn_8265C990(r3, r4);
    r4 = r20;
    r3 = r23;
    fn_8265C990(r3, r4);
    r4 = r20;
L_82F01C6C:
    r3 = r17;
    fn_8265C990(r3, r4);
L_82F01C74:
    return;
}
