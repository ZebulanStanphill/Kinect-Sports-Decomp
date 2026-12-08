#include "xdk/vectorintrinsics.h"

extern int fn_825C2E68();
extern int fn_82D41968();
extern double fn_82D80A40();
extern void fn_82D93168();

double fn_8261B340(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[640];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    f0 = (double)(*(const float *)(((char *)(r4) + (28))));
    r31 = r3;
    f13 = (double)(*(const float *)(((char *)(r3) + (4))));
    r30 = r4;
    if (((f0) >= (f13))) goto L_8261B9E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    goto L_8261B380;
L_8261B378:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
L_8261B380:
    if (((r10) != (0))) goto L_8261B378;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    r24 = 0;
    if (((r10) != (1))) goto L_8261B3A8;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r28 = r10 + r11;
    goto L_8261B3AC;
L_8261B3A8:
    r28 = r24;
L_8261B3AC:
    if (((r28) == (0))) goto L_8261B9E0;
    if (((int)(r9) <= (int)(0))) goto L_8261B9E0;
    if (((int)(r9) <= (int)(2))) goto L_8261B3E8;
    if (((r9) == (3))) goto L_8261B3F4;
    if (((int)(r9) <= (int)(3))) goto L_8261B9E0;
    if (((int)(r9) <= (int)(6))) goto L_8261B3E8;
    if (((int)(r9) <= (int)(10))) goto L_8261B9E0;
    if (((int)(r9) > (int)(12))) goto L_8261B9E0;
L_8261B3E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_8261B860;
L_8261B3F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) == (10))) goto L_8261B638;
    if (((r11) != (14))) goto L_8261B9E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r10)));
    r3 = (unsigned int)fn_82D41968(r3, r4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r27 = r3;
    r10 = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    goto L_8261B444;
L_8261B43C:
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_8261B444:
    if (((r11) != (0))) goto L_8261B43C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (24))));
    if (((r11) != (1))) goto L_8261B468;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (16))));
    r11 = (unsigned int)(signed char)r11;
    r11 = r11 + r10;
    goto L_8261B46C;
L_8261B468:
    r11 = r24;
L_8261B46C:
    r26 = r24;
    if (((r11) == (0))) goto L_8261B47C;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_8261B47C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r10 = (r10 & r11);
    if (((r10) == (0))) goto L_8261B9E0;
    r12 = 0xFEF10000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r12 = r12 | 0xBFFFu;
    r8 = (r10 & r12);
    if (((r8) == (0))) goto L_8261B4A8;
    r8 = (r10 & r11);
    if (((r8) != (0))) goto L_8261B9E0;
L_8261B4A8:
    r12 = 0x010E0000u;
    r12 = r12 | 0x4000u;
    r8 = (r11 & r12);
    if (((r8) == (0))) goto L_8261B4CC;
    r12 = 0x010E0000u;
    r11 = (r11 & ~r10);
    r12 = r12 | 0x4000u;
    r11 = (r11 & r12);
    if (((r11) == (0))) goto L_8261B9E0;
L_8261B4CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    goto L_8261B4EC;
L_8261B4D4:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r26) == (r10))) goto L_8261B9E0;
    if (((r28) == (r10))) goto L_8261B9E0;
    r11 = r11 + (4);
L_8261B4EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) < (r10))) goto L_8261B4D4;
    r29 = (unsigned int)(*(const unsigned int *)((r9)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    f1 = fn_82D80A40(r3);
    r3 = r28 + (224);
    r5 = ((unsigned int)stack) + (176);
    fn_82D93168(r3);
    r5 = r29 + (32);
    r4 = ((unsigned int)stack) + (176);
    r3 = ((unsigned int)stack) + (144);
    r5 = r29 + (48);
    r4 = ((unsigned int)stack) + (176);
    r3 = ((unsigned int)stack) + (112);
    r5 = r29 + (64);
    r4 = ((unsigned int)stack) + (176);
    r3 = ((unsigned int)stack) + (160);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = ((unsigned int)stack) + (144);
    r11 = r11 + (48);
    r10 = 16;
    r7 = ((unsigned int)stack) + (112);
    r9 = 64;
    r6 = 1;
    r5 = 32;
    r4 = ((unsigned int)stack) + (160);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r24);
    r3 = 48;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r6);
    v0 = *(const __vector4 *)(r8);
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    v0 = *(const __vector4 *)(r7);
    *(__vector4 *)(((const char *)(r11) + (32))) = v0;
    v0 = *(const __vector4 *)(r4);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    *(__vector4 *)(((const char *)(r11) + (48))) = v0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned char *)(((char *)(r9) + (35))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r9) + (36))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned short *)(((char *)(r11) + (32))) = (unsigned short)(r24);
    v0 = *(const __vector4 *)(((const char *)(r30) + (16)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    v0 = *(const __vector4 *)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    f0 = (double)(*(const float *)(((char *)(r30) + (28))));
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    *(unsigned char *)(((char *)(r11) + (34))) = (unsigned char)(r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (116))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    if (((r11) == (0))) goto L_8261B618;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) != (9))) goto L_8261B618;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned int *)(((char *)(r11) + (120))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    goto L_8261B630;
L_8261B618:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (120))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_8261B630:
    r3 = r28;
    goto L_8261B844;
L_8261B638:
    r3 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (-16);
    if (((r3) != (0))) goto L_8261B65C;
    r3 = r24;
L_8261B65C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_82D41968(r3, r4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r27 = r3;
    r10 = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    goto L_8261B684;
L_8261B67C:
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_8261B684:
    if (((r11) != (0))) goto L_8261B67C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (24))));
    if (((r11) != (1))) goto L_8261B6A8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (16))));
    r11 = (unsigned int)(signed char)r11;
    r11 = r11 + r10;
    goto L_8261B6AC;
L_8261B6A8:
    r11 = r24;
L_8261B6AC:
    r26 = r24;
    if (((r11) == (0))) goto L_8261B6BC;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_8261B6BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r10 = (r10 & r11);
    if (((r10) == (0))) goto L_8261B9E0;
    r12 = 0xFEF10000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r12 = r12 | 0xBFFFu;
    r8 = (r10 & r12);
    if (((r8) == (0))) goto L_8261B6E8;
    r8 = (r10 & r11);
    if (((r8) != (0))) goto L_8261B9E0;
L_8261B6E8:
    r12 = 0x010E0000u;
    r12 = r12 | 0x4000u;
    r8 = (r11 & r12);
    if (((r8) == (0))) goto L_8261B70C;
    r12 = 0x010E0000u;
    r11 = (r11 & ~r10);
    r12 = r12 | 0x4000u;
    r11 = (r11 & r12);
    if (((r11) == (0))) goto L_8261B9E0;
L_8261B70C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    goto L_8261B72C;
L_8261B714:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r26) == (r10))) goto L_8261B9E0;
    if (((r28) == (r10))) goto L_8261B9E0;
    r11 = r11 + (4);
L_8261B72C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) < (r10))) goto L_8261B714;
    r29 = (unsigned int)(*(const unsigned int *)((r9)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    f1 = fn_82D80A40(r3);
    r3 = r28 + (224);
    r5 = ((unsigned int)stack) + (240);
    fn_82D93168(r3);
    r5 = r29 + (32);
    r4 = ((unsigned int)stack) + (240);
    r3 = ((unsigned int)stack) + (80);
    r5 = r29 + (48);
    r4 = ((unsigned int)stack) + (240);
    r3 = ((unsigned int)stack) + (96);
    r5 = r29 + (64);
    r4 = ((unsigned int)stack) + (240);
    r3 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = 64;
    r11 = r11 + (48);
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (128);
    r6 = 1;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r10 = 16;
    *(unsigned int *)((r11)) = (unsigned int)(r24);
    r4 = 32;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r6);
    r29 = 48;
    r3 = r28;
    v0 = *(const __vector4 *)(r8);
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    v0 = *(const __vector4 *)(r7);
    *(__vector4 *)(((const char *)(r11) + (32))) = v0;
    v0 = *(const __vector4 *)(r5);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    *(__vector4 *)(((const char *)(r11) + (48))) = v0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned char *)(((char *)(r9) + (35))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r9) + (36))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned short *)(((char *)(r11) + (32))) = (unsigned short)(r24);
    v0 = *(const __vector4 *)(((const char *)(r30) + (16)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    v0 = *(const __vector4 *)(r30);
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    f0 = (double)(*(const float *)(((char *)(r30) + (28))));
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    *(unsigned char *)(((char *)(r11) + (34))) = (unsigned char)(r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (116))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r10) + (120))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_8261B844:
    r3 = (unsigned int)fn_825C2E68(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r3);
    *(unsigned char *)(((char *)(r31) + (28))) = (unsigned char)(r6);
    goto L_8261B9E0;
L_8261B858:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
L_8261B860:
    if (((r10) != (0))) goto L_8261B858;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r10) != (1))) goto L_8261B884;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r11 = r10 + r11;
    goto L_8261B888;
L_8261B884:
    r11 = r24;
L_8261B888:
    r7 = r24;
    if (((r11) == (0))) goto L_8261B898;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_8261B898:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    goto L_8261B8B8;
L_8261B8A0:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r7) == (r10))) goto L_8261B9E0;
    if (((r28) == (r10))) goto L_8261B9E0;
    r11 = r11 + (4);
L_8261B8B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) < (r10))) goto L_8261B8A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r6 = 1;
    r10 = 16;
    *(unsigned char *)(((char *)(r31) + (28))) = (unsigned char)(r6);
    r9 = 4;
    r8 = 48;
    r5 = 5;
    *(unsigned char *)(((char *)(r11) + (35))) = (unsigned char)(r24);
    r3 = 32;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = 64;
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned short *)(((char *)(r11) + (32))) = (unsigned short)(r24);
    v0 = *(const __vector4 *)(((const char *)(r30) + (16)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    v0 = *(const __vector4 *)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    f0 = (double)(*(const float *)(((char *)(r30) + (28))));
    r9 = r11 + (48);
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r5);
    r8 = r11 + (16);
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r6);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r9) + (16))) = v0;
    v0 = *(const __vector4 *)(r8);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r4);
    *(__vector4 *)(((const char *)(r9) + (32))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned char *)(((char *)(r11) + (34))) = (unsigned char)(r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (116))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) == (0))) goto L_8261B9CC;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r10) == (11))) goto L_8261B9A8;
    if (((r10) == (12))) goto L_8261B9A8;
    if (((r10) == (15))) goto L_8261B9A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (120))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    goto L_8261B9B4;
L_8261B9A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r9) + (120))) = (unsigned int)(r10);
L_8261B9B4:
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_825C2E68(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r3);
    goto L_8261B9E0;
L_8261B9CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = -1;
    *(unsigned int *)(((char *)(r11) + (120))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r24);
L_8261B9E0:
    return f1;
}
