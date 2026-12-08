#include "xdk/vectorintrinsics.h"

extern int fn_82DBA1E0();
extern int fn_82DBDD58();

void fn_82DC00E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    r24 = r3;
    r23 = r4;
    r22 = r5;
    if (((int)(r7) <= (int)(0))) goto L_82DC0200;
    r28 = r6 + (-4);
    r31 = r7;
    r29 = 16;
    r30 = 32;
    r25 = 48;
    r26 = 64;
    r27 = 255;
L_82DC011C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r28 = (unsigned int)(((char *)(r28) + (4)));
    r4 = ((unsigned int)stack) + (144);
    r21 = ((unsigned int)stack) + (160);
    r3 = r10 + (224);
    r7 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r6 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r20 = ((unsigned int)stack) + (176);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (164))));
    r11 = r11 + r22;
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r19 = ((unsigned int)stack) + (192);
    *(unsigned char *)((stack + (96))) = (unsigned char)(r9);
    r18 = ((unsigned int)stack) + (208);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r17 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)((stack + (104))) = (float)(f0);
    r16 = ((unsigned int)stack) + (176);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    r9 = r11 + (80);
    *(__vector4 *)(r7) = v0;
    r8 = 0;
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    r7 = 1;
    *(__vector4 *)(r6) = v13;
    r6 = ((unsigned int)stack) + (80);
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r25)));
    r5 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r4) = v12;
    r4 = r23;
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r26)));
    r3 = r24;
    *(__vector4 *)(r21) = v11;
    v10 = *(const __vector4 *)(r9);
    *(__vector4 *)(r20) = v10;
    v9 = *(const __vector4 *)(((const char *)(r9) + (int)(r29)));
    *(__vector4 *)(r19) = v9;
    v8 = *(const __vector4 *)(((const char *)(r9) + (int)(r30)));
    *(__vector4 *)(r18) = v8;
    *(__vector4 *)(r17) = v0;
    *(__vector4 *)(r16) = v13;
    r21 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (233))));
    *(unsigned char *)(((char *)(r10) + (233))) = (unsigned char)(r27);
    r3 = (unsigned int)fn_82DBDD58(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = 1;
    r4 = ((unsigned int)stack) + (84);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r3 = (unsigned int)fn_82DBA1E0(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r31 = r31 + (-1);
    *(unsigned char *)(((char *)(r10) + (9))) = (unsigned char)(r21);
    if (((r31) != (0))) goto L_82DC011C;
L_82DC0200:
    return;
}
