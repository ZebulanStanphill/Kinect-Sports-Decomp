#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820D5D40[];

void fn_82AAC328(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13, v60, v61, v62, v63;
    unsigned int ctr = 0;

    if (((int)(r7) <= (int)(0))) goto L_82AAC3E0;
    r11 = (unsigned int)&lbl_820D5D40;
    r30 = (r6 << 1);
    r31 = (unsigned int)&lbl_820D5D40;
L_82AAC344:
    r10 = r4;
    if (((int)(r6) <= (int)(0))) goto L_82AAC3B8;
    r9 = r3 + (8);
    ctr = r6;
    r8 = r3 + (4);
    r11 = 0;
L_82AAC360:
    r29 = (unsigned int)(*(const unsigned int *)((r8)));
    r28 = -64;
    r27 = (unsigned int)(*(const unsigned int *)((r3)));
    r26 = -48;
    r25 = (unsigned int)(*(const unsigned int *)((r9)));
    r24 = -16;
    v63 = *(const __vector4 *)(r31);
    v62 = __lvlx((const void *)(r11), (int)(r29));
    v61 = __lvlx((const void *)(r27), (int)(r11));
    v0 = *(const __vector4 *)(((const char *)(r31) + (-64)));
    v60 = __lvlx((const void *)(r25), (int)(r11));
    r11 = r11 + (2);
    v62 = __vperm(v61, v62, v0);
    v0 = *(const __vector4 *)(((const char *)(r31) + (-48)));
    v13 = *(const __vector4 *)(((const char *)(r31) + (-16)));
    v0 = __vperm(v62, v60, v0);
    v0 = __vaddshs(v0, v13);
    v63 = __vor(v62, v63);
    __stvewx(v63, (void *)(r10), (int)(0));
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82AAC360;
L_82AAC3B8:
    r10 = 3;
    r11 = r3 + (-4);
    ctr = r10;
L_82AAC3C4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + r30;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82AAC3C4;
    r7 = r7 + (-1);
    r4 = r4 + r5;
    if (((r7) != (0))) goto L_82AAC344;
L_82AAC3E0:
    return;
}
