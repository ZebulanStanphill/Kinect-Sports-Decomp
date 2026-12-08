#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820D5D20[];

void fn_82AAC488(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v7, v13, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r30 = r4;
    if (((int)(r7) <= (int)(0))) goto L_82AAC548;
    r11 = (unsigned int)&lbl_820D5D20;
    r29 = (r6 << 1);
    r31 = (unsigned int)&lbl_820D5D20;
L_82AAC4A8:
    r10 = r30;
    if (((int)(r6) <= (int)(0))) goto L_82AAC520;
    r9 = r3 + (4);
    ctr = r6;
    r8 = r3 + (12);
    r4 = r3 + (8);
    r11 = 0;
L_82AAC4C8:
    r28 = (unsigned int)(*(const unsigned int *)((r9)));
    r27 = -48;
    r26 = (unsigned int)(*(const unsigned int *)((r3)));
    v7 = *(const __vector4 *)(r31);
    r25 = (unsigned int)(*(const unsigned int *)((r8)));
    r24 = 16;
    r23 = (unsigned int)(*(const unsigned int *)((r4)));
    v0 = *(const __vector4 *)(((const char *)(r31) + (-48)));
    v62 = __lvlx((const void *)(r26), (int)(r11));
    v63 = __lvlx((const void *)(r28), (int)(r11));
    v61 = __lvlx((const void *)(r11), (int)(r25));
    v60 = __lvlx((const void *)(r23), (int)(r11));
    v63 = __vperm(v62, v63, v0);
    v13 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r11 = r11 + (2);
    v62 = __vperm(v60, v61, v0);
    v0 = __vperm(v63, v62, v7);
    v0 = __vaddshs(v0, v13);
    __stvewx(v63, (void *)(r10), (int)(0));
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82AAC4C8;
L_82AAC520:
    r10 = 4;
    r11 = r3 + (-4);
    ctr = r10;
L_82AAC52C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + r29;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82AAC52C;
    r7 = r7 + (-1);
    r30 = r30 + r5;
    if (((r7) != (0))) goto L_82AAC4A8;
L_82AAC548:
    return;
}
