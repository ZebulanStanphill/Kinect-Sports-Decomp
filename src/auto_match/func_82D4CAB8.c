#include "xdk/vectorintrinsics.h"

extern int fn_82D4C580();
extern int fn_82D4C8B0();

void fn_82D4CAB8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-112))) = (double)(f31);
    r26 = r4;
    r25 = r3 + (32);
    r28 = r5;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r27 = r6;
    r7 = ((unsigned int)stack) + (160);
    r6 = ((unsigned int)stack) + (192);
    r4 = r25;
    r3 = r26;
    r3 = (unsigned int)fn_82D4C8B0(r3, r4, r5, r6, r7);
    r23 = -1;
    r24 = 0;
    r29 = -1;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r23);
    r31 = r3;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    *(float *)((stack + (96))) = (float)(f31);
    if (((r3) == (0))) goto L_82D4CBE0;
    r30 = (r3 << 2);
    r21 = 16;
    r22 = 32;
L_82D4CB2C:
    *(float *)((stack + (96))) = (float)(f31);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r24);
    r8 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    r7 = r26;
    r6 = r31;
    r5 = ((unsigned int)stack) + (160);
    r4 = ((unsigned int)stack) + (192);
    r3 = r25;
    r3 = (unsigned int)fn_82D4C580(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)(*(const unsigned int *)((r27)));
    r20 = r3;
    r5 = ((unsigned int)stack) + (80);
    r4 = r28;
    v0 = *(const __vector4 *)(r11);
    r3 = r27;
    v11 = __vspltw(v0, 0x0);
    v9 = *(const __vector4 *)(r10);
    v10 = __vspltw(v0, 0x1);
    v12 = *(const __vector4 *)(((const char *)(r10) + (int)(r21)));
    v0 = __vspltw(v0, 0x2);
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r22)));
    r7 = (unsigned int)(*(const unsigned int *)((r8)));
    v11 = __vmulfp(v9, v11);
    ctr = r7;
    v12 = __vmaddfp(v12, v10, v11);
    v0 = __vmaddfp(v13, v0, v12);
    *(__vector4 *)(r9) = v0;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r30 + (-4);
    r6 = ((unsigned int)stack) + (160);
    r5 = ((unsigned int)stack) + (192);
    r4 = (r20 << 2);
    r3 = ((unsigned int)stack) + (192);
    r11 = ((unsigned int)stack) + (160);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r6))));
    r31 = r31 + (-1);
    f0 = (double)(*(const float *)(((const char *)(r30) + (int)(r5))));
    *(float *)(((const char *)(r4) + (int)(r3))) = (float)(f0);
    *(unsigned int *)(((const char *)(r4) + (int)(r11))) = (unsigned int)(r10);
    if (((r31) != (0))) goto L_82D4CB2C;
L_82D4CBE0:
    f31 = (double)(*(const double *)((stack + (-112))));
    return;
}
