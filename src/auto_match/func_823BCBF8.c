#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern unsigned int lbl_82196C88[];
extern unsigned int lbl_821B5EC4[];
extern unsigned int lbl_821B5EDC[];

void fn_823BCBF8(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1)
{
    unsigned int r10, r11, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r31 = r3;
    r10 = 16;
    r11 = (unsigned int)&lbl_821B5EC4;
    r28 = 0;
    r11 = (unsigned int)&lbl_821B5EC4;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r28);
    r3 = 32;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r31) + (16))) = v1;
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r28);
    r30 = r4;
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r28);
    r29 = r5;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_823BCC74;
    r11 = (unsigned int)&lbl_82196C88;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r28);
    r27 = r3;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r30);
    r11 = (unsigned int)&lbl_82196C88;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r30);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r29);
    goto L_823BCC78;
L_823BCC74:
    r27 = r28;
L_823BCC78:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r27) == (r3))) goto L_823BCCA4;
    if (((r3) == (0))) goto L_823BCCA0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823BCCA0:
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r27);
L_823BCCA4:
    r3 = 8;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_823BCCC8;
    r11 = (unsigned int)&lbl_821B5EDC;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r28);
    r28 = r3;
    r11 = (unsigned int)&lbl_821B5EDC;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
L_823BCCC8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r28) == (r3))) goto L_823BCCF4;
    if (((r3) == (0))) goto L_823BCCF0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823BCCF0:
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r28);
L_823BCCF4:
    r3 = r31;
    return;
}
