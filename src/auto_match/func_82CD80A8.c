#include "xdk/vectorintrinsics.h"

extern int fn_82CD74F8();

unsigned int fn_82CD80A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r22 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    r11 = (unsigned int)((int)r22 >> 31);
    r31 = (r22 ^ r11);
    r11 = r31 - r11;
    r31 = r22;
    if (((r11) == (1))) goto L_82CD80D4;
    r31 = (unsigned int)((int)r22 >> 1);
L_82CD80D4:
    r24 = (unsigned int)((int)r7 >> 1);
    r11 = (unsigned int)((int)r8 >> 1);
    r25 = (r31 << 1);
    if (((int)(r11) <= (int)(0))) goto L_82CD8140;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (316))));
    r29 = 0;
    r23 = r11;
L_82CD80F0:
    r31 = 0;
    r11 = 0;
    if (((int)(r24) <= (int)(0))) goto L_82CD8130;
    r27 = r29 + r6;
    ctr = r24;
    r26 = r28 + (1);
    r30 = r29 + r11;
L_82CD8110:
    r21 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r5))));
    r20 = (unsigned int)(*(const unsigned char *)(((const char *)(r27) + (int)(r11))));
    r11 = r11 + (1);
    r30 = r29 + r11;
    *(unsigned char *)(((const char *)(r28) + (int)(r31))) = (unsigned char)(r21);
    *(unsigned char *)(((const char *)(r26) + (int)(r31))) = (unsigned char)(r20);
    r31 = r31 + r25;
    if (--ctr != 0) goto L_82CD8110;
L_82CD8130:
    r23 = r23 + (-1);
    r29 = r29 + r10;
    r28 = r28 + (2);
    if (((r23) != (0))) goto L_82CD80F0;
L_82CD8140:
    r6 = r22;
    r5 = r9;
    r3 = (unsigned int)fn_82CD74F8(r5);
    return r3;
}
