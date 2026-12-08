#include "xdk/vectorintrinsics.h"

extern int fn_830EFAB8();
extern int fn_830EFF58();
extern int fn_830F0790();
extern int fn_830F1780();

void fn_830F2798(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3776))));
    r22 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (220))));
    r26 = r8;
    *(unsigned int *)((stack + (300))) = (unsigned int)(r8);
    r27 = r4;
    r8 = r9 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (224))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3780))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3784))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3792))));
    r6 = r6 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3796))));
    r5 = r5 + r11;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3788))));
    r4 = r10 + r11;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    r31 = r9 + r11;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (3812))));
    if (((r29) == (0))) goto L_830F2808;
    if (((r10) == (0))) goto L_830F2808;
    if (((r9) != (0))) goto L_830F2814;
L_830F2808:
    r3 = 1;
    return;
L_830F2814:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (50))));
    r28 = r7;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (74))));
    r15 = (r11 >> 1);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (76))));
    r11 = (unsigned int)((int)r15 * (int)r7);
    r10 = (r11 << 1);
    r25 = r11 + r10;
    r11 = (unsigned int)((int)r9 * (int)r7);
    r10 = (unsigned int)((int)r29 * (int)r7);
    r9 = (r25 << 3);
    r20 = r10 + r8;
    r14 = r9 + r3;
    r21 = r11 + r6;
    r19 = r11 + r5;
    r18 = r10 + r30;
    r17 = r11 + r4;
    r16 = r11 + r31;
    if (((r7) >= (r26))) goto L_830F2954;
L_830F286C:
    r30 = r20;
    r29 = 0;
    if (((r15) == (0))) goto L_830F2928;
    r31 = r21;
    r26 = r19 - r21;
    r25 = r16 - r21;
    r24 = r17 - r21;
    r23 = r18 - r20;
L_830F2890:
    r11 = (unsigned int)(*(const unsigned int *)((r14)));
    if (((r11) == (4))) goto L_830F290C;
    r10 = r31;
    r9 = r30;
    r8 = r25 + r31;
    r7 = r24 + r31;
    r6 = r23 + r30;
    r5 = r28;
    r4 = r29;
    r3 = r27;
    if (((r11) < (1))) goto L_830F2900;
    if (((r11) == (1))) goto L_830F28F0;
    r11 = r26 + r31;
    if (((r11) < (3))) goto L_830F28E4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_830F1780(r3, r4, r5);
    goto L_830F290C;
L_830F28E4:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_830EFF58(r3, r4, r5);
    goto L_830F290C;
L_830F28F0:
    r11 = r26 + r31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_830F0790(r3, r4, r5);
    goto L_830F290C;
L_830F2900:
    r11 = r26 + r31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_830EFAB8(r3, r4, r5);
L_830F290C:
    r29 = r29 + (1);
    r30 = r30 + (16);
    r31 = r31 + (8);
    r14 = r14 + (24);
    if (((r29) < (r15))) goto L_830F2890;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (300))));
L_830F2928:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (232))));
    r28 = r28 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (228))));
    r21 = r11 + r21;
    r20 = r10 + r20;
    r19 = r11 + r19;
    r18 = r10 + r18;
    r17 = r11 + r17;
    r16 = r11 + r16;
    if (((r28) < (r26))) goto L_830F286C;
L_830F2954:
    r3 = 0;
    return;
}
