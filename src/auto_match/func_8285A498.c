#include "xdk/vectorintrinsics.h"

extern void fn_82859D60();
extern unsigned int fn_8285F118();
extern unsigned int fn_8285F128();
extern unsigned int lbl_8321132C[];

void fn_8285A498(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r28, r29, r30, r31;
    unsigned int ctr;

    r30 = r3;
    r29 = r4;
    r28 = r5;
    if (((r3) == (0))) goto L_8285A53C;
    r3 = (unsigned int)fn_8285F128(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r31 = r3 + r11;
    r3 = r30;
    r3 = (unsigned int)fn_8285F128(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)&lbl_8321132C;
    r10 = r3 + r11;
    r11 = 0;
    r7 = (unsigned int)(*(const unsigned char *)((r9)));
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (unsigned int)(*(const unsigned int *)((&lbl_8321132C)));
    *(unsigned char *)((r6)) = (unsigned char)(r7);
    if (((r9) == (0))) goto L_8285A51C;
    ctr = r9;
L_8285A4FC:
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = r8 + r11;
    r9 = r9 + r11;
    r11 = r11 + (1);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (1))));
    *(unsigned char *)(((char *)(r9) + (1))) = (unsigned char)(r8);
    if (--ctr != 0) goto L_8285A4FC;
L_8285A51C:
    r3 = r30;
    r3 = (unsigned int)fn_8285F118(r3);
    if (((r3) != (0))) goto L_8285A53C;
    r5 = r28;
    r4 = r29;
    r3 = r30;
    fn_82859D60(r3, r4, r5);
L_8285A53C:
    return;
}
