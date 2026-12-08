#include "xdk/vectorintrinsics.h"

extern int fn_8262C328();
extern int fn_8262C4F8(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, __vector4, __vector4);
extern int fn_82D41968();
extern double fn_82D80A40();
extern void fn_82D93168();

__vector4 fn_8262C598(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[768];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v12, v13, v126, v127;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r29 = r3;
    r27 = r4;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    goto L_8262C5D8;
L_8262C5D0:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
L_8262C5D8:
    if (((r10) != (0))) goto L_8262C5D0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    r24 = 0;
    if (((r10) != (1))) goto L_8262C600;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r28 = r10 + r11;
    goto L_8262C604;
L_8262C600:
    r28 = r24;
L_8262C604:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_8262C618;
L_8262C610:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
L_8262C618:
    if (((r10) != (0))) goto L_8262C610;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r10) != (1))) goto L_8262C63C;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r11 = r10 + r11;
    goto L_8262C640;
L_8262C63C:
    r11 = r24;
L_8262C640:
    r25 = r24;
    if (((r11) == (0))) goto L_8262C650;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_8262C650:
    if (((r28) == (0))) goto L_8262C72C;
    r5 = r28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r4 = r25;
    r3 = (unsigned int)fn_8262C328(r3, r4, r5);
    if (((r3) == (0))) goto L_8262C72C;
    f0 = (double)(*(const float *)(((char *)(r27) + (28))));
    f13 = (double)(*(const float *)(((char *)(r29) + (4))));
    if (((f0) > (f13))) goto L_8262C72C;
    r11 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    v127 = *(const __vector4 *)(r27);
    r26 = r3 + (160);
    v126 = *(const __vector4 *)(((const char *)(r27) + (16)));
    if (((int)(r31) <= (int)(0))) goto L_8262C718;
    if (((int)(r31) <= (int)(2))) goto L_8262C6C8;
    if (((r31) == (3))) goto L_8262C744;
    if (((int)(r31) <= (int)(3))) goto L_8262C718;
    if (((int)(r31) <= (int)(6))) goto L_8262C6C8;
    if (((int)(r31) <= (int)(10))) goto L_8262C718;
    if (((int)(r31) > (int)(12))) goto L_8262C718;
L_8262C6C8:
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (144);
    r9 = 5;
    r8 = 1;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    r9 = 64;
    *(__vector4 *)(r11) = v127;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r8);
    *(__vector4 *)(r10) = v126;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r9);
    r8 = 4;
    r7 = 0;
L_8262C6F8:
    v2 = v126;
    r9 = ((unsigned int)stack) + (112);
    v1 = v127;
    r6 = r28;
    r5 = r25;
    r4 = r26;
    r3 = (unsigned int)fn_8262C4F8(r3, r4, r5, r6, r7, r8, r9, v1, v2);
    *(unsigned char *)(((char *)(r29) + (36))) = (unsigned char)(r3);
L_8262C718:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (36))));
    if (((r11) == (0))) goto L_8262C72C;
    f0 = (double)(*(const float *)(((char *)(r27) + (28))));
    *(float *)(((char *)(r29) + (4))) = (float)(f0);
L_8262C72C:
    return v1;
L_8262C744:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    if (((r11) == (10))) goto L_8262C86C;
    if (((r11) != (14))) goto L_8262C718;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r10)));
    r3 = (unsigned int)fn_82D41968(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (r10 & r11);
    if (((r10) == (0))) goto L_8262C718;
    r12 = 0xFEF10000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r12 = r12 | 0xBFFFu;
    r9 = (r10 & r12);
    if (((r9) == (0))) goto L_8262C7A8;
    r9 = (r10 & r11);
    if (((r9) != (0))) goto L_8262C718;
L_8262C7A8:
    r12 = 0x010E0000u;
    r12 = r12 | 0x4000u;
    r9 = (r11 & r12);
    if (((r9) == (0))) goto L_8262C7CC;
    r12 = 0x010E0000u;
    r11 = (r11 & ~r10);
    r12 = r12 | 0x4000u;
    r11 = (r11 & r12);
    if (((r11) == (0))) goto L_8262C718;
L_8262C7CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    f1 = fn_82D80A40(r3);
    r3 = r28 + (224);
    r5 = ((unsigned int)stack) + (272);
    fn_82D93168(r3);
    r5 = r31 + (32);
    r4 = ((unsigned int)stack) + (272);
    r3 = ((unsigned int)stack) + (240);
    r5 = r31 + (48);
    r4 = ((unsigned int)stack) + (272);
    r3 = ((unsigned int)stack) + (224);
    r5 = r31 + (64);
    r4 = ((unsigned int)stack) + (272);
    r3 = ((unsigned int)stack) + (208);
    r11 = ((unsigned int)stack) + (240);
    r10 = ((unsigned int)stack) + (224);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r24);
    r7 = ((unsigned int)stack) + (128);
    r31 = ((unsigned int)stack) + (144);
    r8 = ((unsigned int)stack) + (208);
    r9 = 1;
    v0 = *(const __vector4 *)(r11);
    r6 = 64;
    v13 = *(const __vector4 *)(r10);
    r24 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r6);
    *(__vector4 *)(r7) = v0;
    v12 = *(const __vector4 *)(r8);
    *(__vector4 *)(r31) = v13;
L_8262C858:
    *(__vector4 *)(r24) = v12;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (4))));
    goto L_8262C6F8;
L_8262C86C:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (-16);
    if (((r3) != (0))) goto L_8262C88C;
    r3 = r24;
L_8262C88C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_82D41968(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (r10 & r11);
    if (((r10) == (0))) goto L_8262C718;
    r12 = 0xFEF10000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r12 = r12 | 0xBFFFu;
    r9 = (r10 & r12);
    if (((r9) == (0))) goto L_8262C8C8;
    r9 = (r11 & r10);
    if (((r9) != (0))) goto L_8262C718;
L_8262C8C8:
    r12 = 0x010E0000u;
    r12 = r12 | 0x4000u;
    r9 = (r11 & r12);
    if (((r9) == (0))) goto L_8262C8EC;
    r12 = 0x010E0000u;
    r11 = (r11 & ~r10);
    r12 = r12 | 0x4000u;
    r11 = (r11 & r12);
    if (((r11) == (0))) goto L_8262C718;
L_8262C8EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    f1 = fn_82D80A40(r3);
    r3 = r28 + (224);
    r5 = ((unsigned int)stack) + (336);
    fn_82D93168(r3);
    r5 = r31 + (32);
    r4 = ((unsigned int)stack) + (336);
    r3 = ((unsigned int)stack) + (256);
    r5 = r31 + (48);
    r4 = ((unsigned int)stack) + (336);
    r3 = ((unsigned int)stack) + (176);
    r5 = r31 + (64);
    r4 = ((unsigned int)stack) + (336);
    r3 = ((unsigned int)stack) + (192);
    r11 = ((unsigned int)stack) + (256);
    r10 = ((unsigned int)stack) + (176);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r24);
    r8 = ((unsigned int)stack) + (128);
    r7 = ((unsigned int)stack) + (144);
    r31 = ((unsigned int)stack) + (192);
    r9 = 1;
    v0 = *(const __vector4 *)(r11);
    r6 = 64;
    v13 = *(const __vector4 *)(r10);
    r24 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r6);
    *(__vector4 *)(r8) = v0;
    v12 = *(const __vector4 *)(r31);
    *(__vector4 *)(r7) = v13;
    goto L_8262C858;
}
