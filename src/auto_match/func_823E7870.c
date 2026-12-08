#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern unsigned int fn_822ACC48(unsigned int, unsigned int, unsigned int, __vector4);
extern int fn_823D2A18();
extern int fn_823DC098();
extern int fn_82526C70();

void fn_823E7870(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[1024];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1;
    unsigned int ctr = 0;

    r22 = r3;
    r30 = r4;
    r23 = r5;
    r25 = r6;
    r19 = r7;
    r3 = (unsigned int)fn_823D2A18(r3);
    r6 = r3;
    r4 = 128;
    r3 = ((unsigned int)stack) + (528);
    r3 = (unsigned int)fn_82526C70(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r6 = ((unsigned int)stack) + (192);
    r11 = (r11 << 2);
    r5 = 7;
    r4 = ((unsigned int)stack) + (528);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r3 = (unsigned int)fn_822ACC48(r3, r4, r5, v1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r20 = 0;
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    r21 = -1;
    r7 = (r11 << 2);
    r31 = r20;
    r24 = r20;
    r4 = r20;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r28) == (0))) goto L_823E7998;
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (160);
    r27 = r11 + (-4);
    r6 = ((unsigned int)stack) + (304);
    r29 = ((unsigned int)stack) + (192);
    r26 = r10 + (-4);
    r5 = ((unsigned int)stack) + (416);
L_823E791C:
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (492))));
    if (((r11) == (0))) goto L_823E7934;
    r21 = r4;
L_823E7934:
    r10 = r23 - r3;
    if (0) goto L_823E7964;
    if (((r11) != (0))) goto L_823E796C;
    r9 = 128;
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r4);
    r26 = (unsigned int)(((char *)(r26) + (4)));
    r24 = r24 + (1);
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    *(__vector4 *)(r5) = v0;
    r5 = r5 + (16);
L_823E7964:
    if (((r11) == (0))) goto L_823E7974;
L_823E796C:
    if (((r10) == (0))) goto L_823E7988;
L_823E7974:
    v0 = *(const __vector4 *)(r29);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r4);
    r27 = (unsigned int)(((char *)(r27) + (4)));
    *(__vector4 *)(r6) = v0;
    r31 = r31 + (1);
    r6 = r6 + (16);
L_823E7988:
    r4 = r4 + (1);
    r29 = r29 + (16);
    if (((r4) < (r28))) goto L_823E791C;
L_823E7998:
    r28 = -1;
    r29 = r28;
    if (((r23) == (0))) goto L_823E7A10;
    if (((r25) == (0))) goto L_823E7A10;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r7 = r31;
    r6 = ((unsigned int)stack) + (128);
    r5 = ((unsigned int)stack) + (304);
    r4 = r23;
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r31 + (-1);
    r8 = ((unsigned int)stack) + (128);
    r7 = (r11 << 2);
    r10 = ((unsigned int)stack) + (128);
    r9 = (r3 << 2);
    r6 = (r11 << 4);
    r5 = ((unsigned int)stack) + (304);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r7 = (r3 << 4);
    r4 = ((unsigned int)stack) + (304);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r31 = r11;
    v0 = *(const __vector4 *)(((const char *)(r6) + (int)(r5)));
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r8);
    *(__vector4 *)(((const char *)(r7) + (int)(r4))) = v0;
L_823E7A10:
    r10 = 7;
    r11 = ((unsigned int)stack) + (188);
    ctr = r10;
L_823E7A1C:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r20);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_823E7A1C;
    r7 = ((unsigned int)stack) + (192);
    r6 = r31;
    r5 = ((unsigned int)stack) + (304);
    r4 = r24;
    r3 = ((unsigned int)stack) + (416);
    r3 = (unsigned int)fn_823DC098(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = r20;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) <= (0))) goto L_823E7B14;
    r7 = r19 + (4);
L_823E7A64:
    if (((r23) == (0))) goto L_823E7A80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (40))));
    if (((r8) != (r11))) goto L_823E7A80;
    *(unsigned int *)((r7)) = (unsigned int)(r29);
    goto L_823E7AF0;
L_823E7A80:
    if (((r8) != (r21))) goto L_823E7A90;
    *(unsigned int *)((r7)) = (unsigned int)(r20);
    goto L_823E7AF0;
L_823E7A90:
    r9 = r28;
    r11 = r20;
    if (((r3) == (0))) goto L_823E7AD4;
    r10 = ((unsigned int)stack) + (192);
L_823E7AA4:
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r5 = ((unsigned int)stack) + (160);
    r6 = (r6 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r5))));
    if (((r6) == (r8))) goto L_823E7AD0;
    r11 = r11 + (1);
    r10 = r10 + (8);
    if (((r11) < (r3))) goto L_823E7AA4;
    goto L_823E7AD4;
L_823E7AD0:
    r9 = r11;
L_823E7AD4:
    r11 = (r9 << 3);
    r10 = ((unsigned int)stack) + (196);
    r9 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)((r7)) = (unsigned int)(r11);
L_823E7AF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r8 = r8 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r7 = r7 + (4);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r8) < (r11))) goto L_823E7A64;
L_823E7B14:
    *(unsigned int *)((r19)) = (unsigned int)(r22);
    return;
}
