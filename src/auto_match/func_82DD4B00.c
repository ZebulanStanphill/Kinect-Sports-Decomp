#include "xdk/vectorintrinsics.h"

extern int fn_82DD38B0();
extern int fn_8307F910();
extern unsigned int lbl_82139D30[];

void fn_82DD4B00(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    *(double *)((stack + (-104))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r31 = r3;
    if (((r11) != (3))) goto L_82DD4B68;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r29 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82DD4B68;
    r28 = r3 + (32);
    r5 = r3 + (160);
    r30 = r28;
L_82DD4B3C:
    r6 = 0;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82DD38B0(r3, r4, r5);
    if (((r3) == (14))) goto L_82DD4D4C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = r29 + (1);
    r30 = r30 + (16);
    if (((int)(r29) < (int)(r11))) goto L_82DD4B3C;
L_82DD4B68:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (3))) goto L_82DD4BCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r29 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82DD4BBC;
    r28 = r31 + (160);
    r5 = r31 + (32);
    r30 = r28;
L_82DD4B90:
    r6 = 0;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82DD38B0(r3, r4, r5);
    if (((r3) == (14))) goto L_82DD4D70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r29 = r29 + (1);
    r30 = r30 + (16);
    if (((int)(r29) < (int)(r11))) goto L_82DD4B90;
L_82DD4BBC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r21 = 3;
    if (((r11) == (3))) goto L_82DD4BD0;
L_82DD4BCC:
    r21 = 1;
L_82DD4BD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r22 = 3;
    if (((r11) == (3))) goto L_82DD4BE4;
    r22 = 1;
L_82DD4BE4:
    r11 = (unsigned int)&lbl_82139D30;
    r24 = 0;
    r23 = 0;
    r28 = 0;
    r26 = (unsigned int)&lbl_82139D30;
    if (((int)(r21) <= (int)(0))) goto L_82DD4CBC;
    r27 = r31 + (32);
L_82DD4C0C:
    r29 = 0;
    if (((int)(r22) <= (int)(0))) goto L_82DD4CAC;
    r25 = r26 + (2);
    r30 = r31 + (160);
L_82DD4C20:
    r10 = r26 + (2);
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r28) + (int)(r25))));
    v0 = *(const __vector4 *)(r27);
    r8 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(signed char)r9;
    v13 = *(const __vector4 *)(r30);
    r9 = ((unsigned int)stack) + (80);
    r6 = r11 + (2);
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r29) + (int)(r10))));
    r7 = ((unsigned int)stack) + (112);
    r4 = (r6 << 4);
    r11 = (unsigned int)(signed char)r5;
    r6 = ((unsigned int)stack) + (80);
    r3 = r11 + (10);
    r5 = r30;
    r11 = (r3 << 4);
    v12 = *(const __vector4 *)(((const char *)(r4) + (int)(r31)));
    v11 = __vsubfp(v12, v0);
    r4 = ((unsigned int)stack) + (96);
    r3 = r27;
    v10 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    v9 = __vsubfp(v10, v13);
    *(__vector4 *)(r8) = v11;
    *(__vector4 *)(r9) = v9;
    r3 = (unsigned int)fn_8307F910(r3, r4, r5);
    f0 = (double)(*(const float *)((stack + (144))));
    if (((f0) >= (f31))) goto L_82DD4C9C;
    f31 = f0;
    r24 = r28;
    r23 = r29;
L_82DD4C9C:
    r29 = r29 + (1);
    r30 = r30 + (16);
    if (((int)(r29) < (int)(r22))) goto L_82DD4C20;
L_82DD4CAC:
    r28 = r28 + (1);
    r27 = r27 + (16);
    if (((int)(r28) < (int)(r21))) goto L_82DD4C0C;
L_82DD4CBC:
    if (((r21) != (3))) goto L_82DD4CF0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r11 + (-1);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r10 = r11 + (2);
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r24) + (int)(r26))));
    r11 = (unsigned int)(signed char)r9;
    r8 = r11 + (2);
    r7 = (r10 << 4);
    r6 = (r8 << 4);
    v0 = *(const __vector4 *)(((const char *)(r7) + (int)(r31)));
    *(__vector4 *)(((const char *)(r6) + (int)(r31))) = v0;
L_82DD4CF0:
    if (((r22) != (3))) goto L_82DD4D40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r10 = r11 + (14);
    r7 = (r10 << 4);
    v0 = *(const __vector4 *)(((const char *)(r7) + (int)(r31)));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r23) + (int)(r26))));
    r11 = (unsigned int)(signed char)r9;
    r8 = r11 + (14);
    r5 = r11 + (10);
    r6 = (r8 << 4);
    r4 = (r5 << 4);
    *(__vector4 *)(((const char *)(r6) + (int)(r31))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r11 + (10);
    r11 = (r3 << 4);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    *(__vector4 *)(((const char *)(r4) + (int)(r31))) = v13;
L_82DD4D40:
    f31 = (double)(*(const double *)((stack + (-104))));
    return;
L_82DD4D4C:
    r11 = r29 + (2);
    r10 = 1;
    r9 = (r11 << 4);
    v0 = *(const __vector4 *)(((const char *)(r9) + (int)(r31)));
    *(__vector4 *)(r28) = v0;
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    f31 = (double)(*(const double *)((stack + (-104))));
    return;
L_82DD4D70:
    r11 = r29 + (14);
    r10 = r29 + (10);
    r9 = (r11 << 4);
    r8 = 224;
    r7 = (r10 << 4);
    r6 = 1;
    v0 = *(const __vector4 *)(((const char *)(r9) + (int)(r31)));
    *(__vector4 *)(((const char *)(r31) + (224))) = v0;
    v13 = *(const __vector4 *)(((const char *)(r7) + (int)(r31)));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r6);
    *(__vector4 *)(r28) = v13;
    f31 = (double)(*(const double *)((stack + (-104))));
    return;
}
