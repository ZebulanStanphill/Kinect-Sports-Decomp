#include "xdk/vectorintrinsics.h"

extern void fn_82859CE0();
extern unsigned int fn_8285F118();
extern unsigned int fn_8285F128();
extern unsigned int lbl_8321132C[];

void fn_8285A300(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r7, r8, r9, r10, r11, r29, r30, r31;
    unsigned int ctr;

    r31 = r3;
    r30 = r4;
    r29 = r5;
    if (((r3) == (0))) goto L_8285A3A0;
    r3 = (unsigned int)fn_8285F128(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = (r30 & 0xFFu);
    r10 = r3 + r10;
    r8 = 0;
    r9 = r10 + (4);
    if (((r11) != (0))) goto L_8285A340;
    r9 = r8;
L_8285A340:
    if (((r11) == (0))) goto L_8285A34C;
    *(unsigned int *)((r10)) = (unsigned int)(r9);
L_8285A34C:
    r9 = (unsigned int)&lbl_8321132C;
    r7 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r8;
    r9 = (unsigned int)(*(const unsigned int *)((&lbl_8321132C)));
    *(unsigned char *)((r7)) = (unsigned char)(r8);
    if (((r9) == (0))) goto L_8285A380;
    ctr = r9;
L_8285A36C:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = r9 + r11;
    r11 = r11 + (1);
    *(unsigned char *)(((char *)(r9) + (1))) = (unsigned char)(r8);
    if (--ctr != 0) goto L_8285A36C;
L_8285A380:
    r3 = r31;
    r3 = (unsigned int)fn_8285F118(r3);
    if (((r3) != (0))) goto L_8285A3A0;
    r5 = r29;
    r4 = r30;
    r3 = r31;
    fn_82859CE0(r3, r4, r5);
L_8285A3A0:
    return;
}
