#include "xdk/vectorintrinsics.h"

extern int fn_8268EC80();
extern int fn_8268EE18();
extern int fn_8268EF48();
extern unsigned int fn_8270AD88();
extern int fn_8270B030();

void fn_8270B7F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r30 = r3;
    r25 = r4;
    r23 = r5;
    r22 = r6;
    r29 = r7;
    if (((r7) >= (r11))) goto L_8270B820;
    r29 = r11;
L_8270B820:
    r4 = r25;
    r3 = r30 + (68);
    r3 = (unsigned int)fn_8270B030(r3, r4);
    r21 = r30 + (76);
    r31 = r3;
    r4 = r3;
    r8 = r29;
    r7 = r22;
    r6 = r23;
    r5 = r25;
    r3 = r21;
    r3 = (unsigned int)fn_8268EC80(r3, r4, r5, r6, r7, r8);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (24))));
    r24 = r3;
    if (((r11) != (0))) goto L_8270B87C;
    r11 = 2;
    r11 = (r11 >> 31);
    r3 = (r11 & 0x1u);
    goto L_8270B9A8;
L_8270B87C:
    if (((r24) != (0))) goto L_8270B88C;
L_8270B884:
    r3 = 1;
    goto L_8270B9A8;
L_8270B88C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r4 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r30;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = r10 + r11;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (30))));
    r10 = r9 - r10;
    r9 = r9 - r8;
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r26 = r9 - r11;
    r3 = (unsigned int)fn_8270AD88(r3, r4);
    r10 = r25 - r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r8 = r29 + (-1);
    r9 = r10 + r23;
    r10 = r10 + r22;
    r9 = r9 + r29;
    r10 = r10 + r29;
    r9 = r9 + (-1);
    r8 = (~(r8 | r8));
    r7 = r10 + (-1);
    r10 = (r9 & r8);
    r8 = (r7 & r8);
    r9 = r10 + r11;
    r10 = r8 + r11;
    r9 = r9 + (-1);
    r10 = r10 + (-1);
    r9 = (r9 / r11);
    r8 = (r10 / r11);
    r27 = r3;
    r10 = (unsigned int)((int)r9 * (int)r11);
    r28 = (unsigned int)((int)r8 * (int)r11);
    if (((r24) != (1))) goto L_8270B99C;
    if (((r28) >= (r10))) goto L_8270B884;
    r5 = r28 + r26;
    r4 = r31;
    r3 = r21;
    r3 = (unsigned int)fn_8268EF48(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (28))));
    r11 = 1;
    r6 = r28;
    r7 = (r11 << (r10 & 31));
    r5 = r27;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8270B988;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (72))));
    r11 = r28 - r27;
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r30) + (72))) = (unsigned int)(r11);
    goto L_8270B884;
L_8270B988:
    r5 = r27 - r28;
    r4 = r31;
    r3 = r21;
    r3 = (unsigned int)fn_8268EE18(r3, r4, r5);
    goto L_8270B884;
L_8270B99C:
    if (((r24) == (3))) goto L_8270B9B4;
L_8270B9A4:
    r3 = 0;
L_8270B9A8:
    return;
L_8270B9B0:
    r28 = r11 + r28;
L_8270B9B4:
    if (((r28) <= (r10))) goto L_8270B9B0;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = 1;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (28))));
    r6 = r28;
    r5 = r27;
    r7 = (r11 << (r10 & 31));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8270B9A4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (72))));
    r11 = r28 - r27;
    r5 = r28 - r27;
    r11 = r11 + r10;
    r4 = r31;
    *(unsigned int *)(((char *)(r30) + (72))) = (unsigned int)(r11);
    r3 = r21;
    r3 = (unsigned int)fn_8268EE18(r3, r4, r5);
    r8 = r29;
    r7 = r22;
    r6 = r23;
    r5 = r25;
    r4 = r31;
    r3 = r21;
    r3 = (unsigned int)fn_8268EC80(r3, r4, r5, r6, r7, r8);
    goto L_8270B884;
}
