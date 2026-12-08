#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820D5CF0[];

void fn_82AAC198(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13, v62, v63;
    unsigned int ctr = 0;

    r28 = r4;
    if (((int)(r7) <= (int)(0))) goto L_82AAC288;
    r11 = (unsigned int)&lbl_820D5CF0;
    r27 = (r6 << 1);
    r29 = (unsigned int)&lbl_820D5CF0;
L_82AAC1B8:
    r10 = r28;
    if (((int)(r6) <= (int)(0))) goto L_82AAC260;
    r31 = r3 + (4);
    r11 = 0;
    r30 = r6;
L_82AAC1D0:
    r26 = (unsigned int)(*(const unsigned int *)((r31)));
    v0 = *(const __vector4 *)(r29);
    r25 = (unsigned int)(*(const unsigned int *)((r3)));
    r24 = 64;
    r9 = 2;
    r4 = 0;
    r8 = r3;
    v63 = __lvlx((const void *)(r26), (int)(r11));
    v62 = __lvlx((const void *)(r25), (int)(r11));
    v13 = *(const __vector4 *)(((const char *)(r29) + (64)));
    ctr = r9;
    v0 = __vperm(v62, v63, v0);
    r9 = r10 + (2);
    v0 = __vaddshs(v0, v13);
    v0 = __vpkshus(v0, v0);
    __stvehx(v0, (void *)(r10), (int)(0));
L_82AAC210:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = (unsigned int)(*(const short *)(((const char *)(r10) + (int)(r11))));
    r10 = r10 + (128);
    if (((int)(r10) <= (int)(255))) goto L_82AAC22C;
    r10 = 255;
    goto L_82AAC240;
L_82AAC22C:
    if (((int)(r10) >= (int)(0))) goto L_82AAC23C;
    r10 = 0;
    goto L_82AAC240;
L_82AAC23C:
    r10 = (r10 & 0xFFu);
L_82AAC240:
    *(unsigned char *)(((const char *)(r4) + (int)(r9))) = (unsigned char)(r10);
    r4 = r4 + (1);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_82AAC210;
    r30 = r30 + (-1);
    r10 = r9 + (2);
    r11 = r11 + (2);
    if (((r30) != (0))) goto L_82AAC1D0;
L_82AAC260:
    r10 = 2;
    r11 = r3 + (-4);
    ctr = r10;
L_82AAC26C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + r27;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82AAC26C;
    r7 = r7 + (-1);
    r28 = r28 + r5;
    if (((r7) != (0))) goto L_82AAC1B8;
L_82AAC288:
    return;
}
