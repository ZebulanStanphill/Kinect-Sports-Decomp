#include "xdk/vectorintrinsics.h"

extern void fn_8251E530();
extern int fn_825932A8();
extern int fn_825A2AF8();
extern int fn_825A2D10();
extern unsigned int lbl_821CA45C[];

void fn_825C3108(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r10, r11, r26, r27, r28, r29, r30, r31;
    double f0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r28 = r4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    r30 = r5;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r31 = r3 + (72);
    r27 = r5 + (560);
    r4 = (r11 & 0xFFFFu);
    if (((r10) != (0))) goto L_825C3144;
L_825C313C:
    r3 = 0;
    goto L_825C31E8;
L_825C3144:
    r3 = r30;
    r3 = (unsigned int)fn_825932A8(r3, r4);
    r26 = r3;
    if (((r26) == (0))) goto L_825C313C;
    r7 = r29;
    r6 = 1;
    r5 = r31;
    r4 = r27;
    r3 = r30;
    r3 = (unsigned int)fn_825A2AF8(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_825C313C;
    if (((r28) == (0))) goto L_825C31A8;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = ((r11) & 0x00000040u);
    if (((r11) == (0))) goto L_825C31A8;
    if (((r11) == (0))) goto L_825C3198;
    f0 = (double)(*(const float *)(((char *)(r28) + (44))));
    goto L_825C31A4;
L_825C3198:
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
L_825C31A4:
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
L_825C31A8:
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = ((r11) & 0x00000008u);
    if (((r10) == (0))) goto L_825C31E4;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_825C31E4;
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_825C31E4;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_825A2D10(r3, r4, r5);
    r4 = r31;
    r3 = r27;
    fn_8251E530(r3, r4);
    goto L_825C313C;
L_825C31E4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
L_825C31E8:
    return;
}
