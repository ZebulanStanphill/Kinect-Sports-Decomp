#include "xdk/vectorintrinsics.h"

extern int fn_8246BA80();
extern void fn_8246BC48();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern void fn_8265C9E0();
extern int fn_82F622A8();
extern int memcpy();

void fn_8246B8C8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[224];
    unsigned int r5, r9, r10, r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r26 = r3;
    r31 = r4;
    r29 = r3;
    r30 = 1;
L_8246B8E4:
    r3 = r29;
    r3 = (unsigned int)fn_8246BA80(r3);
    r30 = r30 + (-1);
    r29 = r29 + (20);
    if (((int)(r30) >= (int)(0))) goto L_8246B8E4;
    r22 = 0;
    *(unsigned int *)(((char *)(r26) + (48))) = (unsigned int)(r22);
    if (((r31) == (0))) goto L_8246BA24;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r11 + (-1);
    if (((r30) == (0))) goto L_8246BA24;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r24 = r3;
    r23 = r22;
    r3 = (unsigned int)fn_8251FBA8(r3, r4);
    r21 = 100;
    if (((r30) == (0))) goto L_8246BA14;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r22);
    r25 = r24 + (20);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r22);
L_8246B94C:
    r28 = r22;
L_8246B950:
    if (((r28) != (0))) goto L_8246B968;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (-8))));
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (-20))));
    goto L_8246B974;
L_8246B968:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (-4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (-16))));
L_8246B974:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r11 = (unsigned int)((int)r28 * (20));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    r11 = r11 + r26;
    r3 = 32;
    r29 = r11 + (4);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_8246BA68;
    r3 = r31 + (8);
    *(unsigned int *)((r31)) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r27);
    if (((r3) == (0))) goto L_8246B9C0;
    r4 = ((unsigned int)stack) + (96);
    r5 = 24;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_8246B9C0:
    r10 = 0x0AAA0000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = r10 | 0xAAA9u;
    r10 = r10 - r11;
    if (((r10) < (1))) goto L_8246BA5C;
    r11 = r11 + (1);
    r28 = r28 + (1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)((r11)) = (unsigned int)(r31);
    if (((r28) < (2))) goto L_8246B950;
    r3 = r24;
    r23 = r23 + (1);
    r25 = r25 + (100);
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r11 = (r3 / r21);
    if (((r23) < (r11))) goto L_8246B94C;
L_8246BA14:
    if (((r24) == (0))) goto L_8246BA24;
    r3 = r24;
    r3 = (unsigned int)fn_8251FA58(r3);
L_8246BA24:
    r10 = 2;
    r11 = r26 + (-4);
    ctr = r10;
L_8246BA30:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r22);
    r11 = (unsigned int)(((char *)(r11) + (20)));
    if (--ctr != 0) goto L_8246BA30;
    r3 = r26;
    fn_8246BC48(r3);
    *(unsigned int *)(((char *)(r26) + (40))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r26) + (44))) = (unsigned int)(r22);
    r3 = r26;
    *(unsigned int *)(((char *)(r26) + (52))) = (unsigned int)(r22);
    return;
L_8246BA5C:
    r3 = (unsigned int)fn_82F622A8(r3, r4, r5);
L_8246BA68:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r22);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
}
