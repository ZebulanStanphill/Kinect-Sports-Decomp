#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern unsigned int lbl_82196C88[];
extern unsigned int lbl_821B5EC4[];
extern unsigned int lbl_821B5EDC[];

void fn_823BCD98(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, __vector4 v1)
{
    unsigned int r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r31 = r3;
    r10 = 16;
    r11 = (unsigned int)&lbl_821B5EC4;
    r30 = 0;
    r11 = (unsigned int)&lbl_821B5EC4;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    r3 = 32;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r31) + (16))) = v1;
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r30);
    r29 = r4;
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r30);
    r28 = r5;
    r27 = r6;
    r26 = r7;
    r25 = r8;
    r24 = r9;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_823BCE24;
    r11 = (unsigned int)&lbl_82196C88;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    r23 = r3;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r29);
    r11 = (unsigned int)&lbl_82196C88;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r27);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r24);
    goto L_823BCE28;
L_823BCE24:
    r23 = r30;
L_823BCE28:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r23) == (r3))) goto L_823BCE54;
    if (((r3) == (0))) goto L_823BCE50;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823BCE50:
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r23);
L_823BCE54:
    r3 = 8;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_823BCE78;
    r11 = (unsigned int)&lbl_821B5EDC;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    r30 = r3;
    r11 = (unsigned int)&lbl_821B5EDC;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
L_823BCE78:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r30) == (r3))) goto L_823BCEA4;
    if (((r3) == (0))) goto L_823BCEA0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823BCEA0:
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r30);
L_823BCEA4:
    r3 = r31;
    return;
}
