#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);
void __dcbz(int offset, void *base);

void fn_82A1DAA8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;
    __vector4 v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r10 = r5;
    if (((r5) < (1024))) goto L_82A1DAC0;
    r10 = 1024;
L_82A1DAC0:
    r9 = r5;
    if (((r5) < (128))) goto L_82A1DAD0;
    r9 = 128;
L_82A1DAD0:
    r11 = 0;
    if (((r10) == (0))) goto L_82A1DAF8;
    r10 = r10 + (-1);
    r10 = (r10 >> 7);
    r10 = r10 + (1);
    ctr = r10;
L_82A1DAEC:
    __dcbt((int)(r4), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82A1DAEC;
L_82A1DAF8:
    r11 = 0;
    if (((r9) == (0))) goto L_82A1DB20;
    r10 = r9 + (-1);
    r10 = (r10 >> 7);
    r10 = r10 + (1);
    ctr = r10;
L_82A1DB14:
    __dcbz((int)(r3), (void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82A1DB14;
L_82A1DB20:
    if (((r5) < (128))) goto L_82A1DBD4;
    r9 = (r5 >> 7);
    r11 = r4 + (32);
    r28 = r3 - r4;
    r10 = r3 + (48);
    r4 = -32;
    ctr = r9;
    r29 = -16;
    r6 = 16;
    r7 = 32;
    r8 = 48;
    r9 = 64;
    r30 = 80;
    r31 = -48;
L_82A1DB5C:
    if (((r5) <= (1024))) goto L_82A1DB70;
    r27 = r11 + (-32);
    r26 = 1024;
    __dcbt((int)(r27), (const void *)(r26));
L_82A1DB70:
    if (((r5) <= (256))) goto L_82A1DB84;
    r27 = r10 + (-48);
    r26 = 128;
    __dcbz((int)(r27), (void *)(r26));
L_82A1DB84:
    v63 = *(const __vector4 *)(r11);
    r5 = r5 + (-128);
    v62 = *(const __vector4 *)(((const char *)(r11) + (int)(r4)));
    v61 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    v60 = *(const __vector4 *)(((const char *)(r11) + (int)(r6)));
    v59 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    v58 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v57 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v56 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    *(__vector4 *)(((const char *)(r28) + (int)(r11))) = v63;
    r11 = r11 + (128);
    *(__vector4 *)(((const char *)(r10) + (int)(r31))) = v62;
    *(__vector4 *)(((const char *)(r10) + (int)(r4))) = v61;
    *(__vector4 *)(r10) = v60;
    *(__vector4 *)(((const char *)(r10) + (int)(r6))) = v59;
    *(__vector4 *)(((const char *)(r10) + (int)(r7))) = v58;
    *(__vector4 *)(((const char *)(r10) + (int)(r8))) = v57;
    *(__vector4 *)(((const char *)(r10) + (int)(r9))) = v56;
    r10 = r10 + (128);
    if (--ctr != 0) goto L_82A1DB5C;
L_82A1DBD4:
    return;
}
