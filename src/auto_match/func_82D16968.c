#include "xdk/vectorintrinsics.h"

extern void fn_82BA02A8();
extern void fn_82CE5410();
extern int fn_82CEA160();
extern int fn_82CEA280();
extern int fn_82CEA4B8();
extern int fn_82CEAAA0();
extern void fn_82CEAB00();
extern int fn_82D16610();
extern int fn_82D166F8();

void fn_82D16968(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r31 = r3;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 448;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r25 = 0;
    if (((r3) == (0))) goto L_82D169AC;
    r30 = r3;
    goto L_82D169B0;
L_82D169AC:
    r30 = r25;
L_82D169B0:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r28 = 208;
    r3 = 224;
    r4 = 240;
    r5 = 256;
    r6 = 272;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = r31 + (288);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r30 + (288);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r9);
    r27 = 16;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = 32;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r8);
    r8 = 48;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = 352;
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r29);
    v0 = *(const __vector4 *)(((const char *)(r31) + (208)));
    *(__vector4 *)(((const char *)(r30) + (208))) = v0;
    r29 = r30 + (72);
    v13 = *(const __vector4 *)(((const char *)(r31) + (224)));
    *(__vector4 *)(((const char *)(r30) + (224))) = v13;
    v12 = *(const __vector4 *)(((const char *)(r31) + (240)));
    *(__vector4 *)(((const char *)(r30) + (240))) = v12;
    v11 = *(const __vector4 *)(((const char *)(r31) + (256)));
    *(__vector4 *)(((const char *)(r30) + (256))) = v11;
    v10 = *(const __vector4 *)(((const char *)(r31) + (272)));
    *(__vector4 *)(((const char *)(r30) + (272))) = v10;
    v9 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v9;
    v8 = *(const __vector4 *)(((const char *)(r11) + (16)));
    *(__vector4 *)(((const char *)(r10) + (16))) = v8;
    v7 = *(const __vector4 *)(((const char *)(r11) + (32)));
    *(__vector4 *)(((const char *)(r10) + (32))) = v7;
    v6 = *(const __vector4 *)(((const char *)(r11) + (48)));
    *(__vector4 *)(((const char *)(r10) + (48))) = v6;
    v5 = *(const __vector4 *)(((const char *)(r31) + (352)));
    *(__vector4 *)(((const char *)(r30) + (352))) = v5;
    f0 = (double)(*(const float *)(((char *)(r31) + (416))));
    *(float *)(((char *)(r30) + (416))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r31) + (420))));
    *(float *)(((char *)(r30) + (420))) = (float)(f13);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (424))));
    *(unsigned int *)(((char *)(r30) + (424))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (428))));
    *(unsigned int *)(((char *)(r30) + (428))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (436))));
    *(unsigned char *)(((char *)(r30) + (436))) = (unsigned char)(r5);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (437))));
    *(unsigned char *)(((char *)(r30) + (437))) = (unsigned char)(r4);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (80))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r28))) goto L_82D16ABC;
    r11 = (r11 << 1);
    if (((int)(r28) < (int)(r11))) goto L_82D16AAC;
    r11 = r28;
L_82D16AAC:
    r6 = 64;
    r5 = r11;
    r4 = r29;
L_82D16ABC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r26 = -1;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r28 - r9;
    r9 = (r9 << 6);
    r10 = r9 + r10;
    if (((int)(r11) <= (int)(0))) goto L_82D16B00;
    ctr = r11;
    r10 = r10 + (52);
L_82D16AE8:
    r11 = r10 + (-52);
    if (((r11) == (0))) goto L_82D16AF8;
    *(float *)(((char *)(r10) + (-8))) = (float)(f0);
    *(unsigned int *)((r10)) = (unsigned int)(r26);
L_82D16AF8:
    r10 = r10 + (64);
    if (--ctr != 0) goto L_82D16AE8;
L_82D16B00:
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r28);
    r8 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((int)(r11) <= (int)(0))) goto L_82D16B7C;
    r9 = r25;
    r7 = r27;
    r6 = r27;
L_82D16B20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r8 = r8 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r11 + r9;
    r10 = r10 + r9;
    r9 = r9 + (64);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    *(__vector4 *)(((const char *)(r10) + (int)(r6))) = v0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    *(unsigned int *)(((char *)(r10) + (32))) = (unsigned int)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    *(unsigned int *)(((char *)(r10) + (36))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    *(unsigned int *)(((char *)(r10) + (40))) = (unsigned int)(r3);
    f0 = (double)(*(const float *)(((char *)(r11) + (44))));
    *(float *)(((char *)(r10) + (44))) = (float)(f0);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    *(unsigned int *)(((char *)(r10) + (48))) = (unsigned int)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    *(unsigned int *)(((char *)(r10) + (52))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((int)(r8) < (int)(r3))) goto L_82D16B20;
L_82D16B7C:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r29 = r30 + (84);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (92))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r28))) goto L_82D16BBC;
    r11 = (r11 << 1);
    if (((int)(r28) < (int)(r11))) goto L_82D16BAC;
    r11 = r28;
L_82D16BAC:
    r6 = 16;
    r5 = r11;
    r4 = r29;
L_82D16BBC:
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r28);
    r10 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    if (((int)(r11) <= (int)(0))) goto L_82D16BF8;
    r11 = r25;
L_82D16BD4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r10 = r10 + (1);
    r8 = (unsigned int)(*(const unsigned int *)((r29)));
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    *(__vector4 *)(((const char *)(r8) + (int)(r11))) = v0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r7))) goto L_82D16BD4;
L_82D16BF8:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r26);
    fn_82CE5410();
    r11 = r3;
    r5 = 0;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    fn_82CEAB00(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r29) == (0))) goto L_82D16CAC;
    fn_82CE5410();
    r11 = r3;
    r5 = r29;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    fn_82CEAB00(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r29) == (0))) goto L_82D16CAC;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) == (0))) goto L_82D16C68;
L_82D16C58:
    r29 = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D16C58;
L_82D16C68:
    if (((r29) == (0))) goto L_82D16CAC;
    r28 = r30 + (24);
L_82D16C74:
    r4 = r29;
    r3 = r28;
    r3 = (unsigned int)fn_82D16610(r3, r4, r5);
    r27 = r3;
    fn_82CE5410();
    r11 = r3;
    r6 = r27;
    r5 = r29;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)fn_82CEA160(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r29) != (0))) goto L_82D16C74;
L_82D16CAC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    if (((r11) == (0))) goto L_82D16E20;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r26);
    fn_82CE5410();
    r11 = r3;
    r5 = 0;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    fn_82CEAB00(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    fn_82CE5410();
    r10 = r3;
    r5 = r29;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    fn_82CEAB00(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((r10) == (0))) goto L_82D16D20;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (0))) goto L_82D16D20;
L_82D16D10:
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D16D10;
L_82D16D20:
    r24 = r10;
    if (((r10) == (0))) goto L_82D16E04;
    r23 = r30 + (48);
L_82D16D30:
    r4 = r24;
    r3 = r23;
    r3 = (unsigned int)fn_82D166F8(r3, r4, r5);
    r27 = r3;
    r31 = 3;
    r29 = r3 + (4);
L_82D16D48:
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82CEA280(r3, r4, r5);
    r31 = r31 + (-1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r3);
    r29 = (unsigned int)(((char *)(r29) + (4)));
    if (((r31) != (0))) goto L_82D16D48;
    r26 = 3;
    r31 = r27 + (20);
    r25 = r24 - r27;
L_82D16D70:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0;
    r3 = ((unsigned int)stack) + (80);
    r10 = (r11 & 0x3u);
    r11 = (r11 & 0xFFFFFFFCu);
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82CEA280(r3, r4, r5);
    r29 = (r3 & 0xFFFFFFFCu);
    r28 = (r3 & 0x3u);
    if (((r29) == (0))) goto L_82D16DCC;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = ((unsigned int)stack) + (80);
    r10 = (r11 & 0x3u);
    r11 = (r11 & 0xFFFFFFFCu);
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82CEAAA0(r3);
    r10 = r28 + (5);
    r11 = r28 + r29;
    r9 = (r10 << 2);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(unsigned int *)(((const char *)(r9) + (int)(r29))) = (unsigned int)(r27);
    goto L_82D16DE8;
L_82D16DCC:
    fn_82CE5410();
    r11 = r3;
    r6 = r27;
    r5 = r25 + r27;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)fn_82CEA160(r3, r4, r5);
L_82D16DE8:
    r26 = r26 + (-1);
    r31 = r31 + (4);
    r27 = r27 + (1);
    if (((r26) != (0))) goto L_82D16D70;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    if (((r24) != (0))) goto L_82D16D30;
L_82D16E04:
    fn_82CE5410();
    r11 = r3;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)fn_82CEA4B8(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    fn_82BA02A8();
L_82D16E20:
    fn_82CE5410();
    r11 = r3;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)fn_82CEA4B8(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    fn_82BA02A8();
    r3 = r30;
    return;
}
