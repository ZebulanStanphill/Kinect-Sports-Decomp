#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern int fn_822C6000(__vector4, __vector4);
extern __vector4 fn_822C6130(__vector4, __vector4);
extern int fn_82365BD8();
extern int fn_82373530();
extern int fn_823765C8();

__vector4 fn_823760D0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2;

    r25 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_823765C8(r3);
    r21 = 1;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (388))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (392))));
    r20 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_823760FC:
    if (((r31) == (r29))) goto L_82376168;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    if (((r11) != (0))) goto L_82376120;
    r30 = r21;
    goto L_82376154;
L_82376120:
    r4 = r31;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r20);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r20 = r11;
    *(unsigned int *)((r3)) = (unsigned int)(r23);
    r23 = r10;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_82376154;
    fn_822315A0(r3);
L_82376154:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_82376160;
    r31 = r31 + (8);
L_82376160:
    if (((r11) != (0))) goto L_823760FC;
L_82376168:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r22 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (r10 & 0xFFFFFFFCu);
    if (((int)(r10) <= (int)(0))) goto L_82376270;
    r27 = 0;
    r24 = 32;
    r26 = 48;
L_82376190:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r29 = 0;
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    if (((r11) <= (0))) goto L_8237624C;
L_823761B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r4 = r29;
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r27))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (84))));
    r6 = r3;
    if (((r11) == (2))) goto L_82376288;
    if (((r11) != (3))) goto L_8237622C;
L_823761F4:
    if (((r23) == (0))) goto L_8237622C;
    r7 = r6 + (128);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (280))));
    v1 = *(const __vector4 *)(((const char *)(r23) + (int)(r24)));
    r3 = r7;
    r4 = r11 + (112);
    r3 = (unsigned int)fn_822C6000(v1, v2);
    if (((r3) == (0))) goto L_8237622C;
    r3 = r7;
    v1 = fn_822C6130(v1, v2);
    *(__vector4 *)(((const char *)(r4) + (int)(r26))) = v1;
    *(unsigned int *)(((char *)(r4) + (64))) = (unsigned int)(r21);
L_8237622C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r29 = r29 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    if (((r29) < (r11))) goto L_823761B8;
L_8237624C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r22 = r22 + (1);
    r27 = r27 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((int)(r22) < (int)(r10))) goto L_82376190;
L_82376270:
    if (((r20) == (0))) goto L_82376280;
    r3 = r20;
    fn_822315A0(r3);
L_82376280:
    return v1;
L_82376288:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (484))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    if (((r11) != (r30))) goto L_823761F4;
    r3 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    r3 = (unsigned int)fn_82373530(r3, r4, r5);
    if (((r5) == (r3))) goto L_8237622C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (280))));
    r4 = r5;
    r10 = ((((r10 << 29) | (r10 >> 3))) & 0x00000004u);
    r8 = r11 + (112);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = 128;
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    *(unsigned int *)(((char *)(r8) + (64))) = (unsigned int)(r21);
    *(__vector4 *)(((const char *)(r8) + (int)(r26))) = v0;
    goto L_8237622C;
}
