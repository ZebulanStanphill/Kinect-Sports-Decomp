#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820D5CE0[];

void fn_82AAC0E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13, v63;
    unsigned int ctr = 0;

    if (((int)(r7) <= (int)(0))) goto L_82AAC190;
    r11 = (unsigned int)&lbl_820D5CE0;
    r31 = (r6 << 1);
    r8 = (unsigned int)&lbl_820D5CE0;
L_82AAC0FC:
    r10 = r4;
    if (((int)(r6) <= (int)(0))) goto L_82AAC178;
    r11 = 0;
    ctr = r6;
L_82AAC110:
    r30 = (unsigned int)(*(const unsigned int *)((r3)));
    v0 = *(const __vector4 *)(r8);
    r29 = 80;
    r9 = r10 + (1);
    v63 = __lvlx((const void *)(r30), (int)(r11));
    v13 = *(const __vector4 *)(((const char *)(r8) + (80)));
    v0 = __vperm(v63, v63, v0);
    v0 = __vaddshs(v0, v13);
    v0 = __vpkshus(v0, v0);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const short *)(((const char *)(r10) + (int)(r11))));
    r10 = r10 + (128);
    if (((int)(r10) <= (int)(255))) goto L_82AAC154;
    r10 = 255;
    goto L_82AAC168;
L_82AAC154:
    if (((int)(r10) >= (int)(0))) goto L_82AAC164;
    r10 = 0;
    goto L_82AAC168;
L_82AAC164:
    r10 = (r10 & 0xFFu);
L_82AAC168:
    *(unsigned char *)((r9)) = (unsigned char)(r10);
    r10 = r9 + (1);
    r11 = r11 + (2);
    if (--ctr != 0) goto L_82AAC110;
L_82AAC178:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = r7 + (-1);
    r4 = r4 + r5;
    r11 = r11 + r31;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    if (((r7) != (0))) goto L_82AAC0FC;
L_82AAC190:
    return;
}
